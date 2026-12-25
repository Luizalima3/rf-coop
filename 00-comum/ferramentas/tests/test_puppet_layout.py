"""Testes do layout único do puppet e da consistência com o assembly.

Garantem que:
  - os endereços do módulo de layout não se sobrepõem;
  - o assembly p2_puppet_dispatch.s monta exatamente as constantes do layout
    (dispatcher, mailbox2, contadores, endereço de pool[5]);
  - o binário versionado é reconstruível a partir do .s (se a toolchain
    devkitPPC estiver disponível; senão, o teste é pulado).
"""
from __future__ import annotations

import os
import re
import shutil
import subprocess
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "core"))
import puppet_layout as L  # noqa: E402

HOOKS = RAIZ / "02-implementacao" / "A-gecko-powerpc" / "hooks"
ASM = HOOKS / "p2_puppet_dispatch.s"
BIN = HOOKS / "p2_puppet_dispatch.bin"


def constantes_do_asm() -> set[int]:
    """Reconstrói valores 32 bits dos pares `lis rX, hi` + `ori rX, rX, lo`."""
    texto = ASM.read_text(encoding="utf-8")
    altos: dict[str, int] = {}
    valores = set()
    for linha in texto.splitlines():
        m = re.search(r"\blis\s+r(\d+),\s*(0x[0-9A-Fa-f]+)", linha)
        if m:
            altos[m.group(1)] = int(m.group(2), 0)
            continue
        m = re.search(r"\bori\s+r(\d+),\s*r(\d+),\s*(0x[0-9A-Fa-f]+)", linha)
        if m and m.group(1) == m.group(2) and m.group(1) in altos:
            valores.add((altos[m.group(1)] << 16) | int(m.group(3), 0))
    return valores


def test_regioes_nao_se_sobrepoem():
    cave = (L.CAVE, L.CAVE + len((HOOKS / "hook.bin").read_bytes()))
    disp = (L.DISPATCHER, L.DISPATCHER + len(BIN.read_bytes()))
    mb = (L.MAILBOX, L.MAILBOX + L.MAILBOX_TAM)
    mb2 = (L.MAILBOX2, L.MAILBOX2 + L.MAILBOX2_TAM)
    ctr = (L.CONTADORES, L.CONTADORES + 0x10)
    regioes = [cave, disp, mb, mb2, ctr]
    for i, (a0, a1) in enumerate(regioes):
        for b0, b1 in regioes[i + 1:]:
            assert a1 <= b0 or b1 <= a0, (hex(a0), hex(b0))


def test_asm_usa_as_constantes_do_layout():
    valores = constantes_do_asm()
    assert L.MAILBOX2 in valores, [hex(v) for v in valores]
    assert L.CONTADORES in valores, [hex(v) for v in valores]
    assert L.ENDERECO_PUPPET in valores, [hex(v) for v in valores]


def test_pacote_mailbox2():
    import struct
    dados = L.pacote_mailbox2(1, 1.5, -2.5, 0.25)
    assert struct.unpack(">Ifff", dados) == (1, 1.5, -2.5, 0.25)


def _devkitppc() -> Path | None:
    base = os.environ.get("DEVKITPPC")
    if base and (Path(base) / "bin" / "powerpc-eabi-as.exe").exists():
        return Path(base) / "bin"
    padrao = Path(r"C:\devkitPro\devkitPPC\bin")
    if (padrao / "powerpc-eabi-as.exe").exists():
        return padrao
    return None


@pytest.mark.skipif(_devkitppc() is None, reason="toolchain devkitPPC ausente")
def test_bin_versao_reconstruivel_do_asm(tmp_path: Path):
    bin_dir = _devkitppc()
    obj = tmp_path / "d.o"
    elf = tmp_path / "d.elf"
    out = tmp_path / "d.bin"
    subprocess.run([str(bin_dir / "powerpc-eabi-as.exe"), "-mbig", "-mregnames",
                    "-o", str(obj), str(ASM)], check=True)
    linker = bin_dir / "powerpc-eabi-ld.exe"
    if not linker.is_file():
        linker = bin_dir / "powerpc-eabi-ld.bfd.exe"
    subprocess.run([str(linker), f"-Ttext={L.DISPATCHER:#x}",
                    "-o", str(elf), str(obj)], check=True, capture_output=True)
    subprocess.run([str(bin_dir / "powerpc-eabi-objcopy.exe"), "-O", "binary",
                    str(elf), str(out)], check=True)
    assert out.read_bytes() == BIN.read_bytes()


def test_hook_bin_preservado_tem_hash_documentado():
    import hashlib
    hook = HOOKS / "hook.bin"
    assert hook.exists(), "hook.bin (artefato preservado da frente de spawn) ausente"
    manifesto = HOOKS / "ARTEFATOS_MANIFEST.json"
    assert manifesto.exists(), "manifesto de artefatos ausente"
    import json
    dados = json.loads(manifesto.read_text(encoding="utf-8"))
    esperado = dados["hook.bin"]["sha256"]
    assert hashlib.sha256(hook.read_bytes()).hexdigest() == esperado
