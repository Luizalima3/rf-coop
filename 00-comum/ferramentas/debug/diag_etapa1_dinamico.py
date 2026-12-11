# -*- coding: utf-8 -*-
"""diag_etapa1_dinamico.py — ETAPA 1: diagnostico SOMENTE LEITURA com criterio dinamico.

Versao NOVA: nao substitui diag_etapa1_slot5.py. O criterio antigo (3 leituras em
~0,6 s) gera falso negativo no Dolphin Interpreter64 (~1-2 FPS). Aqui o contador
de frames 0x80570FF4 e amostrado em >=10 leituras distribuidas por 8-10 s.

Classificacao da execucao:
  EXECUCAO CONFIRMADA     -> >=2 avancos estritos e nenhum retrocesso
  EXECUCAO NAO CONFIRMADA -> sem avancos suficientes
  ERRO DE LEITURA         -> falha ao ler o contador de frames

Preserva as verificacoes de Raguna, pool[5], bloco do slot 5, classe e lista.
Nenhuma escrita: PROCESS_ACCESS limitado a QUERY_INFORMATION|VM_READ e todas as
funcoes write_* do shim bloqueadas (defesa em profundidade). Nao envia GDB, nao
abre Dolphin, nao carrega savestate.
"""
import hashlib
import json
import os
import struct
import sys
import time
from datetime import datetime

sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                "..", "dme_shim"))
import dolphin_memory_engine as dme  # noqa: E402

# --- constantes (mesmas do diag_etapa1_slot5.py) ---
POOL5_PTR = 0x804863EC
BLOCO5 = 0x804866E4 + 5 * 0x34
FRAMECNT = 0x80570FF4
VT = 0x80363E80
OBJ_HIST = 0x929E8CE0
POOL7 = 0x804863D8 + 7 * 4
LIMITE = 0x8046B7EC
LISTA = 0x8046B7E4

EV = os.path.normpath(os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                   "..", "..", "evidencias", "spawn_pc07_controlado"))

# >=10 amostras por 8-10 s: 12 amostras x 0,8 s = 8,8 s
N_AMOSTRAS = 12
INTERVALO_S = 0.8

# Nunca pedir VM_WRITE/VM_OPERATION nesta sessao.
READ_ONLY_PROCESS_ACCESS = 0x0400 | 0x0010
dme.PROCESS_ACCESS = READ_ONLY_PROCESS_ACCESS

# Defesa em profundidade: qualquer write_* falha antes de tocar o processo.
def _deny_write(*_a, **_k):
    raise PermissionError("diag dinamico: escrita bloqueada (somente leitura)")

dme._write = _deny_write
dme.write_bytes = _deny_write
dme.write_byte = _deny_write
dme.write_word = _deny_write
dme.write_float = _deny_write
dme.write_double = _deny_write


def u32(a):
    return struct.unpack(">I", dme.read_bytes(a, 4))[0]


def f32(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def classificar(frames):
    """Aplica o criterio dinamico sobre os valores validamente lidos."""
    if len(frames) < 2:
        return "ERRO DE LEITURA"
    avancos = sum(1 for a, b in zip(frames, frames[1:]) if b > a)
    retrocessos = sum(1 for a, b in zip(frames, frames[1:]) if b < a)
    if avancos >= 2 and retrocessos == 0:
        return "EXECUÇÃO CONFIRMADA"
    return "EXECUÇÃO NÃO CONFIRMADA"


def amostrar():
    amostras, frames, erros = [], [], []
    for i in range(N_AMOSTRAS):
        t0 = time.time()
        entrada = {"i": i, "epoch": round(t0, 3),
                   "timestamp": datetime.now().isoformat(timespec="milliseconds")}
        try:
            f = u32(FRAMECNT)
            entrada["frame"] = f
            if frames:
                entrada["delta"] = f - frames[-1]
            else:
                entrada["delta"] = None
            frames.append(f)
        except Exception as exc:  # ERRO DE LEITURA
            entrada["erro"] = str(exc)
            erros.append({"i": i, "erro": str(exc)})
        amostras.append(entrada)
        if i + 1 < N_AMOSTRAS:
            time.sleep(INTERVALO_S)
    resultado = "ERRO DE LEITURA" if len(frames) < 2 else classificar(frames)
    return amostras, frames, erros, resultado


def ler_estado():
    d = {}
    p7 = u32(POOL7)
    d["raguna"] = {
        "ptr": p7,
        "vtable": u32(p7) if p7 else 0,
        "vtable_ok": u32(p7) == VT if p7 else False,
        "+0x260": u32(p7 + 0x260) if p7 else 0,
        "+0x268": u32(p7 + 0x268) if p7 else 0,
        "estado": u32(0x804866E4 + 7 * 0x34 + 0x18),
        "pos": [round(f32(p7 + 0x84), 2), round(f32(p7 + 0x88), 2),
                round(f32(p7 + 0x8C), 2)] if p7 else [],
    }
    d["raguna_integro"] = (d["raguna"]["vtable_ok"] and d["raguna"]["+0x260"] == 1
                           and d["raguna"]["estado"] == 2 and d["raguna"]["+0x268"] != 0)
    d["pool5_ptr"] = u32(POOL5_PTR)
    d["bloco5"] = list(struct.unpack(">13I", dme.read_bytes(BLOCO5, 0x34)))
    d["bloco5_hex"] = dme.read_bytes(BLOCO5, 0x34).hex()
    d["classe_a"] = dme.read_bytes(0x8049B14D, 1)[0]
    d["classe_b"] = dme.read_bytes(0x8049B14E, 1)[0]
    d["classe"] = d["classe_b"] + 0x1B
    d["limite"] = u32(LIMITE)
    d["lista_count"] = u32(LISTA + 8)
    nos, no = [], u32(LISTA)
    for _ in range(16):
        if not no:
            break
        nos.append({"no": no, "ator": u32(no + 8)})
        no = u32(no)
    d["lista_nos"] = nos
    d["lista_count_real"] = len(nos)
    d["lista_consistente"] = d["lista_count"] == len(nos)

    p5 = d["pool5_ptr"]
    o = {"addr": OBJ_HIST, "vtable": u32(OBJ_HIST), "+0x260": u32(OBJ_HIST + 0x260),
         "+0x268": u32(OBJ_HIST + 0x268)}
    o["vtable_ok"] = o["vtable"] == VT
    o["nao_vivo_260_zero"] = o["+0x260"] == 0
    o["raiz_coerente"] = o["+0x268"] == 0
    subs = []
    for i in range(12):
        p = u32(OBJ_HIST + 0x26C + i * 0xAC)
        v = u32(p) if p else 0
        subs.append({"ptr": p, "vtable": v, "ok": p != 0 and 0x80000000 <= v < 0x805C0000})
    o["subobjetos"] = subs
    o["subobjetos_ok"] = sum(1 for s in subs if s["ok"])
    o["veredicto_integridade"] = (
        "VALIDO" if (o["vtable_ok"] and o["nao_vivo_260_zero"] and o["raiz_coerente"]
                     and o["subobjetos_ok"] == 12) else
        "VALIDO_COM_RESSALVAS" if o["vtable_ok"] else "INVALIDO")
    d["obj_historico"] = o

    subs7 = []
    for i in range(12):
        p = u32(p7 + 0x26C + i * 0xAC) if p7 else 0
        v = u32(p) if p else 0
        subs7.append({"ptr": p, "vtable": v, "ok": p != 0 and 0x80000000 <= v < 0x805C0000})
    d["raguna_subobjetos"] = subs7
    d["subobjetos_compativeis"] = ([s["ptr"] for s in subs7] == [s["ptr"] for s in subs]
                                   and [s["vtable"] for s in subs7] == [s["vtable"] for s in subs])
    return d


def main():
    d = {"script": "diag_etapa1_dinamico.py", "versao_criterio": "12 amostras x 0,8 s",
         "n_amostras": N_AMOSTRAS, "intervalo_s": INTERVALO_S,
         "somente_leitura": True,
         "process_access": hex(READ_ONLY_PROCESS_ACCESS)}
    dme.hook()
    d["hooked"] = dme.is_hooked()
    if not d["hooked"]:
        print(json.dumps({"BLOCKED": "DME", "status": dme.get_status().name}))
        return 2
    d["pid"] = dme.get_pid()

    try:
        amostras, frames, erros, resultado = amostrar()
        d["amostras_frames"] = amostras
        d["frames"] = frames
        d["erros_leitura"] = erros
        d["execucao"] = resultado
        d["jogo_rodando"] = resultado == "EXECUÇÃO CONFIRMADA"
        d["estado"] = ler_estado()
    finally:
        dme.un_hook()

    stamp = datetime.now().strftime("%Y%m%d_%H%M%S")
    os.makedirs(EV, exist_ok=True)
    out = os.path.join(EV, f"diag_etapa1_dinamico_{stamp}.json")
    with open(out, "w", encoding="utf-8") as fh:
        json.dump(d, fh, indent=2, ensure_ascii=False, default=str)
    with open(out, "rb") as fh:
        h = hashlib.sha256(fh.read()).hexdigest()
    with open(out.replace(".json", ".sha256"), "w") as fh:
        fh.write(h)

    e = d["estado"]
    txt = [
        "RF-COOP — DIAGNOSTICO DINAMICO DA ETAPA 1 (somente leitura)",
        f"execucao: {d['execucao']}",
        f"frames: {d['frames']}",
        f"distintos: {len(set(d['frames']))}  avancos: "
        f"{sum(1 for a, b in zip(d['frames'], d['frames'][1:]) if b > a)}  "
        f"retrocessos: {sum(1 for a, b in zip(d['frames'], d['frames'][1:]) if b < a)}",
        f"erros de leitura: {len(d['erros_leitura'])}",
        f"raguna_integro: {e['raguna_integro']}  pos: {e['raguna']['pos']}",
        f"pool5_ptr: 0x{e['pool5_ptr']:08X}",
        f"bloco5: {e['bloco5']}",
        f"classe: a={e['classe_a']} b={e['classe_b']} -> 0x{e['classe']:02X}",
        f"lista: count={e['lista_count']} real={e['lista_count_real']} "
        f"consistente={e['lista_consistente']}",
        f"subobjetos Raguna x historico compativeis: {e['subobjetos_compativeis']}",
        f"json: {out}",
        f"sha256: {h}",
    ]
    print("\n".join(txt))
    with open(out.replace(".json", "_resumo.txt"), "w", encoding="utf-8") as fh:
        fh.write("\n".join(txt) + "\n")
    return 0


if __name__ == "__main__":
    sys.exit(main())
