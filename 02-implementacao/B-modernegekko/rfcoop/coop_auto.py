"""Co-op para Rune Factory Frontier no ModernGekko via protocolo de automacao.

O ModernGekko nao tem (neste build) suporte a hooks de mod no codigo
recompilado, mas o runner expoe um protocolo de automacao por arquivos:
  <automation-dir>/commands/  -> escreva arquivos command=<nome> ...
  <automation-dir>/processed/ -> o runner move os comandos executados
  <automation-dir>/failed/    -> comandos que falharam

Este script usa read_memory/write_memory para ler e escrever a posicao do
Raguna e troca as posicoes entre duas instancias por UDP, exatamente como
o 02-implementacao/C-dolphin/prototipos/coop_bridge.py fazia no Dolphin.

Uso (uma instancia por janela):
  py coop_auto.py --role host --port 9001 --peer-port 9002 --automation-dir <dir>
  py coop_auto.py --role guest --port 9002 --peer-port 9001 --automation-dir <dir>

O GUEST aplica a posicao recebida do HOST na sua propria matriz -> o Raguna
do guest segue o host. Ctrl+C para e nao deixa escrita ativa.
"""
from __future__ import annotations

import argparse
import json
import math
import os
import socket
import struct
import 01-engenharia-reversa/executavel/sys
import time
from pathlib import Path

# Enderecos confirmados no projeto (entidade de desenho do Raguna).
# Base da matriz 4x3 do transform do Raguna. Os floats de translacao ficam
# em +0x0C (X), +0x1C (Y), +0x2C (Z) — ver 00-comum/docs/ENDERECOS.md.
POS_ADDR = 0x92A02020
OFFS = (0x0C, 0x1C, 0x2C)
POS_SIZE = 12

HZ = 15.0
CMD_TIMEOUT = 6.0


def parse_args() -> argparse.Namespace:
    ap = argparse.ArgumentParser()
    ap.add_argument("--role", choices=("host", "guest"), default="host")
    ap.add_argument("--peer", default="127.0.0.1")
    ap.add_argument("--port", type=int, default=None)
    ap.add_argument("--peer-port", type=int, default=None)
    ap.add_argument("--automation-dir", default=str(
        Path(__file__).resolve().parent / "automation"))
    ap.add_argument("--sintetico", action="store_true",
                    help="guest usa X=52+Delta em vez do peer (teste local)")
    ap.add_argument("--pos", default="0x92A02020",
                    help="endereco da posicao do Raguna (default: BSS fixo)")
    return ap.parse_args()


def f32be(raw: bytes) -> float:
    return struct.unpack(">f", raw)[0]


def to_be_bytes(x: float, y: float, z: float) -> bytes:
    return struct.pack(">fff", x, y, z)


class Automacao:
    def __init__(self, root: Path):
        self.root = root
        self.commands = root / "commands"
        self.processed = root / "processed"
        self.failed = root / "failed"
        # O runner resolve caminhos RELATIVOS a partir da pasta de automacao.
        # Caminhos absolutos com espacos (ex.: "rf coop") falham.
        self.pos_rel = "pos.bin"
        self.pos_file = root / self.pos_rel
        for d in (self.commands, self.processed, self.failed):
            d.mkdir(parents=True, exist_ok=True)
        # Remove lixo de execucoes anteriores.
        for d in (self.commands, self.processed, self.failed):
            for f in d.glob("*"):
                try:
                    f.unlink()
                except OSError:
                    pass
        if self.pos_file.exists():
            self.pos_file.unlink()
        self.counter = 0

    def _enviar(self, texto: str) -> None:
        self.counter += 1
        nome = f"rfcoop_{time.time_ns()}_{self.counter:06d}.cmd"
        staging = self.root / "staging"
        staging.mkdir(parents=True, exist_ok=True)
        tmp = staging / (nome + ".tmp")
        final = staging / nome
        # Escreve em staging (fora da pasta que o runner varre) e so depois
        # move para commands. Evita o runner abrir um .tmp em uso (WinError 32).
        tmp.write_text(texto, encoding="utf-8")
        try:
            os.replace(tmp, final)
            os.replace(final, self.commands / nome)
        except PermissionError:
            try:
                tmp.unlink()
            except OSError:
                pass

    def ler_posicao(self) -> tuple[float, float, float] | None:
        if self.pos_file.exists():
            self.pos_file.unlink()
        # Le um bloco que cobre os tres offsets da matriz (0x0C, 0x1C, 0x2C).
        bloco = 0x30
        self._enviar(
            f"command=read_memory\n"
            f"address={hex(POS_ADDR)}\n"
            f"size={bloco}\n"
            f"path={self.pos_rel}\n"
        )
        fim = time.time() + CMD_TIMEOUT
        anterior = None
        while time.time() < fim:
            try:
                dados = self.pos_file.read_bytes()
                if len(dados) >= bloco:
                    atual = tuple(f32be(dados[o:o + 4]) for o in OFFS)
                    # Exige duas leituras iguais seguidas: o arquivo pode estar
                    # sendo escrito pelo runner no instante da leitura.
                    plausivel = (all(abs(v) < 100000 for v in atual)
                                 and max(abs(v) for v in atual) > 0.001)
                    if anterior == atual and plausivel:
                        return atual
                    anterior = atual
            except OSError:
                pass
            time.sleep(0.02)
        return None

    def escrever_posicao(self, x: float, y: float, z: float) -> None:
        # Escreve cada float no seu offset dentro da matriz 4x3.
        for valor, off in zip((x, y, z), OFFS):
            dados = struct.pack(">f", valor).hex()
            self._enviar(
                f"command=write_memory\n"
                f"address={hex(POS_ADDR + off)}\n"
                f"data={dados}\n"
            )


def main() -> int:
    global POS_ADDR
    args = parse_args()
    POS_ADDR = int(args.pos, 0)
    if args.port is None:
        args.port = 9002 if args.role == "guest" else 9001
    if args.peer_port is None:
        args.peer_port = 9001 if args.role == "guest" else 9002
    auto = Automacao(Path(args.automation_dir))

    sock = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    sock.bind(("127.0.0.1", args.port))
    sock.settimeout(0.01)

    seq = 0
    remoto: tuple[float, float, float] | None = None
    ultimo_seq = -1
    enviados = recebidos = 0
    inicio = time.time()
    ultimo_log = 0.0

    print(f"[rfcoop] role={args.role} porta={args.port} peer={args.peer}:{args.peer_port}")
    print(f"[rfcoop] automation-dir={args.automation_dir}")
    print(f"[rfcoop] endereco posicao={hex(POS_ADDR)} a {HZ} Hz")
    print("[rfcoop] Ctrl+C encerra.\n", flush=True)

    try:
        while True:
            agora = time.time()

            # Recebe posicao remota.
            try:
                dados, _ = sock.recvfrom(4096)
                msg = json.loads(dados.decode("utf-8"))
                s = int(msg.get("seq", -1))
                xyz = tuple(float(msg[k]) for k in "xyz")
                plausivel = (all(abs(v) < 100000 for v in xyz)
                             and max(abs(v) for v in xyz) > 0.001)
                if s > ultimo_seq and plausivel and all(math.isfinite(v) for v in xyz):
                    ultimo_seq = s
                    remoto = xyz  # type: ignore[assignment]
                    recebidos += 1
            except (socket.timeout, ValueError, OSError, KeyError, TypeError):
                pass

            # Le a posicao local e envia.
            local = auto.ler_posicao()
            if local and all(math.isfinite(v) for v in local):
                sock.sendto(
                    json.dumps({"seq": seq, "x": local[0], "y": local[1], "z": local[2]}).encode(),
                    (args.peer, args.peer_port),
                )
                seq += 1
                enviados += 1

                if args.role == "guest":
                    alvo = remoto
                    if args.sintetico:
                        delta = (30.0, 60.0, 100.0)[int((agora - inicio) / 2.0) % 3]
                        alvo = (52.0 + delta, 1.0, 323.0)
                    if alvo:
                        auto.escrever_posicao(*alvo)

            if agora - ultimo_log > 5.0:
                print(f"[rfcoop] enviados={enviados} recebidos={recebidos} "
                      f"local={local} remoto={remoto}", flush=True)
                ultimo_log = agora

            time.sleep(1.0 / HZ)
    except KeyboardInterrupt:
        print("\n[rfcoop] encerrado.", flush=True)
    finally:
        sock.close()
    return 0


if __name__ == "__main__":
    01-engenharia-reversa/executavel/sys.exit(main())
