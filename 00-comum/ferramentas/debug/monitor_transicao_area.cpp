// monitor_transicao_area.cpp
// RF-Coop: MONITOR SOMENTE LEITURA de transicao de area (substituto candidato do
// monitor Python/DME). Usa exclusivamente OpenProcess(QUERY|VM_READ) +
// ReadProcessMemory. NUNCA chama WriteProcessMemory nem qualquer API de escrita.
//
// Descoberta de processo: enumera Dolphin.exe e valida MEM1/MEM2 como o shim DME:
//   MEM1 = regiao MEM_MAPPED >= 24 MiB com frame counter plausivel em 0x80570FF4
//          e pool[7] (0x804863F4) apontando para MEM2 0x9xxxxxxx;
//   MEM2 = regiao MEM_MAPPED de 64 MiB.
//
// Compilacao (Windows):
//   MinGW:  g++ -O2 -std=c++17 monitor_transicao_area.cpp -o monitor_transicao_area.exe
//   MSVC:   cl /O2 /EHsc /std:c++17 monitor_transicao_area.cpp
//   Zig:    zig c++ -O2 -std=c++17 monitor_transicao_area.cpp -o monitor_transicao_area.exe
// (o SHA-256 e proprio; nao ha dependencia de bcrypt.lib)
//
// Uso:
//   monitor_transicao_area.exe --dry-run            (valida enderecos, nao conecta)
//   monitor_transicao_area.exe --duracao 30 --intervalo 0.2
//   monitor_transicao_area.exe --duracao 30 --intervalo 0.1
//   monitor_transicao_area.exe --duracao 30 --intervalo 0.0667

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <tlhelp32.h>

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstdio>
#include <cstring>
#include <fstream>
#include <iomanip>
#include <sstream>
#include <string>
#include <thread>
#include <vector>

// ------------------------------------------------------------------ constantes
static const uint32_t MEM1_START = 0x80000000u, MEM1_END = 0x81800000u; // 24 MiB
static const uint32_t MEM2_START = 0x90000000u, MEM2_END = 0x94000000u; // 64 MiB

static const uint32_t FRAMECNT  = 0x80570FF4u;
static const uint32_t POOL      = 0x804863D8u;
static const uint32_t BLOCO_BASE = 0x804866E4u;
static const uint32_t BLOCO_STRIDE = 0x34u;
static const int      SLOT5     = 5;
static const int      N_SLOTS   = 33;
static const int      LIMITE_NOS = 64;
static const uint32_t POOL5     = POOL + SLOT5 * 4;   // 0x804863EC
static const uint32_t POOL7     = POOL + 7 * 4;       // 0x804863F4
static const uint32_t LISTA     = 0x8046B7E4u;
static const uint32_t CONTADOR  = LISTA + 8;          // 0x8046B7EC (count, NAO limite)
static const uint32_t TAB_L1    = 0x80469958u;
static const uint32_t TAB_L2    = 0x80469958u;  // 0x80846958 era typo
static const uint32_t TAB_L3    = 0x8046A200u;  // 0x8084A200 era typo
static const uint32_t L2_STRIDE = 0xCu;
static const uint32_t L3_STRIDE = 0x14u;

static const DWORD READ_ONLY_ACCESS = PROCESS_QUERY_INFORMATION | PROCESS_VM_READ;

// ------------------------------------------------------------------ estado
static HANDLE    g_h = nullptr;
static uintptr_t g_mem1 = 0, g_mem2 = 0;
static LARGE_INTEGER g_freq;

// ------------------------------------------------------------------ util
static std::string hex32(uint32_t v) {
    char b[16];
    std::snprintf(b, sizeof(b), "0x%08X", v);
    return b;
}
static uint32_t be32(const uint8_t* p) {
    return (uint32_t(p[0]) << 24) | (uint32_t(p[1]) << 16) | (uint32_t(p[2]) << 8) | p[3];
}
static uint32_t bswap32(uint32_t v) {
    return ((v & 0x000000FFu) << 24) | ((v & 0x0000FF00u) << 8) |
           ((v & 0x00FF0000u) >> 8)  | ((v & 0xFF000000u) >> 24);
}
// Strings JSON com acentos em UTF-8 explicito (independe da codificacao do fonte):
static const char* EXEC_OK  = "EXECU\xC3\x87\xC3\x83O CONFIRMADA";     // EXECUÇÃO CONFIRMADA
static const char* EXEC_NOK = "EXECU\xC3\x87\xC3\x83O N\xC3\x83O CONFIRMADA"; // EXECUÇÃO NÃO CONFIRMADA
static bool inMem1(uint32_t a, size_t n) {
    return a >= MEM1_START && uint64_t(a) + n <= MEM1_END;
}
static bool inMem2(uint32_t a, size_t n) {
    return a >= MEM2_START && uint64_t(a) + n <= MEM2_END;
}
static bool readRaw(uintptr_t host, void* buf, SIZE_T n) {
    SIZE_T got = 0;
    if (!g_h) return false;
    return ReadProcessMemory(g_h, reinterpret_cast<LPCVOID>(host), buf, n, &got) && got == n;
}
// leitura de ENDERECO ESTATICO (exige MEM1)
static bool readM1(uint32_t a, void* buf, size_t n, std::string* err = nullptr) {
    if (!inMem1(a, n)) {
        if (err) *err = "fora de MEM1: " + hex32(a);
        return false;
    }
    if (!readRaw(g_mem1 + (a - MEM1_START), buf, n)) {
        if (err) *err = "falha de leitura em MEM1: " + hex32(a);
        return false;
    }
    return true;
}
// leitura de CAMPO DE OBJETO (exige MEM2)
static bool readObj(uint32_t a, void* buf, size_t n, std::string* err = nullptr) {
    if (!inMem2(a, n)) {
        if (err) *err = "fora de MEM2: " + hex32(a);
        return false;
    }
    if (!g_mem2) {
        if (err) *err = "MEM2 nao mapeada";
        return false;
    }
    if (!readRaw(g_mem2 + (a - MEM2_START), buf, n)) {
        if (err) *err = "falha de leitura em MEM2: " + hex32(a);
        return false;
    }
    return true;
}
static bool u32M1(uint32_t a, uint32_t& out, std::string* err = nullptr) {
    uint8_t b[4];
    if (!readM1(a, b, 4, err)) return false;
    out = be32(b);
    return true;
}
static bool u32Obj(uint32_t a, uint32_t& out, std::string* err = nullptr) {
    uint8_t b[4];
    if (!readObj(a, b, 4, err)) return false;
    out = be32(b);
    return true;
}

// ------------------------------------------------------------------ tempo
static double perfNow() {
    LARGE_INTEGER c;
    QueryPerformanceCounter(&c);
    return double(c.QuadPart) / double(g_freq.QuadPart);
}
static FILETIME nowFileTime() {
    FILETIME ft;
    GetSystemTimePreciseAsFileTime(&ft);
    return ft;
}
static uint64_t ftTo100ns(const FILETIME& ft) {
    ULARGE_INTEGER u;
    u.LowPart = ft.dwLowDateTime;
    u.HighPart = ft.dwHighDateTime;
    return u.QuadPart;
}
static double epochFromFileTime(const FILETIME& ft) {
    return double(ftTo100ns(ft) - 116444736000000000ULL) / 1e7;
}
static std::string isoFromFileTime(const FILETIME& ft) {
    SYSTEMTIME st;
    FileTimeToSystemTime(&ft, &st);
    char b[40];
    std::snprintf(b, sizeof(b), "%04d-%02d-%02dT%02d:%02d:%02d.%03d",
                  st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute,
                  st.wSecond, st.wMilliseconds);
    return b;
}
static bool cpuSeconds(HANDLE h, double& out) {
    FILETIME c, e, k, u;
    if (!h || !GetProcessTimes(h, &c, &e, &k, &u)) return false;
    out = double(ftTo100ns(k) + ftTo100ns(u)) / 1e7;
    return true;
}

// ------------------------------------------------------------------ descoberta
struct Alvo {
    HANDLE h = nullptr;
    DWORD pid = 0;
    uintptr_t mem1 = 0, mem2 = 0;
};

static bool localizarDolphin(Alvo& alvo) {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return false;
    std::vector<DWORD> pids;
    // variante WIDE explicita: independe de -DUNICODE e existe em MSVC e MinGW-w64
    PROCESSENTRY32W pe;
    std::memset(&pe, 0, sizeof(pe));
    pe.dwSize = sizeof(pe);
    if (Process32FirstW(snap, &pe)) {
        do {
            std::wstring exe = pe.szExeFile;
            if (exe == L"Dolphin.exe" || exe == L"Dolphin" ||
                exe == L"DolphinQt2.exe" || exe == L"DolphinWx.exe")
                pids.push_back(pe.th32ProcessID);
        } while (Process32NextW(snap, &pe));
    }
    CloseHandle(snap);

    for (DWORD pid : pids) {
        HANDLE h = OpenProcess(READ_ONLY_ACCESS, FALSE, pid);
        if (!h) continue;
        uintptr_t mem1 = 0, mem2 = 0, addr = 0;
        MEMORY_BASIC_INFORMATION mbi;
        while (VirtualQueryEx(h, reinterpret_cast<LPCVOID>(addr), &mbi, sizeof(mbi)) == sizeof(mbi)) {
            uintptr_t base = reinterpret_cast<uintptr_t>(mbi.BaseAddress);
            if (mbi.State == MEM_COMMIT && mbi.Type == MEM_MAPPED) {
                if (mbi.RegionSize == 0x4000000ULL && !mem2) {
                    mem2 = base;
                } else if (mbi.RegionSize >= 0x1800000ULL && !mem1) {
                    uint8_t b[4];
                    SIZE_T got = 0;
                    if (ReadProcessMemory(h, reinterpret_cast<LPCVOID>(base + (FRAMECNT - MEM1_START)),
                                          b, 4, &got) && got == 4) {
                        uint32_t fr = be32(b);
                        if (fr < 0x10000000u &&
                            ReadProcessMemory(h, reinterpret_cast<LPCVOID>(base + (POOL7 - MEM1_START)),
                                              b, 4, &got) && got == 4) {
                            uint32_t p7 = be32(b);
                            if (p7 >= MEM2_START && p7 < MEM2_END) mem1 = base;
                        }
                    }
                }
            }
            if (base + mbi.RegionSize <= addr) break; // seguranca contra loop infinito
            addr = base + mbi.RegionSize;
        }
        if (mem1) {
            alvo.h = h;
            alvo.pid = pid;
            alvo.mem1 = mem1;
            alvo.mem2 = mem2;
            return true;
        }
        CloseHandle(h);
    }
    return false;
}

// ------------------------------------------------------------------ dry-run
static void dryRun() {
    struct Item { const char* nome; uint32_t addr; size_t tam; };
    const Item itens[] = {
        {"FRAMECNT", FRAMECNT, 4},
        {"POOL[0..32]", POOL, N_SLOTS * 4},
        {"BLOCO[0..32]", BLOCO_BASE, N_SLOTS * BLOCO_STRIDE},
        {"BLOCO5", BLOCO_BASE + SLOT5 * BLOCO_STRIDE, 13 * 4},
        {"LISTA header", LISTA, 0x2C},
        {"CONTADOR", CONTADOR, 4},
        {"TAB_L1 head", TAB_L1, 8},
        {"TAB_L2 entrada id0", TAB_L2, L2_STRIDE},
        {"TAB_L3 entradas 0..16", TAB_L3, 17 * L3_STRIDE},
    };
    bool ok = true;
    std::printf("MEM1=[0x%08X,0x%08X] MEM2=[0x%08X,0x%08X]\n",
                MEM1_START, MEM1_END, MEM2_START, MEM2_END);
    for (const Item& it : itens) {
        bool b = inMem1(it.addr, it.tam);
        ok = ok && b;
        std::printf("  %-22s %s tam=%zu %s\n", it.nome, hex32(it.addr).c_str(), it.tam,
                    b ? "OK" : "FORA DE MEM1");
    }
    std::printf("todos_ok: %s\n", ok ? "true" : "false");
    std::printf("nota: pool[slot] so e dereferenciado se estiver em MEM2\n");
    std::printf("nota: pool[5]=0x929E8CE0; pool[5]+0x260=0x929E8F40 (endereco do campo, nao o ponteiro)\n");
}

// ------------------------------------------------------------------ amostra
struct SlotEnt {
    uint32_t slot = 0, ptr = 0, estado = 0, area = 0, vivo = 0;
    bool objOk = false;
};

struct Amostra {
    int i = 0;
    std::string iso;
    double alvoEpoch = 0, epoch = 0, leituraS = 0, atrasoInicio = 0, intervaloReal = -1;
    double cpuMonitor = -1, cpuDolphin = -1;
    bool framesOk = false; uint32_t frames = 0;
    bool l1Enc = false; uint32_t l1Reg = 0, l1Ref = 0, l1Handle = 0, l1Rec = 0; bool l1Ok = false;
    bool l2Ok = false; uint32_t l2Handle = 0, l2Ref = 0, l2Flag = 0;
    bool l3Ok[2] = {false, false}; uint32_t l3H[2] = {0, 0}, l3C[2] = {0, 0};
    uint32_t p5 = 0, p5Vt = 0, p5Area = 0, p5Vivo = 0; bool p5ObjOk = false;
    bool bloco5Ok = false; std::vector<uint32_t> bloco5;
    bool listaOk = false; uint32_t listaCount = 0, listaHead = 0, listaTail = 0, listaReais = 0;
    uint32_t p7 = 0, rVt = 0, rArea = 0, rVivo = 0, rRaiz = 0; float rPos[3] = {0, 0, 0};
    bool rObjOk = false;
    SlotEnt slots[N_SLOTS];
    std::vector<std::string> erros;
};

static Amostra coletar(int indice, double alvoEpoch) {
    Amostra a;
    a.i = indice;
    a.alvoEpoch = alvoEpoch;
    double tIni = perfNow();
    FILETIME ft = nowFileTime();
    a.iso = isoFromFileTime(ft);
    a.epoch = epochFromFileTime(ft);

    cpuSeconds(GetCurrentProcess(), a.cpuMonitor);
    cpuSeconds(g_h, a.cpuDolphin);

    // --- MEM1 em bloco: pool[0..32] e blocos de estado (1 leitura cada) ---
    uint32_t pool[N_SLOTS] = {0};
    bool poolOk = readM1(POOL, pool, N_SLOTS * 4, nullptr);
    if (poolOk) {
        // RAM big-endian: converter in-place word a word
        for (int s = 0; s < N_SLOTS; s++) pool[s] = bswap32(pool[s]);
    } else {
        a.erros.push_back("pool: falha de leitura");
    }
    uint8_t blocoRaw[N_SLOTS * BLOCO_STRIDE];
    bool blocoOk = readM1(BLOCO_BASE, blocoRaw, sizeof(blocoRaw), nullptr);
    if (!blocoOk) a.erros.push_back("estados: falha de leitura");

    uint32_t tmp = 0;
    if (u32M1(FRAMECNT, tmp)) { a.frames = tmp; a.framesOk = true; }
    else a.erros.push_back("frames: falha de leitura");

    // --- L1 id0: walk limitado da lista 0x80469958 ---
    {
        uint32_t no = 0;
        if (u32M1(TAB_L1, no)) {
            for (int k = 0; k < LIMITE_NOS && no; k++) {
                uint8_t noBuf[12];
                if (!readM1(no, noBuf, sizeof(noBuf))) { a.erros.push_back("l1-no: " + hex32(no)); break; }
                uint32_t next = be32(noBuf), reg = be32(noBuf + 8);
                if (reg && inMem2(reg, 0x20)) {
                    uint8_t regBuf[0x20];
                    if (readObj(reg, regBuf, sizeof(regBuf))) {
                        if (be32(regBuf + 0x10) == 0) {
                            a.l1Enc = true; a.l1Ok = true; a.l1Reg = reg;
                            a.l1Rec = be32(regBuf);        // +0x00: ponteiro do recurso
                            a.l1Ref = be32(regBuf + 0x18);
                            a.l1Handle = be32(regBuf + 0x1C);
                            break;
                        }
                    } else {
                        a.erros.push_back("l1-reg: " + hex32(reg));
                    }
                }
                no = next;
            }
        } else {
            a.erros.push_back("l1-head: falha de leitura");
        }
    }

    // --- L2 id0 (1 leitura de 0xC) ---
    {
        uint8_t b[0xC];
        if (readM1(TAB_L2 + 0x1C, b, sizeof(b))) {
            a.l2Ok = true; a.l2Handle = be32(b); a.l2Ref = be32(b + 4); a.l2Flag = be32(b + 8);
        } else {
            a.erros.push_back("l2: falha de leitura");
        }
    }

    // --- L3 ids 16 e 12 (1 leitura de 0x10 cada) ---
    for (int j = 0; j < 2; j++) {
        uint32_t ident = j == 0 ? 16 : 12;
        uint8_t b[0x10];
        if (readM1(TAB_L3 + ident * L3_STRIDE, b, sizeof(b))) {
            a.l3Ok[j] = true; a.l3H[j] = be32(b); a.l3C[j] = be32(b + 0xC);
        } else {
            a.erros.push_back("l3-" + std::to_string(ident) + ": falha de leitura");
        }
    }

    // --- slot 5 ---
    a.p5 = pool[SLOT5];
    if (poolOk && inMem2(a.p5, 0x265)) {  // cobre a leitura de 0x60 a partir de +0x205
        uint8_t b[0x60];
        if (readObj(a.p5, b, 4)) a.p5Vt = be32(b);
        if (readObj(a.p5 + 0x205, b, sizeof(b))) {
            a.p5ObjOk = true;
            a.p5Area = b[0];
            a.p5Vivo = be32(b + 0x260 - 0x205);
        } else {
            a.erros.push_back("slot5-obj: " + hex32(a.p5));
        }
    }
    if (blocoOk) {
        a.bloco5Ok = true;
        a.bloco5.resize(13);
        for (int w = 0; w < 13; w++) {
            uint32_t v; std::memcpy(&v, blocoRaw + SLOT5 * BLOCO_STRIDE + w * 4, 4);
            a.bloco5[w] = bswap32(v);
        }
    }

    // --- lista de atores: header em 1 leitura + walk limitado ---
    {
        uint8_t h[12];
        if (readM1(LISTA, h, sizeof(h))) {
            a.listaOk = true;
            a.listaHead = be32(h); a.listaTail = be32(h + 4); a.listaCount = be32(h + 8);
            uint32_t no = a.listaHead;
            for (int k = 0; k < LIMITE_NOS && no; k++) {
                uint8_t nb[4];
                if (!readM1(no, nb, 4)) break;
                a.listaReais++;
                no = be32(nb);
            }
        } else {
            a.erros.push_back("lista: falha de leitura");
        }
    }

    // --- Raguna (slot 7): 2 leituras em bloco ---
    a.p7 = pool[7];
    if (poolOk && inMem2(a.p7, 0x26C)) {
        uint8_t b1[0x94];
        uint8_t b2[0x68];
        if (readObj(a.p7, b1, sizeof(b1)) && readObj(a.p7 + 0x205, b2, sizeof(b2))) {
            a.rObjOk = true;
            a.rVt = be32(b1);
            std::memcpy(&a.rPos[0], b1 + 0x84, 4);
            std::memcpy(&a.rPos[1], b1 + 0x88, 4);
            std::memcpy(&a.rPos[2], b1 + 0x8C, 4);
            // floats em RAM big-endian: inverter bytes
            for (int f = 0; f < 3; f++) {
                uint8_t* p = reinterpret_cast<uint8_t*>(&a.rPos[f]);
                std::swap(p[0], p[3]); std::swap(p[1], p[2]);
            }
            a.rArea = b2[0];
            a.rVivo = be32(b2 + 0x260 - 0x205);
            a.rRaiz = be32(b2 + 0x268 - 0x205);
        } else {
            a.erros.push_back("raguna-obj: " + hex32(a.p7));
        }
    }

    // --- 33 slots: estado do bloco + 1 bloco por objeto valido ---
    for (int s = 0; s < N_SLOTS; s++) {
        SlotEnt& e = a.slots[s];
        e.slot = s;
        e.ptr = pool[s];
        if (blocoOk) {
            uint32_t v; std::memcpy(&v, blocoRaw + s * BLOCO_STRIDE + 0x18, 4);
            e.estado = bswap32(v);
        }
        if (poolOk && inMem2(e.ptr, 0x265)) {
            uint8_t b[0x60];
            if (readObj(e.ptr + 0x205, b, sizeof(b))) {
                e.objOk = true;
                e.area = b[0];
                e.vivo = be32(b + 0x260 - 0x205);
            } else {
                a.erros.push_back("slot-" + std::to_string(s) + "-obj: " + hex32(e.ptr));
            }
        }
    }

    a.leituraS = perfNow() - tIni;
    return a;
}

// ------------------------------------------------------------------ JSON
static std::string jsonEscape(const std::string& s) {
    std::string o;
    for (char c : s) {
        if (c == '"' || c == '\\') { o += '\\'; o += c; }
        else if (c == '\n') o += "\\n";
        else o += c;
    }
    return o;
}

static std::string jsonAmostra(const Amostra& a) {
    std::ostringstream o;
    o << std::fixed;
    o << "{";
    o << "\"i\":" << a.i;
    o << ",\"timestamp\":\"" << a.iso << "\"";
    o << ",\"epoch\":" << std::setprecision(3) << a.epoch;
    o << ",\"alvo_epoch\":" << std::setprecision(3) << a.alvoEpoch;
    o << ",\"cpu_monitor_s\":" << std::setprecision(4) << a.cpuMonitor;
    o << ",\"cpu_dolphin_s\":" << std::setprecision(4) << a.cpuDolphin;
    o << ",\"frames\":" << (a.framesOk ? std::to_string(a.frames) : std::string("null"));
    o << ",\"l1_id0\":{";
    if (a.l1Ok) {
        o << "\"encontrado\":true,\"registro\":" << a.l1Reg
          << ",\"recurso\":" << a.l1Rec
          << ",\"refcount\":" << a.l1Ref << ",\"handle\":" << a.l1Handle;
    } else {
        o << "\"encontrado\":false";
    }
    o << "}";
    o << ",\"l2_id0\":{";
    if (a.l2Ok) {
        o << "\"handle\":" << a.l2Handle << ",\"refcount\":" << a.l2Ref
          << ",\"flag24\":" << a.l2Flag;
    } else {
        o << "\"erro\":\"leitura\"";
    }
    o << "}";
    o << ",\"l3\":{";
    for (int j = 0; j < 2; j++) {
        o << (j ? "," : "") << "\"" << (j == 0 ? 16 : 12) << "\":{";
        if (a.l3Ok[j]) o << "\"handle\":" << a.l3H[j] << ",\"contador\":" << a.l3C[j];
        else o << "\"erro\":\"leitura\"";
        o << "}";
    }
    o << "}";
    o << ",\"pool5\":{\"ptr\":" << a.p5;
    if (a.p5ObjOk) o << ",\"vtable\":" << a.p5Vt << ",\"area_205\":" << a.p5Area
                     << ",\"vivo_260\":" << a.p5Vivo;
    o << "}";
    o << ",\"bloco5\":[";
    if (a.bloco5Ok) for (size_t w = 0; w < a.bloco5.size(); w++) o << (w ? "," : "") << a.bloco5[w];
    o << "]";
    o << ",\"lista_count\":" << (a.listaOk ? std::to_string(a.listaCount) : std::string("null"));
    o << ",\"lista_head\":" << (a.listaOk ? std::to_string(a.listaHead) : std::string("null"));
    o << ",\"lista_tail\":" << (a.listaOk ? std::to_string(a.listaTail) : std::string("null"));
    o << ",\"lista_nos_reais\":" << (a.listaOk ? std::to_string(a.listaReais) : std::string("null"));
    o << ",\"raguna\":{\"ptr\":" << a.p7;
    if (a.rObjOk) {
        o << std::setprecision(2)
          << ",\"vtable\":" << a.rVt
          << ",\"pos\":[" << a.rPos[0] << "," << a.rPos[1] << "," << a.rPos[2] << "]"
          << ",\"area_205\":" << a.rArea << ",\"vivo_260\":" << a.rVivo
          << ",\"raiz_268\":" << a.rRaiz;
    }
    o << "}";
    o << ",\"slots\":[";
    for (int s = 0; s < N_SLOTS; s++) {
        const SlotEnt& e = a.slots[s];
        o << (s ? "," : "") << "{\"slot\":" << e.slot << ",\"ptr\":" << e.ptr
          << ",\"estado\":" << e.estado;
        if (e.objOk) o << ",\"area_205\":" << e.area << ",\"vivo_260\":" << e.vivo;
        o << "}";
    }
    o << "]";
    o << ",\"leitura_s\":" << std::setprecision(5) << a.leituraS;
    o << ",\"atraso_inicio_s\":" << std::setprecision(5) << a.atrasoInicio;
    if (a.intervaloReal >= 0) o << ",\"intervalo_real_s\":" << std::setprecision(3) << a.intervaloReal;
    o << ",\"erros\":[";
    for (size_t k = 0; k < a.erros.size(); k++) o << (k ? "," : "") << "\"" << jsonEscape(a.erros[k]) << "\"";
    o << "]}";
    return o.str();
}

// ------------------------------------------------------------------ stats
struct Stats { bool ok = false; double mn = 0, md = 0, mx = 0; size_t n = 0; };
static Stats stats(std::vector<double> v) {
    Stats s;
    if (v.empty()) return s;
    std::sort(v.begin(), v.end());
    s.ok = true; s.n = v.size(); s.mn = v.front(); s.md = v[v.size() / 2]; s.mx = v.back();
    return s;
}

static std::string jsonStats(const Stats& s) {
    if (!s.ok) return "null";
    std::ostringstream o;
    o << std::fixed << std::setprecision(5)
      << "{\"n\":" << s.n << ",\"min\":" << s.mn << ",\"mediana\":" << s.md << ",\"max\":" << s.mx << "}";
    return o.str();
}

// ------------------------------------------------------------------ sha256
// SHA-256 (FIPS 180-4) proprio: sem dependencia externa e verificavel
// comparando com hashlib.sha256 / Get-FileHash nos mesmos bytes.
struct Sha256 {
    uint32_t h[8] = {0x6a09e667u, 0xbb67ae85u, 0x3c6ef372u, 0xa54ff53au,
                     0x510e527fu, 0x9b05688cu, 0x1f83d9abu, 0x5be0cd19u};
    uint64_t len = 0;
    uint8_t buf[64];
    size_t nbuf = 0;

    static uint32_t rotr(uint32_t x, int n) { return (x >> n) | (x << (32 - n)); }

    void bloco(const uint8_t* p) {
        static const uint32_t k[64] = {
            0x428a2f98u,0x71374491u,0xb5c0fbcFu,0xe9b5dba5u,0x3956c25Bu,0x59f111f1u,0x923f82a4u,0xab1c5ed5u,
            0xd807aa98u,0x12835b01u,0x243185beu,0x550c7dc3u,0x72be5d74u,0x80deb1feu,0x9bdc06a7u,0xc19bf174u,
            0xe49b69c1u,0xefbe4786u,0x0fc19dc6u,0x240ca1ccu,0x2de92c6fu,0x4a7484aau,0x5cb0a9dcu,0x76f988dau,
            0x983e5152u,0xa831c66du,0xb00327c8u,0xbf597fc7u,0xc6e00bf3u,0xd5a79147u,0x06ca6351u,0x14292967u,
            0x27b70a85u,0x2e1b2138u,0x4d2c6dfcu,0x53380d13u,0x650a7354u,0x766a0abbu,0x81c2c92eu,0x92722c85u,
            0xa2bfe8a1u,0xa81a664bu,0xc24b8b70u,0xc76c51a3u,0xd192e819u,0xd6990624u,0xf40e3585u,0x106aa070u,
            0x19a4c116u,0x1e376c08u,0x2748774cu,0x34b0bcb5u,0x391c0cb3u,0x4ed8aa4au,0x5b9cca4fu,0x682e6ff3u,
            0x748f82eeu,0x78a5636fu,0x84c87814u,0x8cc70208u,0x90befffau,0xa4506cebu,0xbef9a3f7u,0xc67178f2u};
        uint32_t w[64];
        for (int i = 0; i < 16; i++)
            w[i] = (uint32_t(p[i * 4]) << 24) | (uint32_t(p[i * 4 + 1]) << 16) |
                   (uint32_t(p[i * 4 + 2]) << 8) | p[i * 4 + 3];
        for (int i = 16; i < 64; i++) {
            uint32_t s0 = rotr(w[i - 15], 7) ^ rotr(w[i - 15], 18) ^ (w[i - 15] >> 3);
            uint32_t s1 = rotr(w[i - 2], 17) ^ rotr(w[i - 2], 19) ^ (w[i - 2] >> 10);
            w[i] = w[i - 16] + s0 + w[i - 7] + s1;
        }
        uint32_t a = h[0], b = h[1], c = h[2], d = h[3];
        uint32_t e = h[4], f = h[5], g = h[6], hh = h[7];
        for (int i = 0; i < 64; i++) {
            uint32_t S1 = rotr(e, 6) ^ rotr(e, 11) ^ rotr(e, 25);
            uint32_t ch = (e & f) ^ (~e & g);
            uint32_t t1 = hh + S1 + ch + k[i] + w[i];
            uint32_t S0 = rotr(a, 2) ^ rotr(a, 13) ^ rotr(a, 22);
            uint32_t maj = (a & b) ^ (a & c) ^ (b & c);
            uint32_t t2 = S0 + maj;
            hh = g; g = f; f = e; e = d + t1;
            d = c; c = b; b = a; a = t1 + t2;
        }
        h[0] += a; h[1] += b; h[2] += c; h[3] += d;
        h[4] += e; h[5] += f; h[6] += g; h[7] += hh;
    }

    void update(const uint8_t* p, size_t n) {
        len += n;
        while (n) {
            size_t take = std::min<size_t>(n, sizeof(buf) - nbuf);
            std::memcpy(buf + nbuf, p, take);
            nbuf += take; p += take; n -= take;
            if (nbuf == 64) { bloco(buf); nbuf = 0; }
        }
    }

    std::string finish() {
        uint64_t bits = len * 8;
        uint8_t pad = 0x80, zero = 0;
        update(&pad, 1);
        while (nbuf != 56) update(&zero, 1);
        uint8_t lenb[8];
        for (int i = 0; i < 8; i++) lenb[i] = uint8_t(bits >> (56 - 8 * i));
        update(lenb, 8);
        std::ostringstream o;
        for (int i = 0; i < 8; i++)
            o << std::hex << std::setw(8) << std::setfill('0') << h[i];
        return o.str();
    }
};

static bool sha256Hex(const std::string& path, std::string& hexOut) {
    HANDLE f = CreateFileA(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr,
                           OPEN_EXISTING, 0, nullptr);
    if (f == INVALID_HANDLE_VALUE) return false;
    Sha256 s;
    std::vector<uint8_t> buf(65536);
    DWORD n = 0;
    while (ReadFile(f, buf.data(), static_cast<DWORD>(buf.size()), &n, nullptr) && n > 0)
        s.update(buf.data(), n);
    CloseHandle(f);
    hexOut = s.finish();
    return true;
}

// ------------------------------------------------------------------ saida
static std::string exeDir() {
    char buf[MAX_PATH];
    GetModuleFileNameA(nullptr, buf, MAX_PATH);
    std::string s(buf);
    size_t p = s.find_last_of("\\/");
    return p == std::string::npos ? "." : s.substr(0, p);
}

static int gravar(const std::vector<Amostra>& amostras, const std::vector<std::string>& amostrasJson,
                  double duracao, double intervalo, DWORD pid) {
    // estatisticas
    std::vector<double> leituras, intervalos, atrasos;
    std::vector<double> cpuM, cpuD;
    int avancos = 0, perdidas = 0, comErro = 0;
    for (size_t k = 0; k < amostras.size(); k++) {
        const Amostra& a = amostras[k];
        leituras.push_back(a.leituraS);
        atrasos.push_back(a.atrasoInicio);
        if (a.intervaloReal >= 0) intervalos.push_back(a.intervaloReal);
        if (a.cpuMonitor >= 0) cpuM.push_back(a.cpuMonitor);
        if (a.cpuDolphin >= 0) cpuD.push_back(a.cpuDolphin);
        if (!a.erros.empty()) comErro++;
        if (k > 0 && a.framesOk && amostras[k - 1].framesOk && a.frames > amostras[k - 1].frames) avancos++;
        perdidas += int(std::floor(std::max(0.0, a.atrasoInicio) / intervalo));
    }
    double span = amostras.size() > 1 ? amostras.back().epoch - amostras.front().epoch : 0;
    double freq = span > 0 ? (amostras.size() - 1) / span : 0;
    int esperadas = int(std::lround(duracao / intervalo));
    Stats sl = stats(leituras), si = stats(intervalos);
    Stats sm = stats(cpuM);

    std::ostringstream doc;
    doc << std::fixed << "{\n";
    doc << " \"script\":\"monitor_transicao_area.cpp\",\n";
    doc << " \"somente_leitura\":true,\n";
    doc << " \"process_access\":\"" << hex32(READ_ONLY_ACCESS) << "\",\n";
    doc << " \"pid\":" << pid << ",\n";
    doc << " \"inicio\":\"" << (amostras.empty() ? "" : amostras.front().iso) << "\",\n";
    doc << " \"fim\":\"" << (amostras.empty() ? "" : amostras.back().iso) << "\",\n";
    doc << " \"duracao_alvo_s\":" << duracao << ",\n";
    doc << " \"intervalo_s\":" << intervalo << ",\n";
    doc << " \"n_amostras_esperadas\":" << esperadas << ",\n";
    doc << " \"n_amostras\":" << amostras.size() << ",\n";
    doc << std::setprecision(2) << " \"frequencia_real_hz\":" << freq << ",\n";
    doc << " \"leitura_s\":" << jsonStats(sl) << ",\n";
    doc << " \"intervalo_real_s\":" << jsonStats(si) << ",\n";
    doc << " \"atrasos\":{\"n_amostras_atrasadas\":"
        << std::count_if(atrasos.begin(), atrasos.end(), [](double x) { return x > 0; })
        << ",\"max_atraso_s\":" << std::setprecision(5)
        << (atrasos.empty() ? 0.0 : *std::max_element(atrasos.begin(), atrasos.end()))
        << ",\"slots_perdidos_total\":" << perdidas << "},\n";
    doc << " \"amostras_com_erro\":" << comErro << ",\n";
    doc << " \"cpu\":{\"monitor_s\":" << jsonStats(sm)
        << ",\"dolphin_s_total\":"
        << (cpuD.size() > 1 ? cpuD.back() - cpuD.front() : 0.0) << "},\n";
    doc << " \"frames_avancos\":" << avancos << ",\n";
    doc << " \"execucao\":\"" << (avancos >= 2 ? EXEC_OK : EXEC_NOK) << "\",\n";
    doc << " \"eventos\":[],\n";
    doc << " \"amostras\":[\n";
    for (size_t k = 0; k < amostrasJson.size(); k++)
        doc << "  " << amostrasJson[k] << (k + 1 < amostrasJson.size() ? ",\n" : "\n");
    doc << " ]\n}\n";

    std::string dir = exeDir() + "\\..\\..\\evidencias\\spawn_pc07_controlado";
    CreateDirectoryA(dir.c_str(), nullptr);
    SYSTEMTIME st;
    GetLocalTime(&st);
    char stamp[32];
    std::snprintf(stamp, sizeof(stamp), "%04d%02d%02d_%02d%02d%02d",
                  st.wYear, st.wMonth, st.wDay, st.wHour, st.wMinute, st.wSecond);
    std::string out = dir + "\\monitor_transicao_cpp_" + stamp + ".json";
    {
        std::ofstream f(out, std::ios::binary);
        f << doc.str();
    }
    std::string h;
    sha256Hex(out, h);
    {
        std::ofstream f(out.substr(0, out.size() - 5) + ".sha256");
        f << h;
    }
    std::ostringstream res;
    res << "RF-COOP - MONITOR C++ DE TRANSICAO DE AREA (somente leitura)\n";
    res << "execucao: " << (avancos >= 2 ? EXEC_OK : EXEC_NOK)
        << "  (avancos de frame: " << avancos << ")\n";
    res << "amostras: " << amostras.size() << "/" << esperadas
        << "  intervalo alvo: " << intervalo << "s  freq real: " << std::setprecision(2) << freq << " Hz\n";
    res << "leitura_s (min/med/max): " << jsonStats(sl) << "\n";
    res << "intervalo real (min/med/max): " << jsonStats(si) << "\n";
    res << "slots perdidos: " << perdidas << "  amostras com erro: " << comErro << "\n";
    res << "json: " << out << "\nsha256: " << h << "\n";
    std::printf("%s", res.str().c_str());
    {
        std::ofstream f(out.substr(0, out.size() - 5) + "_resumo.txt");
        f << res.str();
    }
    return 0;
}

// ------------------------------------------------------------------ main
int main(int argc, char** argv) {
    QueryPerformanceFrequency(&g_freq);

    bool dryRunMode = false;
    double duracao = 150.0, intervalo = 0.2;
    for (int i = 1; i < argc; i++) {
        std::string arg = argv[i];
        if (arg == "--dry-run") dryRunMode = true;
        else if (arg == "--duracao" && i + 1 < argc) duracao = std::atof(argv[++i]);
        else if (arg == "--intervalo" && i + 1 < argc) intervalo = std::atof(argv[++i]);
    }

    if (dryRunMode) { dryRun(); return 0; }

    Alvo alvo;
    if (!localizarDolphin(alvo)) {
        std::printf("{\"BLOCKED\":\"DME\",\"status\":\"noEmu\"}\n");
        return 2;
    }
    g_h = alvo.h;
    g_mem1 = alvo.mem1;
    g_mem2 = alvo.mem2;
    std::printf("Conectado ao Dolphin PID %lu (MEM1=0x%llX MEM2=0x%llX), somente leitura\n",
                alvo.pid, (unsigned long long)g_mem1, (unsigned long long)g_mem2);

    std::vector<Amostra> amostras;
    std::vector<std::string> amostrasJson;
    int nAlvo = int(std::lround(duracao / intervalo));
    double t0 = perfNow();
    double t0Epoch = epochFromFileTime(nowFileTime());
    double anteriorEpoch = -1;
    for (int i = 0; i < nAlvo; i++) {
        double alvoT = t0 + i * intervalo;
        double agora = perfNow();
        Amostra a = coletar(i, t0Epoch + i * intervalo);
        a.atrasoInicio = std::max(0.0, agora - alvoT);
        if (anteriorEpoch >= 0) a.intervaloReal = a.epoch - anteriorEpoch;
        anteriorEpoch = a.epoch;
        amostrasJson.push_back(jsonAmostra(a));
        amostras.push_back(a);
        double prox = t0 + (i + 1) * intervalo;
        double dormir = prox - perfNow();
        if (dormir > 0) {
            int ms = int(dormir * 1000);
            if (ms > 0) Sleep(DWORD(ms));
            double resto = dormir - ms / 1000.0;
            if (resto > 0)
                std::this_thread::sleep_for(std::chrono::duration<double>(resto));
        }
    }
    int rc = gravar(amostras, amostrasJson, duracao, intervalo, alvo.pid);
    CloseHandle(alvo.h);
    return rc;
}
