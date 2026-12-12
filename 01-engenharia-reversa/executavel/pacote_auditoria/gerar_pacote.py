#!/usr/bin/env python3
"""Gera o pacote local (não versionado) com os binários da auditoria e o manifesto."""
import hashlib
import zipfile
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[2]  # 01-engenharia-reversa
ARQUIVOS = {
    "text1.bin": RAIZ / "executavel" / "main_dol_extraido" / "text1.bin",
    "data5.bin": RAIZ / "executavel" / "main_dol_extraido" / "data5.bin",
    "main.dol": RAIZ / "executavel" / "sys" / "main.dol",
}

def sha256(p):
    h = hashlib.sha256()
    with open(p, "rb") as f:
        for bloco in iter(lambda: f.read(1 << 20), b""):
            h.update(bloco)
    return h.hexdigest()

linhas = ["# Pacote de binários da auditoria RF-Coop", ""]
for nome, p in ARQUIVOS.items():
    if not p.exists():
        linhas.append("- %s: AUSENTE (%s)" % (nome, p))
        continue
    linhas.append("- %s: %d bytes, SHA-256 %s" % (nome, p.stat().st_size, sha256(p)))
linhas += [
    "",
    "Bases virtuais: text1=0x800308A0, data5=0x8034C400, main.dol=0x80000000 (estrutura DOL).",
    "Material proprietário: uso local/analítico; NÃO versionar no GitHub.",
]
manifesto = "\n".join(linhas) + "\n"
(Path(__file__).parent / "MANIFESTO.txt").write_text(manifesto, encoding="utf-8")
print(manifesto)

zip_path = Path(__file__).parent / "rfcoop_binarios_auditoria.zip"
with zipfile.ZipFile(zip_path, "w", zipfile.ZIP_DEFLATED) as z:
    for nome, p in ARQUIVOS.items():
        if p.exists():
            z.write(p, arcname=nome)
    z.writestr("MANIFESTO.txt", manifesto)
print("pacote:", zip_path, zip_path.stat().st_size, "bytes")
