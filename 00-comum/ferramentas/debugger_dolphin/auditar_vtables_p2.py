"""Gera uma captura reproduzivel das vtables dos casos 0 e 1 da fabrica.

Saida unica (JSON) com:
  - bytes brutos e SHA-256 de cada vtable (0x1F8 B);
  - lista de slots diferentes;
  - resolucao dos slots 0x1F4 (decodificando lis/addi da funcao);
  - 40 bytes da estrutura retornada por cada +0x1F4, com SHA-256.

Uso:
    python auditar_vtables_p2.py [--dol CAMINHO] [--saida CAMINHO]
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
DOL_PADRAO = RAIZ / "01-engenharia-reversa" / "decomp" / "decomp_ruf" / "original" / "main.dol"
SAIDA_PADRAO = RAIZ / "00-comum" / "evidencias" / "p2_auditoria" / "vtables_idx0_idx1_reproduzido.json"
VT0, VT1 = 0x80366250, 0x8035B878
TAMANHO = 0x1F8
TAMANHO_ESTRUTURA = 0x28


class Dol:
    def __init__(self, caminho: Path) -> None:
        self.dados = caminho.read_bytes()
        texto_off = struct.unpack(">7I", self.dados[0x00:0x1C])
        dados_off = struct.unpack(">11I", self.dados[0x1C:0x48])
        texto_addr = struct.unpack(">7I", self.dados[0x48:0x64])
        dados_addr = struct.unpack(">11I", self.dados[0x64:0x90])
        texto_size = struct.unpack(">7I", self.dados[0x90:0xAC])
        dados_size = struct.unpack(">11I", self.dados[0xAC:0xD8])
        self.secoes = [
            (a, a + s, o)
            for o, a, s in list(zip(texto_off, texto_addr, texto_size))
            + list(zip(dados_off, dados_addr, dados_size))
            if s
        ]

    def ler(self, endereco: int, tamanho: int) -> bytes:
        for inicio, fim, offset in self.secoes:
            if inicio <= endereco and endereco + tamanho <= fim:
                pos = offset + endereco - inicio
                return self.dados[pos:pos + tamanho]
        raise ValueError(f"0x{endereco:08X} fora das secoes do DOL")

    def u32(self, endereco: int) -> int:
        return struct.unpack(">I", self.ler(endereco, 4))[0]


def resolver_retorno(dol: Dol, funcao: int) -> dict:
    """Decodifica lis/addi (ou addi r3,0,imm) no inicio da funcao para achar o retorno."""
    palavras = struct.unpack(">8I", dol.ler(funcao, 0x20))
    registradores: dict[int, int] = {}
    for n, w in enumerate(palavras):
        op = w >> 26
        rD = (w >> 21) & 31
        rA = (w >> 16) & 31
        imm = w & 0xFFFF
        if imm & 0x8000:
            imm -= 0x10000
        if op == 15 and rA == 0:          # lis
            registradores[rD] = (imm << 16) & 0xFFFFFFFF
        elif op == 14:                    # addi
            if rA == 0:
                registradores[rD] = imm & 0xFFFFFFFF
            elif rA in registradores:
                registradores[rD] = (registradores[rA] + imm) & 0xFFFFFFFF
        elif op == 18:                    # bl (chamada): o retorno pode vir depois
            break
        if n >= 4:
            break
    return {"funcao": f"0x{funcao:08X}",
            "r3_estimado": f"0x{registradores.get(3, 0):08X}",
            "instrucoes": [f"0x{w:08X}" for w in palavras[:4]]}


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--dol", type=Path, default=DOL_PADRAO)
    parser.add_argument("--saida", type=Path, default=SAIDA_PADRAO)
    args = parser.parse_args(argv)

    dol = Dol(args.dol)
    b0 = dol.ler(VT0, TAMANHO)
    b1 = dol.ler(VT1, TAMANHO)
    w0 = struct.unpack(f">{TAMANHO // 4}I", b0)
    w1 = struct.unpack(f">{TAMANHO // 4}I", b1)
    diffs = [
        {"offset": f"0x{i * 4:03X}", "idx0": f"0x{w0[i]:08X}", "idx1": f"0x{w1[i]:08X}"}
        for i in range(len(w0)) if w0[i] != w1[i]
    ]

    resolucoes = {}
    for slot in (0x1F4,):
        funcao0, funcao1 = w0[slot // 4], w1[slot // 4]
        alvo0 = resolver_retorno(dol, funcao0)
        alvo1 = resolver_retorno(dol, funcao1)
        for chave, alvo in (("idx0", alvo0), ("idx1", alvo1)):
            endereco = int(alvo["r3_estimado"], 16)
            bruto = dol.ler(endereco, TAMANHO_ESTRUTURA)
            alvo["estrutura_endereco"] = f"0x{endereco:08X}"
            alvo["estrutura_hex"] = bruto.hex()
            alvo["estrutura_sha256"] = hashlib.sha256(bruto).hexdigest()
            alvo["estrutura_u32"] = [f"0x{v:08X}" for v in struct.unpack(">10I", bruto)]
            alvo["estrutura_string"] = bruto.split(b"\0", 1)[0].decode("ascii", "replace")
        resolucoes[chave_do_slot(slot)] = {"idx0": alvo0, "idx1": alvo1}

    resultado = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "dol": str(args.dol),
        "dol_sha256": hashlib.sha256(dol.dados).hexdigest(),
        "vt0": f"0x{VT0:08X}", "sha0": hashlib.sha256(b0).hexdigest(), "bytes0": b0.hex(),
        "vt1": f"0x{VT1:08X}", "sha1": hashlib.sha256(b1).hexdigest(), "bytes1": b1.hex(),
        "n_diffs": len(diffs), "diffs": diffs,
        "resolucoes": resolucoes,
    }
    args.saida.parent.mkdir(parents=True, exist_ok=True)
    args.saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
    print("DOL SHA-256:", resultado["dol_sha256"])
    print("sha0:", resultado["sha0"])
    print("sha1:", resultado["sha1"])
    print("diffs:", diffs)
    for slot, dados in resolucoes.items():
        for chave in ("idx0", "idx1"):
            item = dados[chave]
            print(f"{slot} {chave}: funcao={item['funcao']} retorno={item['r3_estimado']} "
                  f"estrutura={item['estrutura_endereco']} sha={item['estrutura_sha256'][:16]}... "
                  f"string={item['estrutura_string']!r}")
            print("   u32:", item["estrutura_u32"])
    print("SALVO:", args.saida)
    return 0


def chave_do_slot(slot: int) -> str:
    return f"resolucao_{slot:X}"


if __name__ == "__main__":
    raise SystemExit(main())
