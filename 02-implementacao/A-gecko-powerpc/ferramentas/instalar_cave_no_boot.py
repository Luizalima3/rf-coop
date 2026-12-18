"""Instala a cave P2 (p2_input_cave) logo depois de um Reset/Stop->Play.

Problema: no Dolphin JIT64, um bloco ja compilado nao rele a RAM; o patch
`b cave` em 0x8018150C so vale se for gravado ANTES da primeira execucao de
fn_8018150C (compilacao do bloco). Apos um Stop->Play (ou Reset), a MEM1 e
recarregada e o cache JIT e limpo.

Este script:
  1. abre o processo Dolphin (leitura por SessaoLeitura, escrita por
     WriteProcessMemory — autorizado pelo usuario);
  2. com --esperar-reset, espera o frame counter CAIR (Stop->Play/Reset);
  3. espera o frame avancar;
  4. verifica que 0x8018150C ainda contem a instrucao original (9421FFF0);
  5. grava a cave em 0x8040C000 + patch `b` em 0x8018150C + zera mailbox;
  6. observa a mailbox: se o contador subir, o hook esta ATIVO.

Uso (depois de um Stop->Play manual no Dolphin):
    python instalar_cave_no_boot.py --esperar-reset --monitorar 240
"""
from __future__ import annotations

import argparse
import ctypes
import ctypes.wintypes as wt
import json
import struct
import sys
import time
from datetime import datetime
from pathlib import Path

AQUI = Path(__file__).resolve().parent
RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum" / "ferramentas" / "debug"))

from camada_leitura import MEM1_START, MEM2_START, SessaoLeitura  # noqa: E402

FRAME = 0x80570FF4
HOOK_ADDR = 0x8018150C
HOOK_ORIG = bytes.fromhex("9421fff0")
CAVE_ADDR = 0x8040C000
CAVE_BIN = AQUI.parent / "hooks" / "p2_input_cave.bin"
B_PATCH = bytes.fromhex("4828aaf4")  # b 0x8040C000 (hook em 0x8018150C)
MAILBOX = 0x8040C800
SAIDA = RAIZ / "00-comum" / "evidencias" / "poc1"
PROCESS_ACCESS_WRITE = 0x0400 | 0x0008 | 0x0010 | 0x0020  # QI | VM_OP | VM_READ | VM_WRITE


class Processo:
    def __init__(self) -> None:
        self.sessao = SessaoLeitura()
        kernel32 = ctypes.windll.kernel32
        kernel32.OpenProcess.argtypes = [wt.DWORD, wt.BOOL, wt.DWORD]
        kernel32.OpenProcess.restype = wt.HANDLE
        kernel32.WriteProcessMemory.argtypes = [
            wt.HANDLE, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_size_t,
            ctypes.POINTER(ctypes.c_size_t),
        ]
        kernel32.CloseHandle.argtypes = [wt.HANDLE]
        self.kernel32 = kernel32
        self.handle = kernel32.OpenProcess(PROCESS_ACCESS_WRITE, False, self.sessao.pid)
        if not self.handle:
            raise RuntimeError("OpenProcess com escrita falhou")

    def u32(self, endereco: int) -> int:
        return struct.unpack(">I", self.sessao.ler(endereco, 4))[0]

    def _host(self, endereco: int, tamanho: int) -> int:
        if MEM1_START <= endereco and endereco + tamanho <= 0x81800000 and self.sessao.mem1:
            return self.sessao.mem1 + (endereco - MEM1_START)
        if MEM2_START <= endereco and endereco + tamanho <= 0x94000000 and self.sessao.mem2:
            return self.sessao.mem2 + (endereco - MEM2_START)
        raise ValueError(f"0x{endereco:08X} fora de MEM1/MEM2")

    def escrever(self, endereco: int, dados: bytes) -> None:
        host = self._host(endereco, len(dados))
        escrito = ctypes.c_size_t()
        ok = self.kernel32.WriteProcessMemory(
            self.handle, ctypes.c_void_p(host), dados, len(dados), ctypes.byref(escrito))
        if not ok or escrito.value != len(dados):
            raise RuntimeError(
                f"WriteProcessMemory falhou em 0x{endereco:08X} "
                f"(escrito {escrito.value}/{len(dados)})")

    def ler(self, endereco: int, tamanho: int) -> bytes:
        dados = self.sessao.ler(endereco, tamanho)
        if dados is None:
            raise RuntimeError(f"leitura falhou em 0x{endereco:08X}")
        return dados

    def fechar(self) -> None:
        self.sessao.fechar()
        if self.handle:
            self.kernel32.CloseHandle(self.handle)
            self.handle = None


def main(argv=None) -> int:
    p = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    p.add_argument("--segundos", type=float, default=60)
    p.add_argument("--intervalo", type=float, default=0.1)
    p.add_argument("--esperar-reset", action="store_true",
                   help="espera o frame counter cair (Stop->Play/Reset) antes de instalar")
    p.add_argument("--monitorar", type=float, default=10,
                   help="segundos observando o contador da cave apos instalar")
    a = p.parse_args(argv)

    processo = Processo()
    try:
        t0 = time.time()
        if a.esperar_reset:
            inicial = processo.u32(FRAME)
            print("esperando reset (frame atual", hex(inicial), ")...", flush=True)
            while time.time() - t0 < a.segundos:
                try:
                    if processo.u32(FRAME) < inicial:
                        print("reset detectado:", hex(processo.u32(FRAME)), flush=True)
                        break
                except Exception:  # noqa: BLE001
                    pass
                time.sleep(a.intervalo)

        # 1) esperar o jogo (frame avancando)
        ultimo = None
        while time.time() - t0 < a.segundos + 120:
            try:
                f = processo.u32(FRAME)
            except Exception:  # noqa: BLE001
                time.sleep(a.intervalo)
                continue
            if ultimo is not None and f != ultimo and f > 0:
                break
            ultimo = f
            time.sleep(a.intervalo)
        print("jogo rodando: frame", hex(processo.u32(FRAME)),
              "t+", round(time.time() - t0, 1), flush=True)

        cave = CAVE_BIN.read_bytes()
        orig = processo.ler(HOOK_ADDR, 4)
        print("hook antes:", orig.hex(),
              "(original)" if orig == HOOK_ORIG else "(JA PATCHED?)", flush=True)
        if orig == HOOK_ORIG:
            processo.escrever(CAVE_ADDR, cave)
            for i in range(0, 0x20, 4):
                processo.escrever(MAILBOX + i, b"\x00\x00\x00\x00")
            processo.escrever(HOOK_ADDR, B_PATCH)
            print("cave instalada:", processo.ler(HOOK_ADDR, 4).hex(),
                  "len", len(cave), flush=True)

        c0 = processo.u32(MAILBOX + 0x0C)
        t1 = time.time()
        exec_ok = False
        while time.time() - t1 < a.monitorar:
            c = processo.u32(MAILBOX + 0x0C)
            if c != c0:
                exec_ok = True
                print("CAVE EXECUTOU: contador", c0, "->", c,
                      "last_c8", processo.u32(MAILBOX + 0x10), flush=True)
                break
            time.sleep(0.1)
        if not exec_ok:
            print("CAVE NAO EXECUTOU ainda (contador 0) — pode ser cache JIT; "
                  "verifique se instalou antes de fn_8018150C rodar", flush=True)

        res = {"quando": datetime.now().isoformat(timespec="seconds"),
               "frame": hex(processo.u32(FRAME)), "cave_executou": exec_ok,
               "contador": processo.u32(MAILBOX + 0x0C)}
        SAIDA.mkdir(parents=True, exist_ok=True)
        out = SAIDA / f"instalar_no_boot_{datetime.now():%Y%m%d_%H%M%S}.json"
        out.write_text(json.dumps(res, ensure_ascii=False, indent=2), encoding="utf-8")
        print("SALVO:", out, flush=True)
        return 0 if exec_ok else 1
    finally:
        processo.fechar()


if __name__ == "__main__":
    raise SystemExit(main())
