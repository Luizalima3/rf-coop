"""Auditoria de publicacao (T105): dados locais rastreados pelo git.

Classifica caminhos do INDICE; categorias duras (perfil de usuario, saves,
logs de runtime e dumps de sessao) nao devem constar no indice —
.gitignore sozinho NAO protege arquivo ja rastreado. O guard e local e
voluntario: uma adicao forcada (`git add -f`) so e detectada na proxima
execucao desta auditoria/suite; nao ha bloqueio automatico de commit.

Contagens de caminho local absoluto sao reportadas SEPARADAMENTE para os
caminhos do indice lidos em disco e para os blobs do indice; sao estados
distintos e nenhum dos dois e descrito como o outro. Limites da varredura
de texto: apenas extensoes .py/.md/.ini/.txt/.cmd/.ps1/.json/.jsonl, ate
1 MB por arquivo; padroes/limites nao cobrem todo dado local possivel nem
outras extensoes/codificacoes. Erros contam como omitidos, nunca como
limpos. Indice com conflito (`ls-files -s` multi-estagios) e reportado a
parte, sem contagem unica, e a saida principal retorna 2. Saida zero nas categorias
duras cobre SOMENTE as categorias implementadas aqui — nao prova ausencia
geral de dados locais em outras formas/pastas.

Uso: python auditoria_publicacao.py [--raiz DIR]
Exit 1 se houver violacao dura no indice; 0 caso contrario.
"""
from __future__ import annotations

import argparse
import re
import subprocess
from pathlib import Path

# {1,2} separadores: em JSON o caminho vem escapado (C:\\Users\\... = duas
# barras no blob); uma regex de barra unica nao reconheceria esse caso.
PADRAO_CAMINHO_LOCAL = re.compile(
    r"[A-Za-z]:(?:\\|/){1,2}Users(?:\\|/){1,2}|E:(?:\\|/){1,2}GAMES(?:\\|/){1,2}")
PADRAO_BYTES = re.compile(
    rb"[A-Za-z]:(?:\\|/){1,2}Users(?:\\|/){1,2}|E:(?:\\|/){1,2}GAMES(?:\\|/){1,2}")
DUMP_PREFIXOS = ("backup_", "buffer_nome_talk_", "captura_", "diff_")
EXTENSOES_TEXTO = (".py", ".md", ".ini", ".txt", ".cmd", ".ps1",
                   ".json", ".jsonl")

CATEGORIAS_DURAS = {"perfil_usuario", "save", "runtime_log", "dump_sessao"}


def classificar(caminho: str) -> str:
    p = caminho.replace("\\", "/")
    if "/perfis/dolphin" in p or p.startswith("perfis/"):
        return "perfil_usuario"
    if "/StateSaves/" in p or p.endswith(".sav") or re.search(r"\.s\d\d$", p):
        return "save"
    if "evidencias/ponte/" in p or (p.endswith(".jsonl") and "evidencias/" in p):
        return "runtime_log"
    nome = p.rsplit("/", 1)[-1]
    if "evidencias/controller_v2/" in p and nome.endswith(".json") and (
            nome.startswith(DUMP_PREFIXOS) or "_backup_" in nome):
        return "dump_sessao"
    if p.endswith(".bin") and "evidencias/" in p:
        return "binario_versionado"
    return "outro"


def auditar(caminhos):
    por_categoria, violacoes = {}, []
    for c in caminhos:
        cat = classificar(c)
        por_categoria[cat] = por_categoria.get(cat, 0) + 1
        if cat in CATEGORIAS_DURAS:
            violacoes.append(c)
    return {"total": len(caminhos), "por_categoria": por_categoria,
            "violacoes_duras": sorted(violacoes)}


def parsear_ls_files_z(dados: bytes):
    """Parseia `git ls-files -z`: nomes crus com espaco/Unicode, sem citacao."""
    return [p.decode("utf-8", "surrogateescape")
            for p in dados.split(b"\0") if p]


def _git(raiz, *args, binario=False):
    r = subprocess.run(["git", *args], cwd=str(raiz),
                       capture_output=True, timeout=120)
    if r.returncode != 0:
        raise RuntimeError(f"git {' '.join(args[:2])} falhou: "
                           f"{r.stderr.decode('utf-8', 'replace').strip()}")
    return r.stdout if binario else r.stdout.decode("utf-8", "surrogateescape")


def listar_rastreados(raiz: Path):
    return parsear_ls_files_z(_git(raiz, "ls-files", "-z", binario=True))


def contar_caminhos_absolutos_arvore(raiz: Path, caminhos, limite_bytes=1_000_000):
    """Le os arquivos da ARVORE DE TRABALHO correspondentes aos caminhos dados.

    Escopo exato: somente os caminhos recebidos (em `main`, os do INDICE).
    Nao varre a arvore inteira: arquivos nao rastreados/ignorados e pastas
    fora do indice nao sao inspecionados. Nao e o conteudo dos blobs do indice.
    """
    achados, omitidos = {}, 0
    for rel in caminhos:
        if not rel.endswith(EXTENSOES_TEXTO):
            continue
        f = raiz / rel
        try:
            if f.stat().st_size > limite_bytes:
                omitidos += 1
                continue
            texto = f.read_text(encoding="utf-8", errors="ignore")
        except OSError:
            omitidos += 1
            continue
        n = len(PADRAO_CAMINHO_LOCAL.findall(texto))
        if n:
            achados[rel] = n
    return {"arquivos": achados, "omitidos": omitidos,
            "extensoes": EXTENSOES_TEXTO, "limite_bytes": limite_bytes,
            "fonte": "arquivos_do_indice_na_arvore_de_trabalho"}


def detectar_conflitos(estagios):
    """Conflito = qualquer estagio diferente de 0 (inclusive um unico 2 ou 3).

    `len(set(...)) > 1` perderia um nao mesclado com um so estagio nao-zero.
    """
    return sorted(p for p, lista in estagios.items()
                  if any(est != "0" for est, _ in lista))


def contar_caminhos_absolutos_indice(raiz: Path, limite_bytes=1_000_000):
    """Varredura dos BLOBS DO INDICE via `git cat-file` (nao e a arvore).

    Caminho com estagio nao zero (conflito de merge nao resolvido) vai
    para `conflitos` e NAO recebe contagem unica: um indice nao mesclado
    nao esta pronto para publicacao, e sobrescrever estagios num dict
    esconderia isso.
    """
    bruto = _git(raiz, "ls-files", "-s", "-z", binario=True)
    achados, omitidos = {}, 0
    estagios = {}
    for entrada in bruto.split(b"\0"):
        if not entrada:
            continue
        meta, _, caminho_b = entrada.partition(b"\t")
        partes = meta.split()
        if len(partes) < 3:
            omitidos += 1
            continue
        rel = caminho_b.decode("utf-8", "surrogateescape")
        estagios.setdefault(rel, []).append((partes[2].decode(), partes[1].decode()))
    conflitos = detectar_conflitos(estagios)
    em_conflito = set(conflitos)
    for rel, lista in estagios.items():
        if rel in em_conflito:
            continue  # nao mesclado: sem contagem unica, nao publicavel
        if not rel.endswith(EXTENSOES_TEXTO):
            continue
        sha = lista[0][1]
        try:
            tam = int(_git(raiz, "cat-file", "-s", sha).strip())
            if tam > limite_bytes:
                omitidos += 1
                continue
            dados = _git(raiz, "cat-file", "blob", sha, binario=True)
        except (RuntimeError, ValueError):
            omitidos += 1
            continue
        n = len(PADRAO_BYTES.findall(dados))
        if n:
            achados[rel] = n
    return {"arquivos": achados, "omitidos": omitidos, "conflitos": sorted(conflitos),
            "extensoes": EXTENSOES_TEXTO, "limite_bytes": limite_bytes,
            "fonte": "blobs_do_indice"}


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--raiz", type=Path,
                    default=Path(__file__).resolve().parents[3])
    a = ap.parse_args(argv)
    raiz = a.raiz.resolve()
    rel = auditar(listar_rastreados(raiz))
    arv = contar_caminhos_absolutos_arvore(raiz, listar_rastreados(raiz))
    ind = contar_caminhos_absolutos_indice(raiz)
    print(f"rastreados_no_indice: {rel['total']}")
    for cat, n in sorted(rel["por_categoria"].items()):
        print(f"  {cat}: {n}")
    print(f"violacoes_duras_no_indice: {len(rel['violacoes_duras'])}")
    for v in rel["violacoes_duras"][:20]:
        print(f"  DURAS {v}")
    for rotulo, r in (("CAMINHOS_DO_INDICE_EM_DISCO", arv), ("INDICE_BLOBS", ind)):
        print(f"caminhos_absolutos[{rotulo}]: arquivos={len(r['arquivos'])} "
              f"ocorrencias={sum(r['arquivos'].values())} omitidos={r['omitidos']} "
              f"extensoes={','.join(r['extensoes'])} limite={r['limite_bytes']}B")
    if ind["conflitos"]:
        print(f"INDICE_NAO_MESCLADO: {len(ind['conflitos'])} caminho(s) com "
              f"estagio nao zero (sem contagem unica): {ind['conflitos'][:10]}")
    print("NOTA: zero acima cobre apenas as categorias duras implementadas; "
          "nao prova ausencia geral de dados locais.")
    if ind["conflitos"]:
        return 2
    return 1 if rel["violacoes_duras"] else 0


if __name__ == "__main__":
    raise SystemExit(main())
