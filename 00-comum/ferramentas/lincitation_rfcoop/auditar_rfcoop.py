"""Auditor Lincitation em lote para o fluxo do RF-Coop/OpenCode.

- Fatia arquivos longos em blocos de linhas com sobreposicao de contexto e
  converte as linhas locais de volta para o arquivo original.
- Valida cada resposta LSP: `error`, ausencia de `result` ou diagnostico
  invalido viram ERRO (nunca "0 diagnosticos").
- Preserva o caminho relativo dos arquivos nos JSONs (sem colisao de nomes).
- Registra no RESUMO.md arquivos ignorados, falhas e timeouts.
- Executa um arquivo por vez (um modelo carregado por vez).

Uso:
    python auditar_rfcoop.py --alvos <arq.py|dir> [...] --tamanho-fatia 120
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

from lsp_validacao import validar_diagnosticos

RAIZ = Path(__file__).resolve().parents[3]
HARNESS = Path(__file__).resolve().parent / "testar_lincitation_lsp.py"
BINARIO = Path(r"C:\Tools\rf-coop\lincitation\target\release\lincitation.exe")
CWD_SERVIDOR = Path(r"C:\Tools\rf-coop\lincitation-rfcoop")
OLLAMA = "127.0.0.1:11434"
PROMPT = (
    "Aponte problemas concretos de memoria/ponteiros, PowerPC big-endian, "
    "Dolphin/processos, seguranca experimental e evidencias nao sustentadas."
)


def inferencia_ok(endereco: str) -> bool:
    host, _, porta = endereco.partition(":")
    try:
        with urllib.request.urlopen(f"http://{host}:{porta or '80'}/v1/models", timeout=5) as r:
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


def planejar_fatias(linhas: list[str], tamanho: int, sobreposicao: int) -> list[tuple[int, int]]:
    """Retorna [(inicio, fim)] 0-based, com sobreposicao, cobrindo o arquivo."""
    if tamanho <= 0:
        raise ValueError("tamanho da fatia deve ser > 0")
    if not 0 <= sobreposicao < tamanho:
        raise ValueError("sobreposicao deve estar em [0, tamanho)")
    if len(linhas) <= tamanho:
        return [(0, len(linhas))]
    passo = tamanho - sobreposicao
    fatias = []
    inicio = 0
    while inicio < len(linhas):
        fim = min(inicio + tamanho, len(linhas))
        fatias.append((inicio, fim))
        if fim == len(linhas):
            break
        inicio += passo
    return fatias


def caminho_relativo(arquivo: Path) -> Path:
    try:
        return arquivo.resolve().relative_to(RAIZ)
    except ValueError:
        return Path(*arquivo.resolve().parts[1:])


def validar_resposta(resposta: dict, max_linha: int | None = None) -> tuple[str, str | None, list[dict]]:
    """Retorna (status, erro, diagnosticos). Nunca trata erro como zero."""
    if not isinstance(resposta, dict):
        return "ERRO", "resposta nao e objeto", []
    if "error" in resposta:
        erro = resposta["error"]
        return "ERRO", f"{erro.get('code')}: {erro.get('message')}", []
    if "result" not in resposta:
        return "ERRO", "resposta sem result", []
    itens = resposta["result"].get("items", [])
    status, erro = validar_diagnosticos(itens, max_linha)
    if status != "OK":
        return "ERRO", erro, []
    return "OK", None, itens


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--alvos", nargs="*", type=Path, default=None,
                        help="arquivos/diretorios; vazio usa 00-comum/ferramentas/debugger_dolphin")
    parser.add_argument("--limite-bytes", type=int, default=400_000)
    parser.add_argument("--tamanho-fatia", type=int, default=60)
    parser.add_argument("--sobreposicao", type=int, default=10)
    parser.add_argument("--endereco", default=OLLAMA)
    parser.add_argument("--modelo", default="qwen2.5-coder:7b")
    parser.add_argument("--timeout", type=float, default=300.0)
    parser.add_argument("--saida", type=Path, default=None)
    parser.add_argument("--dry-run", action="store_true")
    args = parser.parse_args(argv)

    aceitos, ignorados = listar_alvos(
        args.alvos or [RAIZ / "00-comum" / "ferramentas" / "debugger_dolphin"],
        args.limite_bytes,
    )
    if not aceitos:
        print("nenhum arquivo .py elegivel")
        return 2
    if args.dry_run:
        for arquivo in aceitos:
            linhas = arquivo.read_text(encoding="utf-8", errors="replace").splitlines()
            fatias = planejar_fatias(linhas, args.tamanho_fatia, args.sobreposicao)
            print(f"{arquivo} ({len(linhas)} linhas) -> {len(fatias)} fatia(s): "
                  f"{[(i + 1, f) for i, f in fatias]}")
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
        linhas = arquivo.read_text(encoding="utf-8", errors="replace").splitlines()
        fatias = planejar_fatias(linhas, args.tamanho_fatia, args.sobreposicao)
        rel = caminho_relativo(arquivo).with_suffix("")
        destino_dir = saida / rel
        destino_dir.mkdir(parents=True, exist_ok=True)
        item = {
            "arquivo": str(arquivo), "relativo": str(rel), "linhas": len(linhas),
            "fatias": len(fatias), "status": "OK", "diagnosticos": 0,
            "fatias_ok": 0, "fatias_erro": 0,
            "erros": [], "timeouts": [], "duracao_s": 0.0,
            "prompt_sistema": None,
        }
        vistos = set()
        for n, (inicio, fim) in enumerate(fatias):
            trecho = destino_dir / f"_fatia_{n:03d}_{inicio + 1}_{fim}.py"
            trecho.write_text("\n".join(linhas[inicio:fim]) + "\n", encoding="utf-8")
            destino = destino_dir / f"parte_{n:03d}.json"
            prompt = PROMPT
            if len(fatias) > 1:
                prompt += (
                    f" O documento e o trecho das linhas {inicio + 1}-{fim} de "
                    f"{len(linhas)}; reporte apenas o que estiver nele."
                )
            print(f"=== {arquivo} fatia {n + 1}/{len(fatias)} "
                  f"(linhas {inicio + 1}-{fim}) -> {destino}", flush=True)
            t0 = time.time()
            try:
                processo = subprocess.run(
                    [sys.executable, str(HARNESS), "--arquivo", str(trecho),
                     "--binario", str(BINARIO), "--endereco", args.endereco,
                     "--modelo", args.modelo, "--prompt", prompt,
                     "--temperatura", "0.2", "--linha-base", str(inicio),
                     "--cwd", str(CWD_SERVIDOR),
                     "--timeout", str(args.timeout), "--saida", str(destino)],
                    capture_output=True, text=True, timeout=args.timeout + 120,
                )
                codigo = processo.returncode
            except subprocess.TimeoutExpired:
                item["timeouts"].append(f"parte {n:03d}")
                item["fatias_erro"] += 1
                item["status"] = "TIMEOUT"
                continue
            except Exception as erro:  # noqa: BLE001
                item["erros"].append(f"parte {n:03d}: {erro!r}")
                item["fatias_erro"] += 1
                item["status"] = "ERRO"
                continue
            finally:
                item["duracao_s"] += round(time.time() - t0, 2)
            if not destino.exists():
                item["erros"].append(f"parte {n:03d}: sem JSON de saida (codigo {codigo})")
                item["fatias_erro"] += 1
                item["status"] = "ERRO"
                continue
            try:
                resposta = json.loads(destino.read_text(encoding="utf-8"))
            except (OSError, json.JSONDecodeError) as erro:
                item["erros"].append(f"parte {n:03d}: JSON invalido ({erro!r})")
                item["fatias_erro"] += 1
                item["status"] = "ERRO"
                continue
            item["prompt_sistema"] = resposta.get("prompt_sistema")
            status, erro, diagnosticos = validar_resposta(resposta, max_linha=len(linhas))
            if status != "OK":
                item["erros"].append(f"parte {n:03d}: {erro}")
                item["fatias_erro"] += 1
                item["status"] = "ERRO"
                continue
            item["fatias_ok"] += 1
            for diag in diagnosticos:
                chave = (diag.get("message"), diag["range"]["start"]["line"])
                if chave not in vistos:
                    vistos.add(chave)
                    item["diagnosticos"] += 1
        resultados.append(item)
        print(json.dumps(item, ensure_ascii=False), flush=True)

    linhas_md = [
        "# Auditoria Lincitation RF-Coop", "",
        f"Data: {datetime.now().isoformat(timespec='seconds')}",
        f"Modelo: {args.modelo} | Inferencia: {args.endereco}",
        f"Fatia: {args.tamanho_fatia} linhas | Sobreposicao: {args.sobreposicao}",
        "",
        "| Arquivo | Fatias | Status | Diagnósticos (fatias OK) | Duração (s) |",
        "|---|---:|---|---:|---:|",
    ]
    for item in resultados:
        linhas_md.append(
            f"| {item['relativo']} | {item['fatias']} | {item['status']} | "
            f"{item['diagnosticos']} ({item['fatias_ok']}/{item['fatias']}) | "
            f"{item['duracao_s']} |"
        )
    if ignorados:
        linhas_md += ["", "## Ignorados por tamanho", ""]
        linhas_md += [f"- {i} ({i.stat().st_size} B)" for i in ignorados]
    falhas = [i for i in resultados if i["status"] != "OK"]
    if falhas:
        linhas_md += ["", "## Falhas", ""]
        for item in falhas:
            linhas_md.append(
                f"- {item['relativo']}: status={item['status']} "
                f"erros={item['erros']} timeouts={item['timeouts']}"
            )
    (saida / "RESUMO.md").write_text("\n".join(linhas_md) + "\n", encoding="utf-8")
    (saida / "resultados.json").write_text(
        json.dumps(resultados, ensure_ascii=False, indent=2), encoding="utf-8")
    print("RESUMO:", saida / "RESUMO.md")
    return 0 if all(i["status"] == "OK" for i in resultados) else 1


if __name__ == "__main__":
    raise SystemExit(main())
