"""Perfil limpo reproduzivel (T105): templates minimos sem dado do usuario.

Testa o fluxo real do lancador: jogar_casa.preparar() copia Config/
GameSettings/GC de PERFIL (aqui: PERFIL apontado ao perfil limpo em tmp,
nunca o real) e remapeia stick/Qt; o script recusa destino ocupado ANTES
de escrever. LIMITACAO: isto NAO prova funcionamento do Dolphin em jogo —
boot/gameplay exigem executavel, ROM e save proprietarios locais, que o
perfil limpo nao fornece nem deve versionar.
"""
import hashlib

import pytest
import sys
from pathlib import Path

PONTE = Path(__file__).resolve().parents[3] / "02-implementacao/C-dolphin/ponte-real"
sys.path.insert(0, str(PONTE))
import jogar_casa as jogo  # noqa: E402
import preparar_perfil_limpo as prep  # noqa: E402


def _snapshot(d):
    return {str(p.relative_to(d)): hashlib.sha256(p.read_bytes()).hexdigest()
            for p in sorted(d.rglob("*")) if p.is_file()}


def test_cria_minimo_e_recusa_destino_ocupado_sem_mudar_nada(tmp_path):
    criados, recusados = prep.preparar(tmp_path / "perfil")
    assert not recusados and len(criados) == 5
    antes = _snapshot(tmp_path / "perfil")
    with pytest.raises(FileExistsError):
        prep.preparar(tmp_path / "perfil")
    assert _snapshot(tmp_path / "perfil") == antes  # nada criado/alterado
    # nenhum template contem caminho absoluto do operador
    for p in (tmp_path / "perfil").rglob("*"):
        if p.is_file():
            assert "Users" not in p.read_text(encoding="utf8")


def test_destino_parcialmente_ocupado_nao_e_completado(tmp_path):
    # perfil "real" simulado: um arquivo do usuario ja existe no destino
    destino = tmp_path / "perfil_real_simulado"
    (destino / "Config").mkdir(parents=True)
    sentinela = destino / "Config/Qt.ini"
    sentinela.write_text("DADO_DO_USUARIO_NAO_TOCAR", encoding="utf8")
    antes = _snapshot(destino)
    with pytest.raises(FileExistsError):
        prep.preparar(destino)
    assert _snapshot(destino) == antes
    assert sentinela.read_text(encoding="utf8") == "DADO_DO_USUARIO_NAO_TOCAR"


def test_recusa_destino_sob_juncao_sem_escrever_no_alvo(tmp_path):
    import subprocess
    real = tmp_path / "alvo_real"
    (real / "Config").mkdir(parents=True)
    (real / "Config/Qt.ini").write_text("NAO_TOCAR", encoding="utf8")
    link = tmp_path / "juncao"
    r = subprocess.run(["cmd", "/c", "mklink", "/J", str(link), str(real)],
                       capture_output=True, text=True)
    if r.returncode != 0:
        pytest.skip(f"sem permissao para juncao neste ambiente: {r.stderr.strip()}")
    antes = _snapshot(real)
    with pytest.raises(FileExistsError):
        prep.preparar(link / "perfil_novo")
    assert _snapshot(real) == antes  # nada criado atraves da juncao
    assert not (real / "perfil_novo").exists()


def test_fluxo_preparar_do_lancador_com_perfil_limpo(tmp_path, monkeypatch):
    limpo = tmp_path / "perfil_limpo"
    prep.preparar(limpo)
    monkeypatch.setattr(jogo, "PERFIL", limpo)
    dest = tmp_path / "sessao"
    jogo.preparar(dest, 0, False)  # NAO toca o perfil real (PERFIL e' o limpo)
    qt = (dest / "Config/Qt.ini").read_text(encoding="utf8")
    assert jogo.geometria(0) in qt or "@ByteArray(" in qt
    wm = (dest / "Config/WiimoteNew.ini").read_text(encoding="utf8")
    # stick remapeado pelo lancador para as setas do jogador 0
    assert "Nunchuk/Stick/Up = UP" in wm
    assert (dest / "GameSettings/RUFEMV.ini").is_file()
    assert (dest / "GC").is_dir()
