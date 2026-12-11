# -*- coding: utf-8 -*-
"""monitor_transicao_area.py — MONITOR SOMENTE LEITURA de uma transicao natural de area.

Objetivo: durante uma mudanca de area feita MANUALMENTE pelo jogador, amostrar com
timestamp o estado de recursos/atores para descobrir a ordem real de liberacao e
reconstrucao dos slots e se existe janela natural para inicializar a Bianca sem W4.

Uso:
  python monitor_transicao_area.py --dry-run    # valida enderecos/limites, NAO conecta
  python monitor_transicao_area.py              # amostra por 90 s (Ctrl+C encerra e grava)
  python monitor_transicao_area.py --duracao 120 --intervalo 0.5

SEGURANCA (auditada):
  - O handle e aberto apenas com PROCESS_QUERY_INFORMATION | PROCESS_VM_READ.
  - O unico ponto real de escrita do shim e kernel32.WriteProcessMemory chamado por
    _write(); write_bytes() e seu unico chamador; write_byte/word/float/double e
    MemWatch.write_memory_from_string derivam dele. Este monitor bloqueia _write e
    todos os wrappers publicos e NUNCA os chama (defesa em profundidade).
  - Nao abre Dolphin, nao carrega savestate, nao envia GDB, nao instala hooks,
    nao executa spawn/despawn. Apenas dme.hook()/read_bytes()/un_hook().
"""
import argparse
import hashlib
import json
import os
import struct
import sys
import time
from datetime import datetime

REPO = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                    "..", "..", ".."))
SHIM = os.path.join(REPO, "00-comum", "ferramentas", "dme_shim")
EV = os.path.join(REPO, "00-comum", "evidencias", "spawn_pc07_controlado")

# --- regioes do console ---
MEM1_START, MEM1_END = 0x80000000, 0x81800000   # 24 MiB
MEM2_START, MEM2_END = 0x90000000, 0x94000000   # 64 MiB

# --- enderecos (mesmos dos diagnosticos existentes) ---
FRAMECNT = 0x80570FF4
POOL = 0x804863D8
BLOCO_BASE = 0x804866E4
BLOCO_STRIDE = 0x34
SLOT5 = 5
POOL5 = POOL + SLOT5 * 4
BLOCO5 = BLOCO_BASE + SLOT5 * BLOCO_STRIDE
POOL7 = POOL + 7 * 4
LISTA = 0x8046B7E4
CONTADOR = LISTA + 8           # == 0x8046B7EC (count, NAO e limite)
TAB_L1 = 0x80469958
TAB_L2 = 0x80846958
TAB_L3 = 0x8084A200
L2_STRIDE = 0xC
L3_STRIDE = 0x14
CLASSE_A = 0x8049B14D
CLASSE_B = 0x8049B14E
N_SLOTS = 33
LIMITE_NOS = 64               # varredura limitada da lista/recursos

READ_ONLY_PROCESS_ACCESS = 0x0400 | 0x0010  # QUERY_INFORMATION | VM_READ


# ---------------------------------------------------------------- limites
def _em_mem1(addr, tamanho):
    return MEM1_START <= addr and addr + tamanho <= MEM1_END


def _em_mem2(addr):
    return MEM2_START <= addr < MEM2_END


def validar_enderecos():
    """Analise de consistencia: todo alvo estatico em MEM1; ponteiros so em MEM2."""
    alvos = {
        "FRAMECNT": (FRAMECNT, 4),
        "POOL[0..32]": (POOL, N_SLOTS * 4),
        "BLOCO[0..32]": (BLOCO_BASE, N_SLOTS * BLOCO_STRIDE),
        "BLOCO5": (BLOCO5, 13 * 4),
        "LISTA header": (LISTA, 0x2C),
        "CONTADOR": (CONTADOR, 4),
        "TAB_L1 head": (TAB_L1, 8),
        "TAB_L2 entrada id0": (TAB_L2, L2_STRIDE),
        "TAB_L3 entradas 0..16": (TAB_L3, 17 * L3_STRIDE),
        "CLASSE_A": (CLASSE_A, 1),
        "CLASSE_B": (CLASSE_B, 1),
    }
    rel = {"mem1": [hex(MEM1_START), hex(MEM1_END)],
           "mem2": [hex(MEM2_START), hex(MEM2_END)],
           "alvos": {}}
    for nome, (a, t) in alvos.items():
        rel["alvos"][nome] = {"addr": hex(a), "tamanho": t, "ok": _em_mem1(a, t)}
    rel["todos_ok"] = all(v["ok"] for v in rel["alvos"].values())
    rel["nota_ponteiros"] = "pool[slot] so e dereferenciado se estiver em MEM2"
    return rel


# ---------------------------------------------------------------- DME
def carregar_dme():
    if SHIM not in sys.path:
        sys.path.insert(0, SHIM)
    import dolphin_memory_engine as dme  # noqa: E402
    dme.PROCESS_ACCESS = READ_ONLY_PROCESS_ACCESS

    def _deny(*_a, **_k):
        raise PermissionError("monitor: escrita bloqueada (somente leitura)")

    dme._write = _deny                 # ponto real de WriteProcessMemory
    for nome in ("write_bytes", "write_byte", "write_word", "write_float", "write_double"):
        setattr(dme, nome, _deny)      # wrappers publicos
    try:
        dme.MemWatch.write_memory_from_string = lambda self, value: _deny()
    except Exception:
        pass
    return dme


# ---------------------------------------------------------------- leituras
def _u32(dme, a):
    """Leitura de ENDERECO ESTATICO (tabelas/blocos): exige MEM1."""
    if not _em_mem1(a, 4):
        raise ValueError("leitura fora de MEM1: 0x%08X" % a)
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def _u32_obj(dme, a):
    """Leitura de CAMPO DE OBJETO (ponteiro ja validado): exige MEM2."""
    if not _em_mem2(a):
        raise ValueError("leitura fora de MEM2: 0x%08X" % a)
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def _words(dme, a, n):
    if not _em_mem1(a, n * 4):
        raise ValueError("leitura fora de MEM1: 0x%08X" % a)
    return list(struct.unpack(">%dI" % n, dme.read_bytes(a, n * 4)))


def _procurar_l1(dme):
    """Percorre a lista L1 ate a entrada de id 0 (limite de nos obrigatorio)."""
    try:
        no = _u32(dme, TAB_L1)
        for _ in range(LIMITE_NOS):
            if not no:
                return {"encontrado": False}
            reg = _u32(dme, no + 8)
            if reg and _em_mem2(reg) and _u32_obj(dme, reg + 0x10) == 0:
                return {"encontrado": True, "registro": reg,
                        "refcount": _u32_obj(dme, reg + 0x18),
                        "handle": _u32_obj(dme, reg + 0x1C)}
            no = _u32(dme, no)
        return {"encontrado": False, "motivo": "limite de nos atingido"}
    except Exception as exc:
        return {"erro": str(exc)}


def _contar_nos(dme):
    try:
        no = _u32(dme, LISTA)
        for i in range(LIMITE_NOS):
            if not no:
                return i
            no = _u32(dme, no)
        return None  # nao comprovado alem do limite
    except Exception:
        return None


def snapshot(dme):
    s = {"timestamp": datetime.now().isoformat(timespec="milliseconds"),
         "epoch": round(time.time(), 3)}
    try:
        s["frames"] = _u32(dme, FRAMECNT)
    except Exception as exc:
        s["frames_erro"] = str(exc)

    s["l1_id0"] = _procurar_l1(dme)

    try:
        s["l2_id0"] = {"handle": _u32(dme, TAB_L2 + 0x1C),
                       "refcount": _u32(dme, TAB_L2 + 0x20),
                       "flag24": _u32(dme, TAB_L2 + 0x24)}
    except Exception as exc:
        s["l2_id0"] = {"erro": str(exc)}

    s["l3"] = {}
    for ident in (16, 12):
        base = TAB_L3 + ident * L3_STRIDE
        try:
            s["l3"][str(ident)] = {"handle": _u32(dme, base),
                                   "contador": _u32(dme, base + 0xC)}
        except Exception as exc:
            s["l3"][str(ident)] = {"erro": str(exc)}

    try:
        p5 = _u32(dme, POOL5)
        s["pool5"] = {"ptr": p5}
        if _em_mem2(p5):
            s["pool5"]["vivo_260"] = _u32_obj(dme, p5 + 0x260)
            s["pool5"]["vtable"] = _u32_obj(dme, p5)
        else:
            s["pool5"]["nota"] = "ponteiro fora de MEM2 - nao dereferenciado"
        s["bloco5"] = _words(dme, BLOCO5, 13)
        s["lista_count"] = _u32(dme, CONTADOR)
        s["lista_nos_reais"] = _contar_nos(dme)
    except Exception as exc:
        s["slot5_erro"] = str(exc)

    try:
        p7 = _u32(dme, POOL7)
        r = {"ptr": p7}
        if _em_mem2(p7):
            r.update({"vtable": _u32_obj(dme, p7), "vivo_260": _u32_obj(dme, p7 + 0x260),
                      "raiz_268": _u32_obj(dme, p7 + 0x268),
                      "area_205": dme.read_bytes(p7 + 0x205, 1)[0],
                      "pos": [round(struct.unpack(">f", dme.read_bytes(p7 + 0x84 + i * 4, 4))[0], 2)
                              for i in range(3)]})
        s["raguna"] = r
    except Exception as exc:
        s["raguna"] = {"erro": str(exc)}

    slots = []
    for slot in range(N_SLOTS):
        ent = {"slot": slot}
        try:
            ptr = _u32(dme, POOL + slot * 4)
            ent["ptr"] = ptr
            ent["estado"] = _u32(dme, BLOCO_BASE + slot * BLOCO_STRIDE + 0x18)
            if _em_mem2(ptr):
                ent["vivo_260"] = _u32_obj(dme, ptr + 0x260)
                ent["area_205"] = dme.read_bytes(ptr + 0x205, 1)[0]
        except Exception as exc:
            ent["erro"] = str(exc)
        slots.append(ent)
    s["slots"] = slots
    return s


# ---------------------------------------------------------------- saida
def _eventos(amostras):
    """Mudancas observadas entre amostras (refcounts, estados, ponteiros)."""
    ev = []

    def _chave(a):
        l1 = a.get("l1_id0", {})
        l2 = a.get("l2_id0", {})
        l3 = a.get("l3", {})
        return (l1.get("refcount"), l2.get("refcount"),
                l3.get("16", {}).get("contador"), l3.get("12", {}).get("contador"),
                a.get("pool5", {}).get("ptr"), a.get("lista_count"))

    ant = None
    for a in amostras:
        k = _chave(a)
        if ant is not None and k != ant[0]:
            ev.append({"timestamp": a["timestamp"], "antes": ant[0], "depois": k})
        ant = (k, a["timestamp"])

    # mudancas de estado por slot
    if amostras:
        base = {e["slot"]: e.get("estado") for e in amostras[0].get("slots", [])}
        for a in amostras[1:]:
            for e in a.get("slots", []):
                if e.get("estado") != base.get(e["slot"]):
                    ev.append({"timestamp": a["timestamp"],
                               "slot": e["slot"], "estado_antes": base.get(e["slot"]),
                               "estado_depois": e.get("estado")})
                    base[e["slot"]] = e.get("estado")
    return ev


def gravar(amostras, duracao, intervalo):
    frames = [a["frames"] for a in amostras if "frames" in a]
    avancos = sum(1 for a, b in zip(frames, frames[1:]) if b > a)
    doc = {"script": "monitor_transicao_area.py",
           "somente_leitura": True,
           "process_access": hex(READ_ONLY_PROCESS_ACCESS),
           "pid": None,
           "inicio": amostras[0]["timestamp"] if amostras else None,
           "fim": amostras[-1]["timestamp"] if amostras else None,
           "duracao_alvo_s": duracao, "intervalo_s": intervalo,
           "n_amostras": len(amostras),
           "frames_avancos": avancos,
           "execucao": ("EXECUÇÃO CONFIRMADA" if avancos >= 2 else
                        "EXECUÇÃO NÃO CONFIRMADA"),
           "eventos": _eventos(amostras),
           "amostras": amostras}
    stamp = datetime.now().strftime("%Y%m%d_%H%M%S")
    os.makedirs(EV, exist_ok=True)
    out = os.path.join(EV, f"monitor_transicao_{stamp}.json")
    with open(out, "w", encoding="utf-8") as fh:
        json.dump(doc, fh, indent=1, ensure_ascii=False, default=str)
    with open(out, "rb") as fh:
        h = hashlib.sha256(fh.read()).hexdigest()
    with open(out.replace(".json", ".sha256"), "w") as fh:
        fh.write(h)
    linhas = [
        "RF-COOP — MONITOR DE TRANSICAO DE AREA (somente leitura)",
        f"execucao: {doc['execucao']}  (avancos de frame: {avancos})",
        f"amostras: {len(amostras)}  intervalo: {intervalo}s  duracao: {duracao}s",
        f"inicio: {doc['inicio']}  fim: {doc['fim']}",
        f"eventos registrados: {len(doc['eventos'])}",
        f"json: {out}", f"sha256: {h}",
    ]
    print("\n".join(linhas))
    with open(out.replace(".json", "_resumo.txt"), "w", encoding="utf-8") as fh:
        fh.write("\n".join(linhas) + "\n")
    return out


def main():
    ap = argparse.ArgumentParser(description="Monitor somente leitura de transicao de area")
    ap.add_argument("--dry-run", action="store_true",
                    help="valida enderecos e limites sem conectar ao Dolphin")
    ap.add_argument("--duracao", type=float, default=90.0)
    ap.add_argument("--intervalo", type=float, default=0.5)
    args = ap.parse_args()

    rel = validar_enderecos()
    if args.dry_run:
        print(json.dumps(rel, indent=2, ensure_ascii=False))
        return 0 if rel["todos_ok"] else 1

    dme = carregar_dme()
    dme.hook()
    if not dme.is_hooked():
        print(json.dumps({"BLOCKED": "DME", "status": dme.get_status().name}))
        return 2
    amostras = []
    t0 = time.time()
    try:
        while time.time() - t0 < args.duracao:
            amostras.append(snapshot(dme))
            time.sleep(args.intervalo)
    except KeyboardInterrupt:
        print("\nInterrompido pelo usuario - gravando evidencias parciais.")
    finally:
        dme.un_hook()
    gravar(amostras, args.duracao, args.intervalo)
    return 0


if __name__ == "__main__":
    sys.exit(main())
