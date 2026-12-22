"""Captura do escritor de uma coordenada via watchpoint de hardware (GDB stub).

Etapas separadas e registradas, para distinguir:
  TRANSPORTE  - conectar, parar, consultar estado;
  CALIBRACAO  - Z2 no contador de frame e parada REAL causada por watchpoint;
  CAPTURA     - so depois da calibracao, arma os candidatos e espera a escrita.

- Enderecos alinhados a 8 usam watchpoint de 8 bytes; os demais usam 4 bytes.
- Cada watchpoint e armado individualmente e o resultado de cada um e registrado.
- Se halt/estado falhar, interrompe, grava o erro e NAO declara watchpoints instalados.
- A descoberta dos enderecos pode ser feita na mesma sessao do stub.

Nao escreve na RAM do jogo.
"""
from __future__ import annotations

import argparse
import json
import os
import subprocess
import sys
import time
from datetime import datetime
from pathlib import Path

RAIZ_PROJETO = Path(__file__).resolve().parents[3]
MCP_PADRAO = Path(os.environ.get("RFCOOP_MCP_DIR", r"C:\Tools\rf-coop\dolphin-debugger-mcp"))
SIMBOLOS = Path(os.environ.get(
    "RFCOOP_SYMBOLS",
    RAIZ_PROJETO / "01-engenharia-reversa" / "decomp" / "decomp_ruf" / "config" / "symbols.txt"))
GATILHO_PADRAO = Path(os.environ.get("RFCOOP_TRIGGER", r"C:\Tools\rf-coop\watch.trigger"))


class FalhaTransporte(RuntimeError):
    pass


def decidir_enderecos(explicitos, descobrir_end: bool, sem_descoberta: bool):
    """Enderecos explicitos vencem sempre; None pede descoberta (T71)."""
    if explicitos:
        return list(explicitos)
    if descobrir_end or not sem_descoberta:
        return None
    raise ValueError("--sem-descoberta sem --enderecos: nada a observar")


def calcular_tamanho(endereco: int, forcado: int | None = None) -> int:
    """Tamanho do watchpoint: forcado (4/8) se dado; senao 8 se alinhado a 8, senao 4.

    Para observar um unico campo de 4 bytes (ex.: ator+0x10) num endereco
    alinhado a 8, `forcado=4` evita expandir para 8 bytes (T70).
    """
    if forcado is not None:
        if forcado not in (1, 2, 4, 8):
            raise ValueError("tamanho de watchpoint invalido: %r" % (forcado,))
        return forcado
    return 8 if endereco % 8 == 0 else 4


class Sessao:
    def __init__(self, cliente, simb):
        self.cliente = cliente
        self.simb = simb
        self.log: list[dict] = []

    def registra(self, etapa: str, **dados) -> None:
        item = {"etapa": etapa, "t": datetime.now().isoformat(timespec="milliseconds"), **dados}
        self.log.append(item)
        print(json.dumps(item, ensure_ascii=False), flush=True)

    def drenar(self) -> None:
        try:
            self.cliente._drain(timeout=0.05)  # noqa: SLF001 - limpeza controlada do buffer
        except Exception:  # noqa: BLE001
            pass

    def halt_robusto(self, tentativas: int = 3) -> str:
        for n in range(1, tentativas + 1):
            self.drenar()
            try:
                self.cliente._send_raw(b"\x03")  # noqa: SLF001
                resposta = self.cliente.recv_packet(timeout=5)
                self.cliente.running = False
                self.registra("halt", tentativa=n, resposta=resposta)
                return resposta
            except Exception as erro:  # noqa: BLE001
                self.registra("halt_falhou", tentativa=n, erro=repr(erro))
        raise FalhaTransporte("halt nao respondeu apos tentativas")

    def z2(self, endereco: int, tamanho: int, tentativas: int = 3) -> None:
        """Instala um watchpoint de escrita com drenagem e retentativa."""
        for n in range(1, tentativas + 1):
            self.drenar()
            try:
                self.cliente.add_breakpoint(endereco, 2, tamanho)  # Z2
                self.registra("z2_ok", endereco=f"0x{endereco:08X}", tamanho=tamanho, tentativa=n)
                return
            except Exception as erro:  # noqa: BLE001
                self.registra("z2_falhou", endereco=f"0x{endereco:08X}", tamanho=tamanho,
                              tentativa=n, erro=repr(erro))
                time.sleep(0.3)
        raise FalhaTransporte(f"Z2 em 0x{endereco:08X} recusado {tentativas}x")

    def calibrar(self, endereco: int) -> dict:
        self.halt_robusto()
        self.z2(endereco, 4)
        self.cliente.resume()
        resposta = self.cliente.wait_stop(timeout=15)
        if resposta is None:
            self.cliente.remove_breakpoint(endereco, 2, 4)
            raise FalhaTransporte("watchpoint de calibracao NAO disparou")
        if "watch" not in resposta.lower():
            self.cliente.remove_breakpoint(endereco, 2, 4)
            raise FalhaTransporte(f"parada sem motivo watch: {resposta!r}")
        pc = self.cliente.read_reg("pc")
        lr = self.cliente.read_reg("lr")
        self.cliente.remove_breakpoint(endereco, 2, 4)
        dados = {"endereco": f"0x{endereco:08X}", "resposta": resposta,
                 "pc": f"0x{pc:08X}", "lr": f"0x{lr:08X}",
                 "pc_simbolo": self.simb.resolve(pc)["label"],
                 "lr_simbolo": self.simb.resolve(lr)["label"]}
        self.registra("calibracao_ok", **dados)
        return dados

    def armar(self, enderecos: list[int], tamanho_forcado: int | None = None) -> list[dict]:
        instalados = []
        for endereco in enderecos:
            tamanho = calcular_tamanho(endereco, tamanho_forcado)
            base = endereco & ~(tamanho - 1)
            try:
                self.z2(base, tamanho)
                item = {"endereco": f"0x{base:08X}", "tamanho": tamanho, "status": "OK"}
            except Exception as erro:  # noqa: BLE001
                item = {"endereco": f"0x{base:08X}", "tamanho": tamanho,
                        "status": f"FALHA: {erro!r}"}
            self.registra("armar", **item)
            instalados.append(item)
        return instalados

    def remover(self, instalados: list[dict]) -> None:
        for item in instalados:
            if item["status"] != "OK":
                continue
            try:
                self.cliente.remove_breakpoint(int(item["endereco"], 16), 2, item["tamanho"])
                self.registra("removido", endereco=item["endereco"])
            except Exception as erro:  # noqa: BLE001
                self.registra("remover_falhou", endereco=item["endereco"], erro=repr(erro))

    def capturar(self, timeout: float) -> dict | None:
        self.cliente.resume()
        self.registra("aguardando_escrita")
        resposta = self.cliente.wait_stop(timeout=timeout)
        if resposta is None:
            self.registra("sem_hit", timeout=timeout)
            return None
        regs = {}
        for nome in [f"r{i}" for i in range(32)] + ["pc", "lr", "ctr", "cr", "xer", "msr"]:
            try:
                regs[nome] = self.cliente.read_reg(nome)
            except Exception:  # noqa: BLE001
                regs[nome] = None
        try:
            stack = self.cliente.read_memory(regs.get("r1") or 0, 0x40).hex()
        except Exception:  # noqa: BLE001
            stack = None
        dados = {
            "resposta": resposta,
            "pc": regs.get("pc"), "lr": regs.get("lr"),
            "pc_simbolo": self.simb.resolve(regs["pc"])["label"] if regs.get("pc") else None,
            "lr_simbolo": self.simb.resolve(regs["lr"])["label"] if regs.get("lr") else None,
            "registradores": regs, "stack_r1": stack,
        }
        self.registra("hit", resposta=resposta, pc=dados["pc_simbolo"], lr=dados["lr_simbolo"])
        return dados


def descobrir(enderecos: list[int], saida: Path, timeout: float) -> list[int]:
    scan = Path(__file__).resolve().parent / "varrer_condicionada_stick.py"
    subprocess.run([sys.executable, str(scan), "--saida", str(saida)],
                   timeout=timeout, check=False)
    dados = json.loads(saida.read_text(encoding="utf-8"))
    encontrados = []
    for candidato in dados.get("candidatos", []):
        endereco = int(candidato["endereco"], 16)
        if any(abs(endereco - e) < 0x10 for e in encontrados):
            continue
        encontrados.append(endereco)
        if len(encontrados) >= 4:
            break
    return encontrados


def escolher(descobertos: list[int]) -> list[int]:
    """Cobre o bloco de 16 B do topo com 2 watchpoints alinhados + 2 de outros clusters."""
    if not descobertos:
        return []
    base = descobertos[0] & ~0x7
    escolhas = [base, base + 8]
    for endereco in descobertos[1:]:
        if all(abs(endereco - e) >= 0x10 for e in escolhas):
            escolhas.append(endereco & ~0x3)
        if len(escolhas) >= 4:
            break
    return escolhas[:4]


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--mcp", type=Path, default=MCP_PADRAO)
    parser.add_argument("--host", default="127.0.0.1")
    parser.add_argument("--porta", type=int, default=2159)
    parser.add_argument("--timeout-gdb", type=float, default=10.0)
    parser.add_argument("--enderecos", nargs="+", type=lambda x: int(x, 0), default=None)
    parser.add_argument("--calibrar", type=lambda x: int(x, 0), default=0x80570FF4)
    parser.add_argument("--gatilho", type=Path, default=GATILHO_PADRAO)
    parser.add_argument("--saida", type=Path,
                        default=RAIZ_PROJETO / "00-comum" / "evidencias" / "watchpoint_captura.json")
    parser.add_argument("--espera-conexao", type=float, default=600.0)
    parser.add_argument("--espera-hit", type=float, default=300.0)
    parser.add_argument("--sem-descoberta", action="store_true",
                        help="(legado) nunca descobrir automaticamente")
    parser.add_argument("--descobrir", action="store_true",
                        help="descobrir enderecos nesta sessao (ignorado se --enderecos for dado)")
    parser.add_argument("--tamanho-watchpoint", type=int, default=None,
                        choices=[1, 2, 4, 8],
                        help="forca o tamanho do watchpoint (4 para um float isolado)")
    parser.add_argument("--timeout-descoberta", type=float, default=240.0)
    args = parser.parse_args(argv)

    sys.path.insert(0, str(args.mcp))
    os.environ.setdefault("DOLPHIN_SYMBOLS_FILE", str(SIMBOLOS))
    from rsp import RSPClient  # noqa: E402
    from symbols import SymbolDB  # noqa: E402

    simb = SymbolDB("RUFEMV")
    cliente = RSPClient(args.host, args.porta, timeout=args.timeout_gdb)
    sessao = Sessao(cliente, simb)
    resultado = {"status": "INICIADO", "quando": datetime.now().isoformat(timespec="seconds")}

    print(f"esperando GDB stub em {args.host}:{args.porta} ...", flush=True)
    inicio = time.time()
    while True:
        try:
            cliente.connect()
            break
        except OSError as erro:
            if time.time() - inicio > args.espera_conexao:
                resultado.update(status="FALHA_CONEXAO", erro=repr(erro), log=sessao.log)
                args.saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
                print("ERRO: stub nao abriu:", erro, flush=True)
                return 2
            time.sleep(0.5)
    sessao.registra("conectado", halt_reason=cliente.halt_reason())
    cliente.resume()
    print("jogo retomado; carregue o save. Esperando gatilho:", args.gatilho, flush=True)

    while not args.gatilho.exists():
        time.sleep(1.0)
    args.gatilho.unlink(missing_ok=True)
    sessao.registra("gatilho")

    instalados: list[dict] = []
    try:
        enderecos = decidir_enderecos(args.enderecos, args.descobrir, args.sem_descoberta)
        if enderecos is None:
            print("descobrindo enderecos nesta sessao (alterne parado/andando)...", flush=True)
            descobertos = descobrir([], RAIZ_PROJETO / ".tmp5" / "scan_watch.json",
                                    args.timeout_descoberta)
            sessao.registra("descoberta", enderecos=[f"0x{e:08X}" for e in descobertos])
            enderecos = escolher(descobertos)
        if not enderecos:
            raise FalhaTransporte("nenhum endereco para armar")

        calibracao = sessao.calibrar(args.calibrar)
        if calibracao.get("resposta", "").lower().find("watch") < 0:
            raise FalhaTransporte("calibracao sem motivo watch")

        instalados = sessao.armar(enderecos, args.tamanho_watchpoint)
        if not any(i["status"] == "OK" for i in instalados):
            raise FalhaTransporte("nenhum watchpoint candidato instalado")
        captura = sessao.capturar(args.espera_hit)
        resultado.update(
            status="CAPTURADO" if captura else "SEM_HIT",
            calibracao=calibracao, watchpoints=instalados, captura=captura,
        )
    except FalhaTransporte as erro:
        resultado.update(status="FALHA_TECNICA", erro=str(erro))
        print("FALHA:", erro, flush=True)
    except Exception as erro:  # noqa: BLE001
        resultado.update(status="FALHA_INESPERADA", erro=repr(erro))
        print("FALHA INESPERADA:", repr(erro), flush=True)
    finally:
        if instalados:
            try:
                sessao.remover(instalados)
            except Exception:  # noqa: BLE001
                pass
        try:
            cliente.resume()
        except Exception:  # noqa: BLE001
            pass
        resultado["log"] = sessao.log
        args.saida.parent.mkdir(parents=True, exist_ok=True)
        args.saida.write_text(json.dumps(resultado, ensure_ascii=False, indent=2), encoding="utf-8")
        print("STATUS:", resultado["status"], "| SALVO:", args.saida, flush=True)
    return 0 if resultado["status"] == "CAPTURADO" else 1


if __name__ == "__main__":
    raise SystemExit(main())
