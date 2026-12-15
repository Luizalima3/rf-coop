# -*- coding: utf-8 -*-
"""Coleta de movimento — protocolo de 4 condições (A parado, B frente, C lateral, D parado).

Fase B, somente leitura. O candidato histórico é tratado como ENDEREÇO CALCULADO
a partir da âncora pool[0], lido a cada amostra (nunca endereço absoluto antigo):

    candidato = u32(0x804863D8) + 0x28CEC

Cada registro coleta: timestamp, frame counter, PID, base MEM1, pool[0], vtable
do pool[0], endereço do candidato, floats BE do candidato, 16 bytes vizinhos,
vetor global 0x804B9F14, Player Object (ptr+vtable) e estado KPAD.
Floats não finitos são mantidos e marcados como inválidos.

Uso: python coleta_movimento.py <cond> [n_amostras=12] [intervalo=0.5]
Exporta JSON e CSV em 00-comum/evidencias/poc_pc07/execucao_2/fase_B/.
"""
import csv
import json
import math
import struct
import sys
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
from camada_leitura import (SessaoLeitura, FRAMECNT, POOL, POS_GLOBAL,  # noqa: E402
                            PLAYER_OBJ, KPAD0, VT_PLAYER_REF, VT_RAGUNA_REF,
                            VT_RAGUNA_POOL0)

EV = AQUI.parents[1] / "evidencias" / "poc_pc07" / "execucao_2" / "fase_B"
OFFSET_CANDIDATO = 0x28CEC
VIZINHOS = list(range(-0x10, 0x14, 4))  # 16 bytes vizinhos (9 floats -0x10..+0x10)


def hx(v):
    return f"0x{v:08X}" if isinstance(v, int) else None


def rotulo_float(v):
    """Mantém o valor e marca não finitos como inválidos (nunca descarta)."""
    if v is None:
        return None, False
    valido = math.isfinite(v)
    return v, valido


def coletar_amostra(sess, cond, n):
    p0 = sess.u32(POOL)
    cand = (p0 + OFFSET_CANDIDATO) if sess.ponteiro_plausivel(p0) else None
    reg = {
        "n": n, "cond": cond,
        "timestamp": datetime.now().isoformat(timespec="milliseconds"),
        "frame_counter": sess.u32(FRAMECNT),
        "pid": sess.pid,
        "mem1_base": hex(sess.mem1) if sess.mem1 else None,
        "pool0": hx(p0),
        "pool0_vtable": hx(sess.u32(p0)) if p0 else None,
        "candidato": hx(cand),
        "pos_global_0x804B9F14": sess.floats(POS_GLOBAL),
        "player_obj_ptr": hx(sess.u32(PLAYER_OBJ)),
    }
    pobj = reg["player_obj_ptr"]
    reg["player_obj_ptr_int"] = int(pobj, 16) if pobj else None
    reg["player_obj_vtable"] = hx(sess.u32(reg["player_obj_ptr_int"])) if pobj else None

    if cand:
        # leitura centrada: base = candidato - 0x10; o float do candidato fica no índice 16
        base_leitura = cand - 0x10
        dados = sess.ler(base_leitura, 4 * len(VIZINHOS))
        if dados:
            reg["candidato_vizinhos_bytes"] = sess.ler(base_leitura, 16)
            reg["candidato_vizinhos_bytes"] = (
                reg["candidato_vizinhos_bytes"].hex()
                if reg["candidato_vizinhos_bytes"] else None)
            trinca = list(struct.unpack(">3f", dados[16:28]))
            xyz, val = [], []
            for v in trinca:
                r, ok = rotulo_float(v)
                xyz.append(r)
                val.append(ok)
            reg["candidato_xyz"] = xyz
            reg["candidato_valido"] = all(val)
            reg["vizinhos_floats"] = {
                f"{off:+#x}": v for off, v in zip(VIZINHOS,
                                                  struct.unpack(">%df" % len(VIZINHOS), dados))}
    else:
        reg["candidato_xyz"] = None
        reg["candidato_valido"] = False
        reg["candidato_vizinhos_bytes"] = None
        reg["vizinhos_floats"] = None
    reg.setdefault("candidato_xyz", None)
    reg.setdefault("candidato_valido", False)
    reg.setdefault("candidato_vizinhos_bytes", None)
    reg.setdefault("vizinhos_floats", None)
    reg["kpad"] = sess.kpad_estado()
    return reg


def exportar(registros, cond, stamp):
    EV.mkdir(parents=True, exist_ok=True)
    base = EV / f"mov_{cond}_{stamp}"
    (base.with_suffix(".json")).write_text(
        json.dumps(registros, indent=2, default=str), encoding="utf-8")
    campos = ["n", "cond", "timestamp", "frame_counter", "pid", "mem1_base",
              "pool0", "pool0_vtable", "candidato", "cand_x", "cand_y", "cand_z",
              "candidato_valido", "pos_global_x", "pos_global_y", "pos_global_z",
              "player_obj_ptr", "player_obj_vtable", "kpad_btn", "kpad_stick_x", "kpad_stick_y"]
    with open(base.with_suffix(".csv"), "w", newline="", encoding="utf-8") as fh:
        w = csv.DictWriter(fh, fieldnames=campos)
        w.writeheader()
        for r in registros:
            xyz = r.get("candidato_xyz") or [None] * 3
            pg = r.get("pos_global_0x804B9F14") or [None] * 3
            kp = r.get("kpad") or {}
            w.writerow({**{k: r.get(k) for k in campos[:10]},
                        "cand_x": xyz[0], "cand_y": xyz[1], "cand_z": xyz[2],
                        "candidato_valido": r.get("candidato_valido"),
                        "pos_global_x": pg[0], "pos_global_y": pg[1], "pos_global_z": pg[2],
                        "player_obj_ptr": r.get("player_obj_ptr"),
                        "player_obj_vtable": r.get("player_obj_vtable"),
                        "kpad_btn": kp.get("btn_0x843"),
                        "kpad_stick_x": kp.get("stick_x_0x60"),
                        "kpad_stick_y": kp.get("stick_y_0x64")})
    return base


def main():
    cond = sys.argv[1] if len(sys.argv) > 1 else "manual"
    try:
        n = int(sys.argv[2]) if len(sys.argv) > 2 else 12
        intervalo = float(sys.argv[3]) if len(sys.argv) > 3 else 0.5
    except ValueError as exc:
        raise SystemExit(f"argumentos invalidos: {exc}") from exc
    if n < 0 or intervalo < 0:
        raise SystemExit("n_amostras e intervalo devem ser >= 0")
    try:
        sess = SessaoLeitura()
    except Exception as exc:
        raise SystemExit(f"FALHA DE CONEXÃO: {exc}")
    try:
        ok, motivo = sess.pronto_para_coleta()
        if not ok:
            raise SystemExit(f"JOGO NÃO ESTÁ JOGÁVEL ({motivo}) — rode carga_final2.py primeiro")
        print(f"PID={sess.pid} MEM1={hex(sess.mem1)} — coletando {n} amostras de '{cond}'",
              flush=True)
        registros = [coletar_amostra(sess, cond, i) for i in range(n)]
        for r in registros:
            print(f"[{r['n']:2d}] frame={hex(r['frame_counter'] or 0)} "
                  f"pool0={r['pool0']} cand={r['candidato']} "
                  f"xyz={[round(v, 3) if v is not None else None for v in (r.get('candidato_xyz') or [])]} "
                  f"valido={r.get('candidato_valido')} kpad={r.get('kpad')}", flush=True)
            if r["n"] + 1 < n:
                import time
                time.sleep(intervalo)
        base = exportar(registros, cond, datetime.now().strftime("%Y%m%d_%H%M%S"))
        print("SALVO:", base.with_suffix(".json"), "e", base.with_suffix(".csv"))
        return 0
    finally:
        sess.fechar()


if __name__ == "__main__":
    raise SystemExit(main())
