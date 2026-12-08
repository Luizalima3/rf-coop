#!/usr/bin/env python3
"""Gera listagens de desmontagem OFFLINE (Capstone) para a auditoria v2.3.

Le apenas artefatos locais; NAO acessa o Dolphin.
"""
import hashlib
import importlib.util
from pathlib import Path

from capstone import Cs, CS_ARCH_PPC, CS_MODE_32, CS_MODE_BIG_ENDIAN

HERE = Path(__file__).resolve().parent
SCRIPT = HERE / "dispatcher_fix_v2.py"
spec = importlib.util.spec_from_file_location("dispatcher_fix_v2", SCRIPT)
m = importlib.util.module_from_spec(spec)
spec.loader.exec_module(m)

OUT = HERE.parent / "evidencias" / "dispatcher_fix_v2_3"
OUT.mkdir(parents=True, exist_ok=True)
md = Cs(CS_ARCH_PPC, CS_MODE_32 | CS_MODE_BIG_ENDIAN)


def listing(code, addr, title):
    lines = [title, "=" * len(title), "",
             f"bytes={len(code)} words={len(code)//4} base=0x{addr:08X}", ""]
    ins = list(md.disasm(code, addr))
    lines.append(f"instrucoes={len(ins)} cobertura={sum(i.size for i in ins)}/{len(code)}")
    lines.append("")
    for i in ins:
        extra = ""
        w = int.from_bytes(i.bytes, "big")
        t = m.decode_branch(w, i.address)
        if i.mnemonic.startswith("b") and t is not None and i.op_str.startswith("0x"):
            extra = f"    ; decodificado -> 0x{t:08X}"
        lines.append(f"0x{i.address:08X}  {i.bytes.hex(' ')}  {i.mnemonic:<8} {i.op_str}{extra}")
    lines.append(f"fim=0x{addr + len(code):08X}")
    return "\n".join(lines) + "\n"


(OUT / "controller_hook_disasm.txt").write_text(
    listing(m.CONTROLLER_HOOK_CODE, m.CONTROLLER_CAVE,
            "Controller hook cave (v2.3) - desmontagem Capstone"),
    encoding="utf-8")
(OUT / "dispatcher_disasm.txt").write_text(
    listing(m.DISPATCHER_CODE, m.DISPATCHER_CAVE,
            "Dispatcher cave (v2.3) - desmontagem Capstone"),
    encoding="utf-8")
(OUT / "icbi_disasm.txt").write_text(
    listing(m.ICBI_SEQUENCE, 0x80000000,
            "Sequencia ICBI (v2.3) - desmontagem Capstone"),
    encoding="utf-8")

# Cave existente em 0x80408000: apenas LE o artefato local; NAO altera a cave.
frame = (HERE.parent / ".." / "02-implementacao" / "A-gecko-powerpc"
         / "caves" / "hook.bin").resolve()
(OUT / "frame_cave_80408000_disasm.txt").write_text(
    listing(frame.read_bytes(), m.FRAME_CAVE,
            "Cave existente 0x80408000 (hook.bin 252B) - somente leitura"),
    encoding="utf-8")

manifest = ["sha256 dos artefatos v2.3", ""]
for name in ("controller_hook.bin", "dispatcher.bin"):
    data = (OUT / name).read_bytes()
    manifest.append(f"{name}: bytes={len(data)} sha256={hashlib.sha256(data).hexdigest()}")
manifest.append("")
(OUT / "hashes.txt").write_text("\n".join(manifest), encoding="utf-8")
print("\n".join(manifest))
print(f"Listagens gravadas em {OUT}")
