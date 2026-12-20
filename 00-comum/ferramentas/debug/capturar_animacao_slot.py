"""Captura read-only do controlador de animação de UM SLOT específico do pool.

Substitui `capturar_animacao.py`/`capturar_animacao2.py`, que assumiam `pool[0]`
como jogador (suposição falsa: o slot do jogador muda entre cenas; use
`diagnostico_jogador.py` para identificar). Esta ferramenta exige `--pid` e
`--slot` explícitos e valida a identidade do objeto a cada amostra.

Captura, por amostra:
  - frame counter (0x80570FF4) e coerência temporal (frame estável dentro da
    amostra = dados do mesmo frame);
  - stick KPAD canal 0 (0x803BF6E8+0x60/0x64);
  - posição do ator (+0x04 e +0x84) e orientação (+0x14, float, radianos);
  - campos do ator: +0x0C..+0x2C (matriz base), +0x9C (flags), +0xA4..+0xAC
    (estado), +0x290..+0x29C, +0x1B8, +0x260;
  - controlador de animação embutido (ator+0x148, vtable 0x803501E8):
    +0x10..+0x2C (matriz/rotação), +0x40..+0x6C (matriz), +0x70 (nó), +0x7C
    (auxiliar), +0x9C/+0xA0/+0xA4/+0xA8;
  - anexos globais +0x163C/+0x1640 (se existirem) e o Player Object 0x80571140.

Nenhuma escrita na RAM. Acesso ao processo limitado a QUERY_INFORMATION|VM_READ
(`camada_leitura.PROCESS_ACCESS_READ`; verificado em `_verificar_acesso`).

Uso (movimentação MANUAL na janela do jogo; não há --teclas):
    python capturar_animacao_slot.py --pid <PID> --slot 0 --segundos 12 --hz 10
    python capturar_animacao_slot.py --pid <PID> --slot 7 --rotulo caminhada --segundos 12

Saída: 00-comum/evidencias/re_raguna/captura_slot_<slot>_<rotulo>_<ts>.json
(+ .sha256 com o hash do JSON e resumo dos campos variáveis no console).
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI))
from camada_leitura import POOL, SessaoLeitura  # noqa: E402

FRAME = 0x80570FF4
KPAD0 = 0x803BF6E8
PLAYER_OBJ = 0x80571140
SAIDA = AQUI.parents[2] / "evidencias" / "re_raguna"
VT_CONHECIDAS = (0x803500D0, 0x80363E80)  # protagonista (controlado) / ator NPC

# campos do ATOR que são candidatos a estado/animacao/orientacao
ATOR = [0x04, 0x08, 0x0C, 0x10, 0x14, 0x18, 0x1C, 0x20, 0x24, 0x28, 0x2C,
        0x84, 0x88, 0x8C, 0x90, 0x94, 0x98, 0x9C, 0xA0, 0xA4, 0xA8, 0xAC,
        0x1B8, 0x260, 0x268, 0x290, 0x294, 0x297, 0x299, 0x163C, 0x1640]
# campos do CONTROLADOR DE ANIMACAO (ator+0x148)
CTRL = [0x00, 0x04, 0x08, 0x0C, 0x10, 0x14, 0x18, 0x1C, 0x20, 0x24, 0x28,
        0x40, 0x44, 0x48, 0x4C, 0x50, 0x54, 0x58, 0x5C, 0x60, 0x64, 0x68, 0x6C,
        0x70, 0x7C, 0x80, 0x84, 0x9C, 0xA0, 0xA4, 0xA8]


def _f(s, a):
    v = s.floats(a, 1)
    return round(float(v[0]), 4) if v else None


def _f3(s, a):
    v = s.floats(a, 3)
    return [round(float(x), 3) for x in v] if v else None


def _u(s, a):
    v = s.u32(a)
    return v if v is not None else None


def amostra(s: SessaoLeitura, slot: int) -> dict:
    d: dict = {"t": round(time.time(), 3)}
    fr1 = s.u32(FRAME)
    d["frame"] = fr1
    k = s.kpad_estado()
    d["stick"] = [round(k["stick_x_0x60"], 3), round(k["stick_y_0x64"], 3)] if k else None
    d["btn_a"] = (k or {}).get("btn_0x843")
    p = s.u32(POOL + slot * 4)
    d["ptr"] = f"0x{p:08X}" if p else None
    if not p:
        d["erro"] = "slot sem ponteiro"
        d["frame_fim"] = s.u32(FRAME)
        d["coerente"] = False
        return d
    vt = s.u32(p)
    d["vtable"] = f"0x{vt:08X}" if vt else None
    d["identidade_ok"] = vt in VT_CONHECIDAS
    d["pos_mundo"] = _f3(s, p + 0x04)
    d["pos_auth"] = _f3(s, p + 0x84)
    d["yaw_14"] = _f(s, p + 0x14)
    d["ator"] = {hex(o): _u(s, p + o) for o in ATOR}
    a = p + 0x148
    d["ctrl148"] = {hex(o): _u(s, a + o) for o in CTRL}
    # interpreta floats dos campos de matriz do controlador
    d["ctrl148_f"] = {
        hex(o): round(struct.unpack(">f", struct.pack(">I", v))[0], 4)
        for o, v in d["ctrl148"].items()
        if v is not None and abs(struct.unpack(">f", struct.pack(">I", v))[0]) < 1e6
        and (abs(struct.unpack(">f", struct.pack(">I", v))[0]) > 1e-4 or v == 0)
    }
    pj = s.u32(PLAYER_OBJ)
    d["player_obj"] = f"0x{pj:08X}" if pj else None
    d["frame_fim"] = s.u32(FRAME)
    d["coerente"] = fr1 is not None and fr1 == d["frame_fim"]
    if not d["coerente"]:
        d["erro"] = "frame mudou durante a amostra"
    return d


def resumo(amostras: list[dict]) -> dict:
    ok = [a for a in amostras if a.get("coerente") and a.get("identidade_ok")]
    avancos = sum(1 for i in range(1, len(amostras))
                  if amostras[i].get("frame") != amostras[i - 1].get("frame"))
    out: dict = {
        "n_amostras": len(amostras), "n_coerentes": len(ok),
        "avancos_de_frame": avancos,
        "identidade_mudou": len({a.get("ptr") for a in ok}) > 1,
        "vtables_vistas": sorted({a.get("vtable") for a in ok}),
        "falhas": sum(1 for a in amostras
                  if a.get("erro") or a.get("coerente") is False),
    }
    if not ok:
        return out
    out["stick_max"] = round(max(max(abs(x) for x in (a.get("stick") or (0, 0)))
                                 for a in ok), 3)
    out["pos_variou"] = len({tuple(a["pos_auth"]) for a in ok if a.get("pos_auth")}) > 1
    out["yaw_variou"] = len({a.get("yaw_14") for a in ok}) > 1
    # campos variáveis
    def campos(chave):
        vari = {}
        for campo in ok[0].get(chave, {}):
            vals = {a[chave].get(campo) for a in ok if a.get(chave)}
            if len(vals) > 1:
                fvals = [struct.unpack(">f", struct.pack(">I", v))[0]
                         if v is not None else None for v in vals]
                variaveis = [v for v in fvals if v is not None]
                # float: algum byte pattern grande (nao inteiro pequeno) e plausivel
                # como float (|f| < 1e6). Ex.: 0x3F800000 = 1.0f; 0x1 = inteiro.
                eh_float = any(
                    raw > 0xFFFF and abs(v) < 1e6
                    for raw, v in zip(vals, fvals) if raw is not None and v is not None
                )
                vari[campo] = {
                    "n_valores": len(vals),
                    "raw": sorted(hex(v) for v in vals if v is not None)[:12],
                    "float_raw": sorted(round(v, 4) for v in variaveis
                                        if abs(v) < 1e6)[:12],
                    "float": eh_float,
                }
        return vari
    out["variaveis_ator"] = campos("ator")
    out["variaveis_ctrl148"] = campos("ctrl148")
    out["variaveis_ctrl148_f"] = campos("ctrl148_f")
    return out


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--slot", type=int, required=True)
    p.add_argument("--segundos", type=float, default=12)
    p.add_argument("--hz", type=float, default=10)
    p.add_argument("--rotulo", default=None, help="ex.: parado, caminhada, lateral")
    p.add_argument("--saida", type=Path, default=None)
    a = p.parse_args(argv)

    s = SessaoLeitura(pid=a.pid)
    out = []
    t0 = time.time()
    try:
        while time.time() - t0 < a.segundos:
            out.append(amostra(s, a.slot))
            time.sleep(1.0 / a.hz)
    finally:
        s.fechar()
    ts = datetime.now().strftime("%Y%m%d_%H%M%S")
    base = a.saida or (SAIDA / f"captura_slot{a.slot}"
                       + (f"_{a.rotulo}" if a.rotulo else "") + f"_{a.pid}_{ts}.json")
    dados = {"pid": a.pid, "slot": a.slot, "rotulo": a.rotulo, "quando": ts,
             "hz": a.hz, "amostras": out}
    dados["resumo"] = resumo(out)
    base.write_text(json.dumps(dados, ensure_ascii=False), encoding="utf-8")
    sha = hashlib.sha256(base.read_bytes()).hexdigest()
    Path(str(base) + ".sha256").write_text(f"{sha}  {base.name}\n", encoding="utf-8")
    print(json.dumps(dados["resumo"], ensure_ascii=False, indent=1))
    print("SALVO", base)
    print("SHA256", sha)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
