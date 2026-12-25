"""Guard de publicacao (T105): o INDICE nao pode conter dado local de sessao.

.gitignore sozinho nao protege arquivo ja rastreado; este teste le o indice
real via `git ls-files` e exige zero violacoes duras. Adicao forcada
(`git add -f`) de caminho duro e detectada na proxima execucao da suite —
o guard e voluntario/local, nao um bloqueio automatico de commit.
"""
import subprocess
import sys
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))
import auditoria_publicacao as ap  # noqa: E402


@pytest.mark.parametrize("caminho,esperado", [
    ("02-implementacao/C-dolphin/perfis/dolphin3/Config/Dolphin.ini", "perfil_usuario"),
    ("02-implementacao/C-dolphin/perfis/dolphin2/StateSaves/RUFEMV.s05", "perfil_usuario"),
    ("x/StateSaves/RUFEMV.s01", "save"),
    ("pasta/jogo.sav", "save"),
    ("00-comum/evidencias/ponte/endpoint_0_123_20261225.jsonl", "runtime_log"),
    ("00-comum/evidencias/ponte/casa_abc/resultado.json", "runtime_log"),
    ("00-comum/evidencias/controller_v2/backup_xyz.json", "dump_sessao"),
    ("00-comum/evidencias/controller_v2/endpoint_pose_backup_1.json", "dump_sessao"),
    ("00-comum/evidencias/controller_v2/buffer_nome_talk_2026.json", "dump_sessao"),
    ("00-comum/evidencias/controller_v2/baseline_pc00n.json", "outro"),
    ("00-comum/evidencias/controller_v2/dispatcher_v5.asm.txt", "outro"),
    ("00-comum/evidencias/dispatcher.bin", "binario_versionado"),
    ("00-comum/ferramentas/core/protocolo.py", "outro"),
])
def test_classificar(caminho, esperado):
    assert ap.classificar(caminho) == esperado


def test_auditar_conta_e_isola_duras():
    lista = ["a/perfis/dolphin9/Config/x.ini", "b/StateSaves/x.s05",
             "00-comum/evidencias/ponte/e.jsonl",
             "00-comum/evidencias/controller_v2/backup_1.json",
             "00-comum/evidencias/dispatcher.bin", "src/modulo.py"]
    r = ap.auditar(lista)
    assert r["total"] == 6
    assert r["por_categoria"] == {"perfil_usuario": 1, "save": 1,
                                  "runtime_log": 1, "dump_sessao": 1,
                                  "binario_versionado": 1, "outro": 1}
    assert len(r["violacoes_duras"]) == 4


def test_indice_real_sem_violacoes_duras():
    if not (RAIZ / ".git").exists():
        pytest.skip("nao e checkout git")
    rel = ap.auditar(ap.listar_rastreados(RAIZ))
    assert rel["violacoes_duras"] == []


def test_parse_ls_files_z_nomes_com_espaco_e_unicode():
    dados = "a b/arquivo ç.py\0com\"aspas.py\0normal.py\0".encode("utf-8")
    assert ap.parsear_ls_files_z(dados) == ["a b/arquivo ç.py",
                                            'com"aspas.py', "normal.py"]


def _git(cwd, *args):
    r = subprocess.run(["git", *args], cwd=str(cwd),
                       capture_output=True, text=True, timeout=60)
    assert r.returncode == 0, r.stderr
    return r


def test_arvore_e_indice_sao_estados_distintos(tmp_path):
    repo = tmp_path / "repo"
    repo.mkdir()
    _git(repo, "init", "-q")
    alvo = repo / "modulo.py"
    alvo.write_text('X = r"C:\\Users\\alguem\\segredo"\n', encoding="utf8")
    _git(repo, "add", "modulo.py")
    nomes = ap.listar_rastreados(repo)
    assert "modulo.py" in nomes
    em_indice = ap.contar_caminhos_absolutos_indice(repo)
    em_arvore = ap.contar_caminhos_absolutos_arvore(repo, nomes)
    assert em_indice["arquivos"].get("modulo.py") == 1
    assert em_arvore["arquivos"].get("modulo.py") == 1
    # so a arvore muda (nao staged): indice continua com o blob antigo
    alvo.write_text("X = limpo\n", encoding="utf8")
    em_indice = ap.contar_caminhos_absolutos_indice(repo)
    em_arvore = ap.contar_caminhos_absolutos_arvore(repo, nomes)
    assert em_indice["arquivos"].get("modulo.py") == 1
    assert "modulo.py" not in em_arvore["arquivos"]


def _ignorado_pelo_gitignore(caminho):
    """Ultima decisao de `git check-ignore --no-index -v` (negacao = nao ignora)."""
    r = subprocess.run(["git", "check-ignore", "--no-index", "-v", "--", caminho],
                       cwd=str(RAIZ), capture_output=True, text=True, timeout=60)
    if r.returncode != 0 or not r.stdout.strip():
        return False
    ultima = r.stdout.strip().splitlines()[-1]
    padrao = ultima.split(":")[2] if ultima.count(":") >= 2 else ""
    return not padrao.startswith("!")


@pytest.mark.parametrize("caminho", [
    "02-implementacao/C-dolphin/perfis/dolphin3/Config/Qt.ini",
    "qualquer/pasta/StateSaves/RUFEMV.s05",
    "qualquer/pasta/RUFEMV.s05",          # .sNN fora de StateSaves (lacuna T105)
    "qualquer/pasta/jogo.sav",
    "00-comum/evidencias/ponte/endpoint_0_1_2026.jsonl",
    "00-comum/evidencias/ciclo_vida/x.jsonl",
    "02-implementacao/C-dolphin/ponte-real/evidencias/ponte_a.jsonl",
    "00-comum/evidencias/controller_v2/backup_2026.json",
    "00-comum/evidencias/controller_v2/endpoint_pose_backup_1.json",
    "00-comum/evidencias/controller_v2/buffer_nome_talk_1.json",
    "00-comum/evidencias/controller_v2/captura_x.json",
    "00-comum/evidencias/controller_v2/diff_x.json",
])
def test_check_ignore_cobre_categorias_duras(caminho):
    if not (RAIZ / ".git").exists():
        pytest.skip("nao e checkout git")
    assert _ignorado_pelo_gitignore(caminho), caminho


@pytest.mark.parametrize("caminho", [
    "00-comum/evidencias/dispatcher.bin",                    # excecao deliberada
    "00-comum/evidencias/controller_v2/baseline_pc00n.json", # mantido (outro)
    "00-comum/evidencias/controller_v2/dispatcher_v5.asm.txt",
    "00-comum/ferramentas/core/auditoria_publicacao.py",
])
def test_check_ignore_preserva_artefatos_deliberados(caminho):
    if not (RAIZ / ".git").exists():
        pytest.skip("nao e checkout git")
    assert not _ignorado_pelo_gitignore(caminho), caminho


def test_excecao_deliberada_vale_no_add_real_em_repo_temporario(tmp_path):
    """`check-ignore -v` lista tambem padroes negados (!); o ensaio decisivo
    e o `git add` real num repo descartavel usando o .gitignore do projeto."""
    repo = tmp_path / "ensaio"
    (repo / "00-comum/evidencias/controller_v2").mkdir(parents=True)
    (repo / "foo").mkdir()
    (repo / ".gitignore").write_bytes((RAIZ / ".gitignore").read_bytes())
    (repo / "00-comum/evidencias/dispatcher.bin").write_bytes(b"x")
    (repo / "00-comum/evidencias/controller_v2/baseline_pc00n.json").write_text("{}")
    (repo / "00-comum/evidencias/controller_v2/backup_x.json").write_text("{}")
    (repo / "foo/RUFEMV.s05").write_bytes(b"x")
    _git(repo, "init", "-q")
    _git(repo, "add", "-A")
    rastreados = set(ap.listar_rastreados(repo))
    assert "00-comum/evidencias/dispatcher.bin" in rastreados
    assert "00-comum/evidencias/controller_v2/baseline_pc00n.json" in rastreados
    assert "foo/RUFEMV.s05" not in rastreados
    assert "00-comum/evidencias/controller_v2/backup_x.json" not in rastreados


def test_indice_nao_mesclado_e_reportado_sem_contagem_unica(tmp_path):
    repo = tmp_path / "conflito"
    repo.mkdir()
    _git(repo, "init", "-q", "-b", "main")
    _git(repo, "config", "user.email", "t@t.t")
    _git(repo, "config", "user.name", "t")
    (repo / "a.py").write_text('X = "base"\n', encoding="utf8")
    _git(repo, "add", ".")
    _git(repo, "commit", "-qm", "base")
    _git(repo, "checkout", "-qb", "outra")
    (repo / "a.py").write_text('X = r"C:\\Users\\alguem\\outra"\n', encoding="utf8")
    _git(repo, "commit", "-qam", "outra")
    _git(repo, "checkout", "-q", "main")
    (repo / "a.py").write_text('X = r"C:\\Users\\alguem\\main"\n', encoding="utf8")
    _git(repo, "commit", "-qam", "main")
    r = subprocess.run(["git", "merge", "outra"], cwd=str(repo),
                       capture_output=True, text=True, timeout=60)
    assert r.returncode != 0  # conflito esperado: estagios 1/2/3 no indice
    ind = ap.contar_caminhos_absolutos_indice(repo)
    assert ind["conflitos"] == ["a.py"]
    assert "a.py" not in ind["arquivos"]  # sem contagem sobrescrita


def test_regex_cobre_caminho_json_escapado():
    import json as _json
    blob = _json.dumps({"p": r"C:\Users\alguem\x", "q": "E:/GAMES/y"}).encode()
    assert len(ap.PADRAO_BYTES.findall(blob)) == 2
    assert len(ap.PADRAO_CAMINHO_LOCAL.findall(blob.decode())) == 2


def test_json_e_jsonl_indice_vs_disco_divergentes(tmp_path):
    import json as _json
    repo = tmp_path / "repojson"
    repo.mkdir()
    _git(repo, "init", "-q")
    (repo / "cfg.json").write_text(_json.dumps({"p": r"C:\Users\alguem\x"}),
                                   encoding="utf8")
    (repo / "log.jsonl").write_text(_json.dumps({"p": "E:/GAMES/y"}) + "\n",
                                    encoding="utf8")
    _git(repo, "add", ".")
    nomes = ap.listar_rastreados(repo)
    ind = ap.contar_caminhos_absolutos_indice(repo)
    arv = ap.contar_caminhos_absolutos_arvore(repo, nomes)
    assert ind["arquivos"] == {"cfg.json": 1, "log.jsonl": 1}
    assert arv["arquivos"] == {"cfg.json": 1, "log.jsonl": 1}
    # divergencia: limpa so o disco; o blob do indice continua com o caminho
    (repo / "cfg.json").write_text("{}", encoding="utf8")
    ind = ap.contar_caminhos_absolutos_indice(repo)
    arv = ap.contar_caminhos_absolutos_arvore(repo, nomes)
    assert ind["arquivos"].get("cfg.json") == 1
    assert "cfg.json" not in arv["arquivos"]


@pytest.mark.parametrize("estagios,esperado", [
    ({"a.py": [("0", "s")]}, []),
    ({"a.py": [("2", "s")]}, ["a.py"]),          # so estagio 2: conflito
    ({"a.py": [("3", "s")]}, ["a.py"]),          # so estagio 3: conflito
    ({"a.py": [("1", "s"), ("2", "s"), ("3", "s")]}, ["a.py"]),
    ({"a.py": [("0", "s")], "b.py": [("2", "s")]}, ["b.py"]),
])
def test_detectar_conflitos_estagio_unico_nao_zero(estagios, esperado):
    assert ap.detectar_conflitos(estagios) == esperado


def test_estagio_unico_nao_zero_via_indice_real_e_main(tmp_path, monkeypatch):
    """Repo tmp com SOMENTE estagio 2 no indice: leitura real + main -> 2."""
    import os
    repo = tmp_path / "estagio2"
    repo.mkdir()
    _git(repo, "init", "-q", "-b", "main")
    _git(repo, "config", "user.email", "t@t.t")
    _git(repo, "config", "user.name", "t")
    (repo / "a.py").write_text('X = "base"\n', encoding="utf8")
    _git(repo, "add", ".")
    _git(repo, "commit", "-qm", "base")
    _git(repo, "checkout", "-qb", "outra")
    (repo / "a.py").write_text('X = r"C:\\Users\\alguem\\outra"\n', encoding="utf8")
    _git(repo, "commit", "-qam", "outra")
    _git(repo, "checkout", "-q", "main")
    (repo / "a.py").write_text('X = r"C:\\Users\\alguem\\main"\n', encoding="utf8")
    _git(repo, "commit", "-qam", "main")
    subprocess.run(["git", "merge", "outra"], cwd=str(repo),
                   capture_output=True, timeout=60)  # conflito -> estagios
    ls = _git(repo, "ls-files", "-s").stdout
    linha2 = [ln for ln in ls.splitlines() if "\t" in ln and ln.split()[2] == "2"]
    assert linha2, ls
    idx = tmp_path / "indice_estagio2"
    env = dict(os.environ, GIT_INDEX_FILE=str(idx))
    r = subprocess.run(["git", "update-index", "--index-info"], cwd=str(repo),
                       input=(linha2[0] + "\n").encode(), capture_output=True,
                       env=env, timeout=60)
    assert r.returncode == 0, r.stderr.decode()
    confere = subprocess.run(["git", "ls-files", "-s"], cwd=str(repo),
                             capture_output=True, text=True, env=env, timeout=60)
    assert confere.stdout.strip().splitlines()[0].split()[2] == "2"
    monkeypatch.setenv("GIT_INDEX_FILE", str(idx))
    ind = ap.contar_caminhos_absolutos_indice(repo)
    assert ind["conflitos"] == ["a.py"] and "a.py" not in ind["arquivos"]
    assert ap.main(["--raiz", str(repo)]) == 2


def test_gitignore_cobre_categorias_duras():
    texto = (RAIZ / ".gitignore").read_text(encoding="utf-8")
    for padrao in ("02-implementacao/C-dolphin/perfis/",
                   "**/StateSaves/",
                   "00-comum/evidencias/ponte/"):
        assert padrao in texto, padrao


@pytest.mark.parametrize("rel", [
    "00-comum/evidencias/controller_v2/dupla_x/pousada/endpoint_1_100.json",
    "00-comum/evidencias/controller_v2/endpoint_0_123.json",
    "00-comum/evidencias/controller_v2/prova_externa_99.json",
    "00-comum/evidencias/controller_v2/dupla_x/resumo.json",
])
def test_t108_dados_privados(rel):
    assert ap.auditar([rel])["violacoes_duras"] == [rel]


def test_t108_bloqueia_indice_mesmo_com_arvore_saneada(tmp_path):
    _git(tmp_path, "init", "-q")
    nome = "00-comum/evidencias/resumo.json"
    f = tmp_path / nome
    f.parent.mkdir(parents=True)
    f.write_bytes(b" " * 1000100 + br'{"p":"D:\\Users\\pessoa\\dados"}')
    _git(tmp_path, "add", nome)
    f.write_text("{}")
    assert ap.caminhos_privados_indice(tmp_path) == [nome]
    assert ap.main(["--raiz", str(tmp_path)]) == 1
    _git(tmp_path, "add", nome)
    assert ap.main(["--raiz", str(tmp_path)]) == 0


def test_t108_separa_consumo_e_aplicacao_absoluta(tmp_path):
    import json
    import resumir_travessia as rt

    for lado in (0, 1):
        for pasta, sessao in [(tmp_path / "pousada", "primeira"), (tmp_path, "segunda")]:
            pasta.mkdir(exist_ok=True)
            d = dict(pid=10000 + lado, jogador=lado, sessao_id=sessao, unicos_aceitos=2,
                     sequencias_aplicadas=0, ciclos_mailbox=0,
                     limpeza=dict(aux=True, pose=True, mailbox2=True))
            (pasta / f"endpoint_{lado}_x.json").write_text(json.dumps(d))
            registros = [dict(pid=d["pid"], jogador_local=lado, identidade_ok=True,
                              motivo="ok", pose_ativa=1, pos_remota=[1, 2, 3], offset_x=105,
                              real_84=[106, 2, 3], copias_pose=i, conducao_mailbox=dict(consumidos=i))
                         for i in (5, 9)]
            (pasta / f"movimento_{lado}.jsonl").write_text("\n".join(map(json.dumps, registros)))
        rota = []
        for i, evento in enumerate(["origem", "livre"] + ["reconstruido"] * 5):
            vivo = int(i != 1)
            estado = dict(frame=i, handles=dict(L1=1, L2=2),
                          contadores=dict(L1=1+vivo, L2=1+vivo, L3=vivo),
                          puppet=dict(slot=5, flag_260=vivo, raiz=1 if not i else 2*vivo))
            rota.append({"evento": evento, "base" if i == 1 else "estado": estado})
        (tmp_path / f"rota_{lado}.jsonl").write_text("\n".join(map(json.dumps, rota)))
    dados = rt.resumir(tmp_path)
    assert dados[0]["exterior"]["consumo_observado"] == 4
    assert dados[0]["exterior"]["sequencias_absolutas"] == 0
    assert "pid" not in json.dumps(dados) and "sessao_id" not in json.dumps(dados)
    d["sessao_id"] = "primeira"
    (tmp_path / "endpoint_1_x.json").write_text(json.dumps(d))
    with pytest.raises(ValueError):
        rt.resumir(tmp_path)
