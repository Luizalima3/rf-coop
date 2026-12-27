import json
import sys
from pathlib import Path

import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
import comparar_eventos as ce


def amostras():
    yield dict(tipo="boot")
    for n in range(1, 7):
        yield dict(tipo="marca", marca=ce.MARCAS[str(n)])
        if n == 6:
            break
        for i in range(3):
            bloco = bytearray(64)
            bloco[4:8] = n.to_bytes(4, "big")
            bloco[12:16] = (77 if n >= 4 else 0).to_bytes(4, "big")
            bloco[8:12] = (0x90001234 if n == 4 else 0).to_bytes(4, "big")
            yield dict(tipo="amostra", frame=3*n+i, cena=12, mapa=33, fase=7,
                       modo=8 if n == 2 else 4, ocupado=False, interacao=int(n == 3),
                       controle=0x40000000 if n >= 3 else 0,
                       estado_bruto=bloco.hex(), flags_brutas=bytes(180).hex())
    yield dict(tipo="fim")


def test_etapas_distintas_e_ponteiros_excluidos():
    a, b = [ce.separar(amostras()) for _ in range(2)]
    resultado = list(ce.comparar([a, b]))
    assert resultado[1].endswith("0x00000004")
    assert resultado[3].endswith("0x00000005")
    assert resultado[4].startswith("cena inteira")
    assert resultado[5].endswith("0x0000004D")
    assert len(resultado) == 7
    a[1]["3"][0]["estado_bruto"] = b[1]["4"][0]["estado_bruto"]
    assert "0 sinais" in next(ce.comparar([a, b]))


@pytest.mark.parametrize("erro", ["lacuna", "recuo", "area", "fim"])
def test_rejeita_cena_inconclusiva(erro):
    dados = list(amostras())
    if erro == "lacuna":
        dados[14] = dict(tipo="lacuna")
    elif erro == "recuo":
        dados[14]["frame"] = 1
    elif erro == "area":
        dados[14]["mapa"] = 1
    else:
        del dados[-2]
    with pytest.raises(ValueError):
        ce.separar(dados)


def test_duplicata_e_coleta_incompleta(tmp_path):
    a, b = tmp_path/"a", tmp_path/"b"
    a.write_text("\n".join(map(json.dumps, amostras())), encoding="utf8")
    b.write_bytes(a.read_bytes())
    with pytest.raises(ValueError, match="duplicada"):
        list(ce.ler_arquivos([a, b]))
    b.write_bytes(b"")
    with pytest.raises(ValueError, match="incompleta"):
        list(ce.ler_arquivos([b]))
