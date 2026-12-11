"""leitura_pre_spawn_pc07.py — SOMENTE LEITURA via dolphin_memory_engine.

Nao escreve em nenhum endereco. Nao executa funcao do jogo. Nao toca savestate.
Retorna codigo de saida: 0=OK, 2=BLOCKED (pre-condicao falhou).
Produz JSON + SHA-256 em 00-comum/evidencias/pre_spawn_pc07/<timestamp>/.

Uso:  python leitura_pre_spawn_pc07.py
"""
import hashlib
import json
import os
import struct
import sys
import time

try:
    import psutil
except ImportError:
    psutil = None

try:
    import dolphin_memory_engine as dme
except ImportError:
    print("BLOCKED: dolphin_memory_engine nao disponivel (rodar onde o shim esta instalado)")
    sys.exit(2)

BASE_DIR = os.path.join(os.path.dirname(__file__), "..", "..", "evidencias", "pre_spawn_pc07")

# --- constantes da auditoria (AUDITORIA_..._11_12.md, Anexos A1-A10) ---
POOL       = 0x804863D8
BLOCO0     = 0x804866E4   # stride 0x34; estado principal = +0x18 (word idx 6)
SUB_OFFS   = (0x00, 0x08, 0x10)
ESTADO_OFF = 0x18
LIMITE     = 0x8046B7EC
LISTA_HEAD = 0x8046B7E4
LISTA_CNT  = 0x8046B7E4 + 8          # header+8 = count (FUN_8007AEDC)
CLASS_A    = 0x8049B035              # byte 'a' (stride 0x38)
CLASS_B    = 0x8049B036              # byte 'b' (stride 0x38)
FRAMECNT   = 0x80570FF4
VT_ESPERADA = 0x80363E80
TAM_OBJ     = 0xB34
RAGUNA_SLOT = 7
SLOT5       = 5
# --- recursos (caminho B): contadores ---
TAB_L1      = 0x80469958   # lista global; entry->[next,?,registro]; reg: id+0x10, ref+0x18
REG_L2      = 0x80846958   # base L2 (param de FUN_80058314/583C8; id*0xC +0x20)
REG_L3      = 0x8084A200   # base L3 (param de FUN_80058D20/58DEC; id*0x14 +0x0C)
ID_L1_23    = 0            # id modelo (T[0], classe 0x23)
ID_L2_23    = 0            # id secundario (T[1])
ID_L3_23    = 16           # def[0x23]+0xC

def u32(a): return struct.unpack(">I", dme.read_bytes(a, 4))[0]
def u16(a): return struct.unpack(">H", dme.read_bytes(a, 2))[0]
def f32(a): return struct.unpack(">f", dme.read_bytes(a, 4))[0]
def u8(a):  return dme.read_bytes(a, 1)[0]

def _dolphin_pid():
    """Localiza o PID real do processo Dolphin (psutil ou tasklist)."""
    if psutil is not None:
        for p in psutil.process_iter(["pid", "name"]):
            n = (p.info["name"] or "").lower()
            if "dolphin" in n:
                return p.info["pid"], n
        return None, None
    import subprocess
    out = subprocess.run(["tasklist", "/FI", "IMAGENAME eq Dolphin.exe"],
                         capture_output=True, text=True).stdout
    for line in out.splitlines():
        if "dolphin" in line.lower():
            parts = line.split()
            if len(parts) >= 2 and parts[1].isdigit():
                return int(parts[1]), "Dolphin.exe"
    return None, None

def _ler_reg_l1(rid):
    """Varre a lista global 0x80469958 procurando entry->registro com id==rid.
    entry = [next, ?, ptr_registro]; registro: id em +0x10, refcount em +0x18.
    Retorna (encontrado, refcount, addr_registro)."""
    no = u32(TAB_L1)
    for _ in range(64):
        if no == 0:
            break
        reg = u32(no + 8)
        if reg:
            if u32(reg + 0x10) == rid:
                return True, u32(reg + 0x18), reg
        no = u32(no)
    return False, None, None

def main() -> int:
    ts = time.strftime("%Y%m%d_%H%M%S")
    out_dir = os.path.normpath(os.path.join(BASE_DIR, f"leitura_{ts}"))
    d = {}

    # ---- pre-condicoes (qualquer falha => BLOCKED, sem escrita) ----
    pid, pname = _dolphin_pid()
    d["dolphin_pid"] = pid
    d["dolphin_process"] = pname
    if pid is None:
        print("BLOCKED: processo Dolphin nao encontrado")
        return 2
    try:
        dme.hook()
        if not dme.is_hooked():
            print("BLOCKED: DME nao conectado:", dme.get_status())
            return 2
        d["pid_ok"] = True
    except Exception as e:
        print("BLOCKED: falha ao conectar DME:", e)
        return 2

    frame1 = u32(FRAMECNT)
    d["frame_inicial"] = frame1

    # ---- jogo certo? heuristica: frame counter avancando em 2 leituras ----
    time.sleep(0.25)
    frame2 = u32(FRAMECNT)
    d["frame_final"] = frame2
    d["frame_avancando"] = frame2 != frame1

    # ---- pool[5] ----
    p5 = u32(POOL + SLOT5 * 4)
    d["pool5_ptr"] = p5
    d["pool5_valido"] = p5 != 0 and p5 % 4 == 0

    if d["pool5_valido"]:
        obj = {}
        obj["vtable"] = u32(p5)
        obj["vtable_ok"] = obj["vtable"] == VT_ESPERADA
        for off in (0x70, 0x84, 0x88, 0x8C, 0x9C, 0x254, 0x258, 0x25C, 0x260,
                    0x264, 0x268, 0x2AC, 0xB20, 0xB24, 0xB28, 0xB2C, 0xB30):
            obj[f"+0x{off:X}"] = u32(p5 + off)
        obj["pos"] = [round(f32(p5 + 0x84), 2), round(f32(p5 + 0x88), 2), round(f32(p5 + 0x8C), 2)]
        obj["+0x260_vivo"] = obj["+0x260"] != 0
        obj["+0x268_raiz_coerente"] = (obj["+0x268"] != 0) == obj["+0x260_vivo"]
        d["objeto5"] = obj

    # ---- bloco do slot 5 (52 B) ----
    bloco5 = 0x804866E4 + SLOT5 * 0x34
    raw = dme.read_bytes(bloco5, 0x34)
    d["bloco5_hex"] = raw.hex()
    words = struct.unpack(">13I", raw)
    d["bloco5_sub1"] = words[0]
    d["bloco5_sub3"] = words[2]
    d["bloco5_sub2"] = words[4]
    d["bloco5_principal"] = words[6]
    d["bloco5_coerente"] = (
        (d["bloco5_principal"] == 0 and (words[0], words[2], words[4]) == (0, 0, 0))
        or (d["bloco5_principal"] == 1)
        or (d["bloco5_principal"] == 2 and (words[0], words[2], words[4]) == (2, 2, 2))
    )

    # ---- classificacao PC07 ----
    a5, b5 = u8(CLASS_A + SLOT5 * 0x38), u8(CLASS_B + SLOT5 * 0x38)
    d["class5_a"] = a5
    d["class5_b"] = b5
    d["class5_addr_b"] = f"0x{CLASS_B + SLOT5 * 0x38:08X}"
    d["class5_resultado"] = (b5 + 0x1B) if a5 == 0 else None   # case 5 de FUN_8007DAE8
    d["class5_is_0x23"] = d["class5_resultado"] == 0x23

    # ---- limite / lista ----
    d["limite"] = u32(LIMITE)
    d["lista_count"] = u32(LISTA_CNT)
    head = u32(LISTA_HEAD)
    d["lista_head"] = head
    nos = []
    no = head
    for _ in range(16):                          # leitura limitada, apenas links
        if no == 0:
            break
        nxt = u32(no)
        ator = u32(no + 8)
        nos.append({"no": f"0x{no:08X}", "ator": f"0x{ator:08X}",
                    "vtable": f"0x{u32(ator):08X}" if ator else "0"})
        no = nxt
    d["lista_nos"] = nos
    d["lista_consistente"] = d["lista_count"] == len(nos)
    raguna_na_lista = any(n["ator"] == f"0x{u32(POOL + RAGUNA_SLOT * 4):08X}" for n in nos) \
        if u32(POOL + RAGUNA_SLOT * 4) else False
    d["raguna_na_lista"] = raguna_na_lista
    bianca_duplicada = sum(1 for n in nos if n["ator"] == f"0x{p5:08X}") > 1 if p5 else False
    d["bianca_duplicada"] = bianca_duplicada

    # ---- Raguna 1 ----
    p7 = u32(POOL + RAGUNA_SLOT * 4)
    d["raguna"] = {
        "ptr": p7,
        "vtable": u32(p7) if p7 else 0,
        "vtable_ok": (u32(p7) == VT_ESPERADA) if p7 else False,
        "+0x260": u32(p7 + 0x260) if p7 else 0,
        "+0x268": u32(p7 + 0x268) if p7 else 0,
        "pos": [round(f32(p7 + 0x84), 2), round(f32(p7 + 0x88), 2), round(f32(p7 + 0x8C), 2)] if p7 else [],
        "estado_principal": u32(0x804866E4 + RAGUNA_SLOT * 0x34 + ESTADO_OFF),
    }
    d["raguna_intacto"] = (d["raguna"]["vtable_ok"] and d["raguna"]["+0x260"] == 1
                           and d["raguna"]["estado_principal"] == 2)

    # ---- contadores de recursos (caminho B) ----
    en, ref1, reg1 = _ler_reg_l1(ID_L1_23)
    d["rec_L1_id0"] = {"encontrado": en, "refcount": ref1, "registro": f"0x{reg1:08X}" if reg1 else None}
    reg2 = REG_L2 + ID_L2_23 * 0xC
    d["rec_L2_id0"] = {"handle": u32(reg2 + 0x1C), "refcount": u32(reg2 + 0x20), "registro": f"0x{reg2:08X}"}
    reg3 = REG_L3 + ID_L3_23 * 0x14
    d["rec_L3_id16"] = {"handle": u32(reg3 + 0x00), "refcount": u32(reg3 + 0x0C), "registro": f"0x{reg3:08X}"}

    # ---- veredicto ----
    checagens = {
        "pool5_valido": d.get("pool5_valido", False),
        "vtable_ok": d.get("objeto5", {}).get("vtable_ok", False),
        "bloco5_principal_zero": d.get("bloco5_principal") == 0,
        "bloco5_subs_zero": (d.get("bloco5_sub1"), d.get("bloco5_sub2"), d.get("bloco5_sub3")) == (0, 0, 0),
        "mais260_zero": d.get("objeto5", {}).get("+0x260") == 0,
        "raiz_coerente": d.get("objeto5", {}).get("+0x268_raiz_coerente", False),
        "class5_is_0x23": d.get("class5_is_0x23", False),
        "limite_permite": d.get("limite", 0) > d.get("lista_count", 99),
        "lista_consistente": d.get("lista_consistente", False),
        "raguna_intacto": d.get("raguna_intacto", False),
        "sem_duplicacao": not d.get("bianca_duplicada", True),
        "frame_avancando": d.get("frame_avancando", False),
    }
    d["checagens"] = checagens
    d["veredicto"] = "PRONTO_PARA_SPAWN" if all(checagens.values()) else "BLOQUEADO"
    d["bloqueios"] = [k for k, v in checagens.items() if not v]

    dme.un_hook()

    # ---- persistencia (apenas arquivos novos, nunca sobrescreve) ----
    os.makedirs(out_dir, exist_ok=True)
    jpath = os.path.join(out_dir, "leitura.json")
    with open(jpath, "w", encoding="utf-8") as fh:
        json.dump(d, fh, indent=2, ensure_ascii=False, default=str)
    with open(jpath, "rb") as fh:
        sha = hashlib.sha256(fh.read()).hexdigest()
    with open(os.path.join(out_dir, "manifest.json"), "w", encoding="utf-8") as fh:
        json.dump({"timestamp": ts, "sha256_leitura_json": sha,
                   "enderecos_lidos": [f"0x{POOL + SLOT5*4:08X}", f"0x{bloco5:08X}",
                                        f"0x{0x804866FC:08X}",
                                        f"0x{CLASS_B + SLOT5*0x38:08X}", f"0x{LIMITE:08X}",
                                        f"0x{LISTA_HEAD:08X}", f"0x{FRAMECNT:08X}",
                                        f"0x{TAB_L1:08X}", f"0x{reg2:08X}", f"0x{reg3:08X}"],
                   "modo": "READ_ONLY"}, fh, indent=2)

    print(json.dumps({k: v for k, v in d.items() if k != "lista_nos"}, indent=2, default=str))
    print("sha256:", sha)
    print("saida:", out_dir)
    return 0 if d["veredicto"] == "PRONTO_PARA_SPAWN" else 2

if __name__ == "__main__":
    sys.exit(main())
