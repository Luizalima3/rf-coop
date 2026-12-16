"""Auditor Lincitation em lote para o fluxo do RF-Coop/OpenCode.

Executa o harness LSP sequencialmente (um modelo carregado por vez), com:
- validacao previa do binario e do servidor de inferencia;
- limite de tamanho por arquivo (arquivos grandes sao analisados
  separadamente, evitando divisao desnecessaria GPU/CPU);
- JSON por arquivo + RESUMO.md consolidado.

Uso:
    python auditar_rfcoop.py --alvos 00-comum/ferramentas/debug/coleta_movimento.py
    python auditar_rfcoop.py --alvos 00-comum/ferramentas/debug --limite-bytes 200000
    python auditar_rfcoop.py --alvos <arquivo> --dry-run
"""
from __future__ import annotations

import argparse
import json
import subprocess
import sys
import time
import urllib.request
from datetime import datetime
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
HARNESS = Path(__file__).resolve().parent / "testar_lincitation_lsp.py"
BINARIO = Path(r"C:\Tools\rf-coop\lincitation\target\release\lincitation.exe")
OLLAMA = "127.0.0.1:11434"
PROMPT = (
    "Aponte problemas concretos de memoria/ponteiros, PowerPC big-endian, "
    "Dolphin/processos, seguranca experimental e evidencias nao sustentadas. "
    "Se nao houver problema sustentado, retorne diagnostics vazio."
)


def inferencia_ok(endereco: str) -> bool:
    host = endereco.split(":")[0]
    porta = endereco.split(":")[1] if ":" in endereco else "80"
    try:
        with urllib.request.urlopen(f"http://{host}:{porta}/v1/models", timeout=5) as r:
            return r.status == 200
    except Exception:
        return False


def listar_alvos(caminhos: list[Path], limite_bytes: int) -> tuple[list[Path], list[Path]]:
    aceitos, ignorados = [], []
    for caminho in caminhos:
        arquivos = sorted(caminho.rglob("*.py")) if caminho.is_dir() else [caminho]
        for arquivo in arquivos:
            if not arquivo.is_file() or arquivo.suffix != ".py":
                continue
            if arquivo.stat().st_size > limite_bytes:
                ignorados.append(arquivo)
            else:
                aceitos.append(arquivo)
    return aceitos, ignorados


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--alvos", nargs="+", type=Path, required=True)
    parser.add_argument("--limite-bytes", type=int, default=200_000)
    parser.add_argument("--endereco", default=OLLAMA)
    parser.add_argument("--modelo", default="qwen2.5-coder:7b")
    parser.add_argument("--timeout", type=float, default=900.0)
    parser.add_argument("--saida", type=Path, default=None)
    parser.add_argument("--dry-run", action="store_true")
    args = parser.parse_args(argv)

    aceitos, ignorados = listar_alvos(args.alvos, args.limite_bytes)
    for arquivo in ignorados:
        print(f"IGNORADO (>{args.limite_bytes} B): {arquivo}")
    if not aceitos:
        print("nenhum arquivo .py elegivel")
        return 2
    if args.dry_run:
        for arquivo in aceitos:
            print(f"analisaria: {arquivo} ({arquivo.stat().st_size} B)")
        return 0
    if not BINARIO.is_file():
        print(f"ERRO: binario do Lincitation ausente: {BINARIO}")
        return 2
    if not inferencia_ok(args.endereco):
        print(f"ERRO: servidor de inferencia inacessivel em {args.endereco}")
        return 2

    saida = args.saida or (
        RAIZ / "00-comum" / "evidencias" / "lincitation"
        / f"auditoria_{datetime.now():%Y%m%d_%H%M%S}"
    )
    saida.mkdir(parents=True, exist_ok=True)
    resultados = []
    for arquivo in aceitos:
        destino = saida / (arquivo.stem + ".json")
        print(f"=== auditando {arquivo} -> {destino}", flush=True)
        t0 = time.time()
        processo = subprocess.run(
            [sys.executable, str(HARNESS), "--arquivo", str(arquivo),
             "--binario", str(BINARIO), "--endereco", args.endereco,
             "--modelo", args.modelo, "--prompt", PROMPT,
             "--timeout", str(args.timeout), "--saida", str(destino)],
            capture_output=True, text=True, timeout=args.timeout + 120,
        )
        duracao = round(time.time() - t0, 2)
        item = {"arquivo": str(arquivo), "duracao_s": duracao, "saida": str(destino),
                "codigo": processo.returncode}
        if destino.exists():
            resposta = json.loads(destino.read_text(encoding="utf-8"))
            itens = resposta.get("result", {}).get("items", [])
            item["diagnosticos"] = len(itens)
            item["mensagens"] = [d.get("message", "")[:160] for d in itens]
            item["medicoes"] = resposta.get("medicoes", {}).get("resumo")
        else:
            item["erro"] = (processo.stderr or processo.stdout)[-500:]
        resultados.append(item)
        print(json.dumps(item, ensure_ascii=False), flush=True)

    linhas = ["# Auditoria Lincitation RF-Coop", "",
              f"Data: {datetime.now().isoformat(timespec='seconds')}",
              f"Modelo: {args.modelo} | Inferencia: {args.endereco}", "",
              "| Arquivo | Diagnósticos | Duração (s) | GPU/CPU |",
              "|---|---:|---:|---|"]
    for item in resultados:
        gpu = (item.get("medicoes") or {}).get("processador_ollama_ps")
        linhas.append(
            f"| {Path(item['arquivo']).name} | {item.get('diagnosticos', 'ERRO')} | "
            f"{item['duracao_s']} | {gpu} |"
        )
    (saida / "RESUMO.md").write_text("\n".join(linhas) + "\n", encoding="utf-8")
    (saida / "resultados.json").write_text(
        json.dumps(resultados, ensure_ascii=False, indent=2), encoding="utf-8")
    print("RESUMO:", saida / "RESUMO.md")
    return 0 if all(i["codigo"] == 0 for i in resultados) else 1


if __name__ == "__main__":
    raise SystemExit(main())
