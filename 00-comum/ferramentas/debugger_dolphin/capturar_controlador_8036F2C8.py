"""Localiza a instancia viva do controlador de cena 0x8036F2C8 e le seus campos.

Somente leitura via camada_leitura (acesso direto ao processo, sem GDB).
Procura o constante de vtable no inicio de objetos de 4 bytes alinhados em
MEM1/MEM2, valida e le +0xAC, +0xBC (com vtable do alvo), +0x30/+0x31, +0x57..59,
+0x63, alem de DAT_805706E0 e DAT_805711EC.

Uso:
    python capturar_controlador_8036F2C8.py
"""
from __future__ import annotations

import argparse
import json
import struct
import sys
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
sys.path.insert(0, str(AQUI.parent / "debug"))

from camada_leitura import SessaoLeitura  # noqa: E402

RAIZ = Path(__file__).resolve().parents[3]
SAIDA = RAIZ / "00-comum" / "evidencias" / "p2_auditoria" / "controlador_8036F2C8.json"
ALVO = 0x8036F2C8
REGIOES = {"MEM1": (0x80000000, 0x1800000), "MEM2": (0x90000000, 0x4000000)}
POOL = 0x804863D8


def procurar_ocorrencias(dados: bytes, base: int, alvo: int) -> list[int]:
    """Enderecos alinhados a 4 bytes onde o word big-endian == alvo."""
    padrao = struct.pack(">I", alvo)
    achados = []
    posicao = dados.find(padrao)
    while posicao != -1:
        if posicao % 4 == 0:
            achados.append(base + posicao)
        posicao = dados.find(padrao, posicao + 1)
    return achados


def procurar_par(dados: bytes, base: int, primeiro: int, segundo: int) -> list[int]:
    """Enderecos onde [primeiro, segundo] aparecem consecutivos (assinatura de vtable)."""
    pa = struct.pack(">I", primeiro)
    pb = struct.pack(">I", segundo)
    achados = []
    posicao = dados.find(pa)
    while posicao != -1:
        if posicao % 4 == 0 and dados[posicao + 4:posicao + 8] == pb:
            achados.append(base + posicao)
        posicao = dados.find(pa, posicao + 1)
    return achados


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--saida", type=Path, default=SAIDA)
    parser.add_argument("--max-hits", type=int, default=50)
    args = parser.parse_args(argv)

    sessao = SessaoLeitura()
    try:
        u32 = lambda a: struct.unpack(">I", sessao.ler(a, 4))[0]  # noqa: E731
        f32 = lambda a: struct.unpack(">f", sessao.ler(a, 4))[0]  # noqa: E731
        plausivel = lambda v: (v or 0) % 4 == 0 and (  # noqa: E731
            0x80000000 <= (v or 0) < 0x81800000 or 0x90000000 <= (v or 0) < 0x94000000)

        pool7 = u32(POOL + 7 * 4)
        ocorrencias = []
        assinaturas = []
        for nome, (base, tamanho) in REGIOES.items():
            dados = sessao.ler(base, tamanho)
            if dados is None:
                continue
            for endereco in procurar_ocorrencias(dados, base, ALVO):
                ocorrencias.append({"regiao": nome, "endereco": endereco})
            # assinatura de conteudo: +0x0C = FUN_80180574, +0x10 = FUN_80180028
            for achado in procurar_par(dados, base, 0x80180574, 0x80180028):
                assinaturas.append({"regiao": nome, "endereco_par": achado,
                                    "vtable": achado - 0x0C})
        # se a vtable fixa nao aparece, procura objetos apontando para a vtable realocada
        if not ocorrencias:
            for assinatura in assinaturas[:8]:
                vtable = assinatura["vtable"]
                for nome, (base, tamanho) in REGIOES.items():
                    dados = sessao.ler(base, tamanho)
                    for endereco in procurar_ocorrencias(dados, base, vtable):
                        ocorrencias.append({"regiao": nome, "endereco": endereco,
                                            "vtable": vtable, "via": "assinatura"})

        registros = []
        for achado in ocorrencias[: args.max_hits]:
            a = achado["endereco"]
            alvo_bc = u32(a + 0xBC)
            registro = {
                **achado,
                "endereco_hex": f"0x{a:08X}",
                "campo_0xAC": u32(a + 0xAC),
                "campo_0xBC": f"0x{alvo_bc:08X}",
                "0xBC_plausivel": plausivel(alvo_bc),
                "0xBC_vtable": f"0x{u32(alvo_bc):08X}" if plausivel(alvo_bc) else None,
                "0xBC_e_pool7": alvo_bc == pool7,
                "0xBC_pos": [round(f32(alvo_bc + off), 3) for off in (4, 8, 0xC)]
                if plausivel(alvo_bc) else None,
                "campo_0x30": f"0x{u32(a + 0x30):08X}",
                "campo_0x31": f"0x{u32(a + 0x31):08X}",
                "campos_0x57_0x58_0x59": [f"0x{u32(a + off):08X}" for off in (0x57, 0x58, 0x59)],
                "campo_0x63": u32(a + 0x63 * 4),
                "vtable_0x28": f"0x{u32(u32(a) + 0x28):08X}",
            }
            registros.append(registro)

        resultado = {
            "quando": datetime.now().isoformat(timespec="seconds"),
            "pid": sessao.pid, "mem1": f"0x{sessao.mem1:X}",
            "mem2": f"0x{sessao.mem2:X}" if sessao.mem2 else None,
            "frame": f"0x{u32(0x80570FF4):08X}",
            "DAT_805706E0": f"0x{u32(0x805706E0):08X}",
            "DAT_805711EC": f"0x{u32(0x805711EC):08X}",
            "pool7": f"0x{pool7:08X}",
            "assinaturas_vtable": [f"0x{a['vtable']:08X}" for a in assinaturas[:8]],
            "ocorrencias": len(ocorrencias),
            "registros": registros,
        }
    finally:
        sessao.fechar()

    args.saida.parent.mkdir(parents=True, exist_ok=True)
    args.saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
    print(f"ocorrencias da vtable 0x{ALVO:08X}: {resultado['ocorrencias']}")
    print(f"DAT_805706E0={resultado['DAT_805706E0']} DAT_805711EC={resultado['DAT_805711EC']} "
          f"pool7={resultado['pool7']}")
    for r in registros[:12]:
        print(f"  {r['endereco_hex']} ({r['regiao']}) +0xAC={r['campo_0xAC']} "
              f"+0xBC={r['campo_0xBC']} vtBC={r['0xBC_vtable']} e_pool7={r['0xBC_e_pool7']} "
              f"posBC={r['0xBC_pos']}")
    print("SALVO:", args.saida)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
