"""Reclassifica registros de medir_eventos_s05 sem abrir Dolphin."""
from collections import Counter
import json
from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[3] / "02-implementacao/C-dolphin/ponte-real"))
import mundo_coop as mc


def etapa_menu(painel):
    if len(painel) != 0xCD0:
        return "incompleto"

    def campo(i):
        return int.from_bytes(painel[i:i+4], "big")

    if campo(0x40) != 0x80360548:
        return "tipo_desconhecido"
    if campo(0xC94) == 1:
        return "inicializado"
    if campo(0xC94) != 0:
        return "indicador_desconhecido"
    itens = [campo(i) for i in range(0xCA0, 0xCD0, 4)]
    if campo(4) == itens[0] and all(itens) and len(set(itens)) == 12:
        return "primeiro_selecionado_sem_conclusao"
    return "em_preparacao"


def cadeia_modelo(rastros):
    # Retornos encadeados na pilha da EV-31. Não identifica o PC atual.
    esperados = (0x80064D1C, 0x800F34A4, 0x8006256C, 0x800F2B80,
                 0x80210564, 0x800FAB70, 0x800FA264, 0x800F9DF8)
    pares = {sp: (anterior, lr) for sp, anterior, lr in rastros}
    for inicio in pares:
        sp = inicio
        for retorno in esperados:
            anterior, lr = pares.get(sp, (0, 0))
            if lr != retorno or anterior <= sp:
                break
            sp = anterior
        else:
            return True
    return False


def recurso_vinculado(m):
    if not m:
        return False
    modelo, cab = m.get("modelo") or [], m.get("cabecalho") or []
    return (len(modelo) == 7 and len(cab) == 4 and cab[0] == 0x48584142
            and bool(m.get("recurso")) and m["recurso"] == modelo[4])


def indices_trilhas(m):
    if not recurso_vinculado(m):
        return None
    hxhb = m.get("hxhb") or []
    trilhas = m.get("trilhas") or []
    _, quantidade, base, _ = m["cabecalho"]
    if (len(hxhb) != 5 or hxhb[0] != 0x48584842 or not base or not quantidade
            or not trilhas or len(trilhas) != hxhb[1] or len(trilhas) != m["modelo"][1]):
        return None
    indices = []
    for ponteiro in trilhas:
        if not ponteiro:
            return None
        indice, resto = divmod(ponteiro-base, 12)
        if resto or not 0 <= indice < quantidade:
            return None
        indices.append(indice)
    return tuple(indices)


def identificar_slot(alvo, dados, vinculos):
    if not alvo or len(dados) < 36 or dados[:4] != bytes.fromhex("80355ae8"):
        return None
    dono = int.from_bytes(dados[32:36], "big")
    candidatos = [slot for slot, estado, ator, registro, raiz in vinculos
                  if estado == 2 and ator and raiz and registro == alvo]
    if len(candidatos) != 1 or not dono:
        return None
    if any(s == candidatos[0] and p == dono and r == alvo for s, _, p, r, _ in vinculos):
        return candidatos[0]
    return None


def verificar(arquivo):
    contagem = Counter()
    alvos = Counter()
    painel = Counter()
    rastros = Counter()
    anterior = None
    for linha in arquivo.read_text(encoding="utf8").splitlines():
        registro = json.loads(linha)
        if registro["tipo"] != "amostra":
            continue
        estado = bytes.fromhex(registro["estado"])
        if len(estado) < 28:
            raise ValueError("estado incompleto")
        modo = int.from_bytes(estado[16:20], "big")
        cena = int.from_bytes(estado[24:28], "big")
        flags = bytes.fromhex(registro["flags"])
        offset = mc.INTERACAO - 0x80571140
        if len(flags) < offset + 4:
            raise ValueError("flags incompletas")
        interacao = int.from_bytes(flags[offset:offset+4], "big")
        contexto = mc.classificar(cena, modo, registro["controle"], interacao)
        if contexto == mc.Contexto.MENU and "painel" in registro:
            painel[etapa_menu(bytes.fromhex(registro["painel"]))] += 1
            if registro.get("rastros") is not None:
                rastros["leituras"] += 1
                if cadeia_modelo(registro["rastros"]):
                    rastros["cadeia"] += 1
                    if recurso_vinculado(registro.get("modelo_menu")):
                        rastros["cadeia_com_hxab"] += 1
                        indices = indices_trilhas(registro["modelo_menu"])
                        if indices and len(set(indices)) == len(indices):
                            rastros[f"{len(indices)}_trilhas_distintas"] += 1
        if "registro" in registro:
            alvo = int.from_bytes(flags[offset-4:offset], "big")
            slot = identificar_slot(alvo, bytes.fromhex(registro["registro"]), registro["vinculos"])
            alvos[slot, contexto.name] += 1
        contagem[contexto.name] += 1
        if contexto != anterior:
            print(registro["t"], registro["frame"], contexto.name)
            anterior = contexto
    if not contagem or registro["tipo"] != "fim" or not registro["intacto"]:
        raise ValueError("registro incompleto ou perfil sem verificacao")
    if alvos:
        print("Slot e contexto", dict(alvos))
    if painel:
        print("Etapas do menu", dict(painel))
    if rastros:
        print("Modelo do menu", dict(rastros))
    return dict(contagem)


if __name__ == "__main__":
    for caminho in sys.argv[1:]:
        print(caminho, verificar(Path(caminho)))
