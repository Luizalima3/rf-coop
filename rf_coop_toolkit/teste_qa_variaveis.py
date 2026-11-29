"""QA automatico da sincronizacao de variaveis (sem playtest humano).

Sobe host+guest, escreve ouro no host, espera, le o ouro no guest,
afirma que sao iguais e restaura o valor original.
"""
from __future__ import annotations

import os
import signal
import struct
import subprocess
import sys
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parent
VENV_PY = RAIZ / ".venv" / "Scripts" / "python.exe"
PY = str(VENV_PY) if VENV_PY.exists() else sys.executable
SYNC = RAIZ / "sync_variaveis.py"
OURO = 0x80499090
VALOR_TESTE = 12345


def iniciar(papel, porta, peer_porta, processo):
    env = os.environ.copy()
    env["DME_DOLPHIN_PROCESS_NAME"] = processo
    flags = subprocess.CREATE_NEW_PROCESS_GROUP if os.name == "nt" else 0
    cmd = [PY, str(SYNC), "--papel", papel, "--port", str(porta),
           "--peer", "127.0.0.1", "--peer-port", str(peer_porta)]
    return subprocess.Popen(cmd, env=env, creationflags=flags)


def le_ouro(processo):
    env = os.environ.copy()
    env["DME_DOLPHIN_PROCESS_NAME"] = processo
    codigo = (
        "import struct; import dolphin_memory_engine as d; d.hook(); "
        f"print(struct.unpack('>I', d.read_bytes({hex(OURO)},4))[0])"
    )
    out = subprocess.check_output([PY, "-c", codigo], env=env, text=True, timeout=20)
    return int(out.strip().splitlines()[-1])


def escreve_ouro(processo, valor):
    env = os.environ.copy()
    env["DME_DOLPHIN_PROCESS_NAME"] = processo
    codigo = (
        "import struct; import dolphin_memory_engine as d; d.hook(); "
        f"d.write_bytes({hex(OURO)}, struct.pack('>I', {valor}))"
    )
    subprocess.check_call([PY, "-c", codigo], env=env, timeout=20)


def main():
    filhos = [
        iniciar("host", 9011, 9012, "Dolphin.exe"),
        iniciar("guest", 9012, 9011, "Dolphin2.exe"),
    ]
    original = None
    try:
        time.sleep(2.0)
        original = le_ouro("Dolphin.exe")
        print(f"ouro original no host: {original}", flush=True)

        escreve_ouro("Dolphin.exe", VALOR_TESTE)
        time.sleep(2.0)
        host = le_ouro("Dolphin.exe")
        guest = le_ouro("Dolphin2.exe")
        print(f"host={host} guest={guest} esperado={VALOR_TESTE}", flush=True)
        ok = host == VALOR_TESTE and guest == VALOR_TESTE
        print("  " + ("PASSOU" if ok else "FALHOU"), flush=True)
        return 0 if ok else 1
    finally:
        if original is not None:
            try:
                escreve_ouro("Dolphin.exe", original)
                print(f"ouro restaurado: {original}", flush=True)
            except Exception as e:
                print("falha ao restaurar:", e, flush=True)
        for p in filhos:
            if p.poll() is None:
                try:
                    p.send_signal(signal.CTRL_BREAK_EVENT) if os.name == "nt" else p.terminate()
                except Exception:
                    p.terminate()
        for p in filhos:
            try:
                p.wait(timeout=4)
            except subprocess.TimeoutExpired:
                p.kill()


if __name__ == "__main__":
    sys.exit(main())
