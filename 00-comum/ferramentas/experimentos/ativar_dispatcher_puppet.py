"""Verifica/instala o dispatcher do puppet e reporta os contadores.

Endereços vêm de `00-comum/ferramentas/core/puppet_layout.py` (fonte única):
    dispatcher  0x80408140
    mailbox2    0x80408240
    contadores  0x80408260  (+0 hits, +4 total, +8 ultimo r3)

Modos:
    --verificar            le o dispatcher em memoria e compara com o .bin
    --instalar             grava o dispatcher em 0x80408140 com backup JSON
                           (só funciona se o bloco ainda nao foi compilado pelo JIT;
                            o caminho recomendado e o Gecko no boot)
    --restaurar ARQUIVO    restaura TODAS as regioes do backup JSON (inclusive o
                           dispatcher) e verifica a leitura de volta
    --contadores           imprime hits/total/ultimo r3

Sempre exige --pid (duas instancias abertas tornam o hook automatico ambiguo).

Uso:
    python ativar_dispatcher_puppet.py --pid 22532 --verificar --contadores
    python ativar_dispatcher_puppet.py --pid 22532 --instalar
    python ativar_dispatcher_puppet.py --pid 22532 --restaurar backup.json
"""
from __future__ import annotations

import argparse
import hashlib
import json
import struct
import sys
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))

import puppet_layout as L  # noqa: E402
from conexao_segura import conectar  # noqa: E402

BIN = RAIZ / "02-implementacao" / "A-gecko-powerpc" / "hooks" / "p2_puppet_dispatch.bin"
SAIDA = RAIZ / "00-comum" / "evidencias" / "puppet"


def _u32(d, a):
    return struct.unpack(">I", d.read_bytes(a, 4))[0]


def _contadores(d) -> dict:
    return {
        "hits": _u32(d, L.endereco_contador(L.CONTADOR_HITS)),
        "total": _u32(d, L.endereco_contador(L.CONTADOR_TOTAL)),
        "ultimo_r3": f"0x{_u32(d, L.endereco_contador(L.CONTADOR_ULTIMO_R3)):08X}",
    }


def _imprimir_contadores(c: dict) -> None:
    print(f"  hits={c['hits']} total={c['total']} ultimo_r3={c['ultimo_r3']}", flush=True)


def verificar(d) -> int:
    cave = BIN.read_bytes()
    atual = d.read_bytes(L.DISPATCHER, len(cave))
    ok = atual == cave
    print(f"dispatcher {L.DISPATCHER:#010x}: {'OK' if ok else 'DIVERGENTE'} "
          f"({len(cave)} bytes)")
    if not ok:
        print("  memoria:", atual[:32].hex())
        print("  esperado:", cave[:32].hex())
    return 0 if ok else 1


def instalar(d) -> int:
    cave = BIN.read_bytes()
    original = d.read_bytes(L.DISPATCHER, len(cave))
    backup = {
        "quando": datetime.now().isoformat(timespec="seconds"),
        "regioes": [{
            "endereco": f"0x{L.DISPATCHER:08X}",
            "hex": original.hex(),
            "sha256": hashlib.sha256(original).hexdigest(),
        }],
    }
    SAIDA.mkdir(parents=True, exist_ok=True)
    caminho = SAIDA / f"backup_dispatcher_{datetime.now():%Y%m%d_%H%M%S}.json"
    caminho.write_text(json.dumps(backup, indent=2), encoding="utf-8")
    print("backup:", caminho)
    d.write_bytes(L.DISPATCHER, cave)
    lido = d.read_bytes(L.DISPATCHER, len(cave))
    print("gravado e verificado:", lido == cave)
    print("rollback: --restaurar", caminho)
    return 0 if lido == cave else 2


def restaurar(d, arquivo: Path) -> int:
    info = json.loads(arquivo.read_text(encoding="utf-8"))
    for reg in info["regioes"]:
        dados = bytes.fromhex(reg["hex"])
        if hashlib.sha256(dados).hexdigest() != reg["sha256"]:
            print("backup corrompido:", reg["endereco"])
            return 3
    for reg in info["regioes"]:
        endereco = int(reg["endereco"], 16)
        dados = bytes.fromhex(reg["hex"])
        d.write_bytes(endereco, dados)
        lido = d.read_bytes(endereco, len(dados))
        print(f"restaurado {reg['endereco']}: {'OK' if lido == dados else 'FALHOU'}")
        if lido != dados:
            return 4
    return 0


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--pid", type=int, required=True)
    p.add_argument("--verificar", action="store_true")
    p.add_argument("--instalar", action="store_true")
    p.add_argument("--restaurar", type=Path, default=None,
                   metavar="BACKUP_JSON")
    p.add_argument("--contadores", action="store_true")
    a = p.parse_args(argv)
    d = conectar(a.pid)
    print(f"conectado ao PID {d.get_pid()}")

    rc = 0
    if a.verificar:
        rc = verificar(d)
    if a.instalar:
        rc = instalar(d)
    if a.restaurar:
        rc = restaurar(d, a.restaurar)
    if a.contadores:
        _imprimir_contadores(_contadores(d))
    if not (a.verificar or a.instalar or a.restaurar or a.contadores):
        _imprimir_contadores(_contadores(d))
    return rc


if __name__ == "__main__":
    raise SystemExit(main())
