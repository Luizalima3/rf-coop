"""Harness LSP do Lincitation para o RF-Coop (sem Neovim).

Inicia o binario do Lincitation via stdio, abre um arquivo, envia o prompt do
projeto e imprime os diagnosticos retornados. Nao escreve em RAM nem no jogo.

Uso:
    python testar_lincitation_lsp.py --arquivo <caminho.py> \
        --binario C:/Tools/rf-coop/lincitation/target/release/lincitation.exe \
        --endereco 127.0.0.1:11434 --modelo qwen2.5-coder:7b --timeout 600
"""
from __future__ import annotations

import argparse
import json
import os
import subprocess
import sys
import threading
import time
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
PROMPT_PADRAO = (
    "Aponte problemas concretos de memoria/ponteiros, PowerPC big-endian, "
    "Dolphin/processos, seguranca experimental e evidencias nao sustentadas. "
    "Se nao houver problema sustentado, retorne diagnostics vazio."
)


class LSP:
    def __init__(self, comando, cwd: Path, env: dict) -> None:
        self.proc = subprocess.Popen(
            comando, stdin=subprocess.PIPE, stdout=subprocess.PIPE,
            stderr=subprocess.PIPE, cwd=str(cwd), env=env,
        )
        self.proximo_id = 0
        self.avisos: list[str] = []

    def _enviar(self, mensagem: dict) -> None:
        corpo = json.dumps(mensagem).encode("utf-8")
        self.proc.stdin.write(f"Content-Length: {len(corpo)}\r\n\r\n".encode() + corpo)
        self.proc.stdin.flush()

    def _ler(self) -> dict:
        cabecalhos = {}
        while True:
            linha = self.proc.stdout.readline()
            if not linha:
                raise EOFError("servidor LSP encerrou a saida")
            linha = linha.decode("ascii", "replace").strip()
            if not linha:
                break
            chave, _, valor = linha.partition(":")
            cabecalhos[chave.lower()] = valor.strip()
        tamanho = int(cabecalhos.get("content-length", "0"))
        if tamanho <= 0:
            raise ValueError(f"mensagem LSP sem Content-Length: {cabecalhos}")
        return json.loads(self.proc.stdout.read(tamanho))

    def requisitar(self, metodo: str, params: dict | None = None) -> int:
        self.proximo_id += 1
        self._enviar({"jsonrpc": "2.0", "id": self.proximo_id, "method": metodo,
                      "params": params or {}})
        return self.proximo_id

    def notificar(self, metodo: str, params: dict | None = None) -> None:
        self._enviar({"jsonrpc": "2.0", "method": metodo, "params": params or {}})

    def esperar(self, id_: int, timeout: float) -> dict:
        limite = time.time() + timeout
        while time.time() < limite:
            mensagem = self._ler()
            if mensagem.get("id") == id_ and ("result" in mensagem or "error" in mensagem):
                return mensagem
            if "id" in mensagem and "method" in mensagem:
                # requisicao do servidor para o cliente: responder de forma neutra
                self._enviar({"jsonrpc": "2.0", "id": mensagem["id"], "result": None})
            elif "method" in mensagem:
                self.avisos.append(mensagem["method"])
        raise TimeoutError(f"sem resposta para id {id_} em {timeout}s")

    def encerrar(self) -> None:
        try:
            self.requisitar("shutdown")
            self.notificar("exit")
        except Exception:
            pass
        try:
            self.proc.wait(timeout=10)
        except subprocess.TimeoutExpired:
            self.proc.kill()


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--arquivo", type=Path, required=True)
    parser.add_argument("--binario", type=Path,
                        default=Path(r"C:\Tools\rf-coop\lincitation\target\release\lincitation.exe"))
    parser.add_argument("--endereco", default="127.0.0.1:11434")
    parser.add_argument("--modelo", default="qwen2.5-coder:7b")
    parser.add_argument("--temperatura", default="0.2")
    parser.add_argument("--prompt", default=PROMPT_PADRAO)
    parser.add_argument("--timeout", type=float, default=600.0)
    parser.add_argument("--saida", type=Path, default=None)
    args = parser.parse_args(argv)

    if not args.binario.is_file():
        print(f"ERRO: binario nao encontrado: {args.binario}")
        return 2
    texto = args.arquivo.read_text(encoding="utf-8", errors="replace")
    uri = args.arquivo.resolve().as_uri()

    env = os.environ.copy()
    env.setdefault("OPENAI_API_KEY", "ollama-local")  # Ollama nao exige; evita erro do cliente
    comando = [
        str(args.binario),
        "--inference-server-address", args.endereco,
        "--model", args.modelo,
        "--temperature", args.temperatura,
    ]
    # o prompt de sistema e lido de ./prompts/system_prompt.txt relativo ao CWD
    cwd = Path(r"C:\Tools\rf-coop\lincitation-rfcoop")
    lsp = LSP(comando, cwd, env)
    try:
        id_init = lsp.requisitar("initialize", {
            "processId": os.getpid(),
            "rootUri": args.arquivo.resolve().parent.as_uri(),
            "capabilities": {"textDocument": {"diagnostic": {}}},
        })
        lsp.esperar(id_init, 60)
        lsp.notificar("initialized", {})
        lsp.notificar("textDocument/didOpen", {
            "textDocument": {"uri": uri, "languageId": "python", "version": 1, "text": texto},
        })
        lsp.notificar("experimental/didChangePrompt", {"prompt": args.prompt})
        id_diag = lsp.requisitar("textDocument/diagnostic", {
            "identifier": "lincitation",
            "textDocument": {"uri": uri},
        })
        resposta = lsp.esperar(id_diag, args.timeout)
    finally:
        lsp.encerrar()

    try:
        erro = lsp.proc.stderr.read().decode("utf-8", "replace")
    except Exception:
        erro = ""
    if erro.strip():
        print("--- stderr do servidor ---")
        print(erro[-2000:])

    if args.saida:
        args.saida.parent.mkdir(parents=True, exist_ok=True)
        args.saida.write_text(json.dumps(resposta, ensure_ascii=False, indent=2), encoding="utf-8")
    print(json.dumps(resposta, ensure_ascii=False, indent=2))
    return 0 if "result" in resposta else 1


if __name__ == "__main__":
    raise SystemExit(main())
