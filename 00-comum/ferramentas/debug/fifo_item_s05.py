"""EV-105. Comparação local de listas completas com um quadro FIFO da T112."""
import hashlib
import struct

import desenho_item_s05 as desenho


def referencias(ler):
    g = desenho.recurso.RECURSOS[1]
    alvos = [(ler(g + 0x508 + 16*i), n) for i, n in enumerate(desenho.listas(ler))]
    alvos.extend(((0x9192C120, 27552), (0x91932CC0, 1216), (0x91933F60, 1888)))
    blocos = tuple(b"".join(ler(p+i).to_bytes(4, "big") for i in range(0, n, 4))
                   for p, n in alvos)
    if any(not any(b) for b in blocos):
        raise ValueError("referência vazia")
    return blocos


def comparar_catalogo(ler, alvos, quantidade=0x2E8):
    """EV-106. Busca inclusive dentro de outras listas dos s05 auditados."""
    base = desenho.recurso.ENTRADA - 127*16
    encontrados = [[], []]
    geometrias = listas = 0
    for codigo in range(quantidade):
        g = ler(base + codigo*16 + 4)
        n = ler(g+16)
        if (ler(g) != 0x48584742 or n not in (1, 2) or ler(g+8) != n
                or ler(g+12) != g+56 or ler(g+20) != g+56+36*n or ler(g+24)):
            raise ValueError(f"HXGB incompatível no item {codigo}")
        for indice in range(n):
            geo = ler(g+56+36*indice+28)
            if geo != ler(g+20)+152*indice:
                raise ValueError(f"geometria divergente no item {codigo}")
            geometrias += 1
            tabela = ler(geo+44)
            total = ler(geo+28) >> 16
            if not 1 <= total <= 8 or not tabela:
                raise ValueError(f"tabela incompatível no item {codigo}")
            for j in range(total):
                ptr = ler(tabela+16*j+8)
                tamanho = ler(tabela+16*j+12)
                if not ptr or not 0 < tamanho <= 65536 or tamanho % 4:
                    raise ValueError(f"lista incompatível no item {codigo}")
                listas += 1
                dados = b"".join(ler(ptr+k).to_bytes(4, "big") for k in range(0, tamanho, 4))
                for alvo, ids in zip(alvos[:2], encontrados):
                    if alvo in dados and (not ids or ids[-1] != codigo):
                        ids.append(codigo)
    return dict(itens=quantidade, geometrias=geometrias, listas=listas,
                candidatos=encontrados, exclusivos=encontrados == [[127], [127]])


def analisar(dados, blocos):
    if (len(dados) < 128 or struct.unpack_from("<II", dados) != (218231280, 6)
            or dados[96:102] != b"RUFEMV"):
        raise ValueError("captura incompatível")
    tabela, quadros = struct.unpack_from("<QI", dados, 60)
    if quadros != 1 or not 128 <= tabela <= len(dados)-64:
        raise ValueError("esperado um quadro completo")
    inicio, tamanho = struct.unpack_from("<QI", dados, tabela)
    fim = inicio + tamanho
    if (inicio < tabela+64 or not tamanho or fim > len(dados)
            or struct.unpack_from("<Q", dados, tabela+20)[0] != fim):
        raise ValueError("limites FIFO incompatíveis")

    def unico(bloco):
        pos = dados.find(bloco, inicio, fim)
        if pos >= 0 and dados.find(bloco, pos+1, fim) >= 0:
            return -2
        return pos

    a, b, *corpo = map(unico, blocos)
    if -2 in (a, b):
        estado = "repetido"
    elif a == b == -1:
        estado = "ausente"
    elif -1 in (a, b):
        estado = "parcial"
    elif a + len(blocos[0]) > b:
        estado = "ordem_invalida"
    else:
        estado = "par_completo"
    return dict(item=estado, offsets=[a, b], corpo=corpo)


def comparar_mao(ocupada, livre, blocos, exclusivos):
    """EV-107. As condições são informadas por quem gravou os quadros."""
    motivos = [] if exclusivos else ["catalogo_ambiguo"]
    if ocupada == livre:
        motivos.append("capturas_identicas")
    quadros = {}
    for nome, dados, esperado in (("ocupada", ocupada, "par_completo"),
                                  ("livre", livre, "ausente")):
        r = quadros[nome] = analisar(dados, blocos)
        r["sha256"] = hashlib.sha256(dados).hexdigest()
        if r["item"] != esperado:
            motivos.append(f"{nome}_item_{r['item']}")
        controles = list(zip(r["corpo"], blocos[2:]))
        if any(pos < 0 for pos, _ in controles):
            motivos.append(f"{nome}_corpo_ausente_ou_repetido")
        elif any(p+len(b) > q for (p, b), (q, _) in zip(controles, controles[1:])):
            motivos.append(f"{nome}_ordem_corpo")
        if any(p >= 0 and q >= 0 and p < q+len(c) and q < p+len(b)
               for p, b in zip(r["offsets"], blocos[:2]) for q, c in controles):
            motivos.append(f"{nome}_sobreposicao")
    return dict(contraste_fifo=not motivos, motivos=motivos, **quadros)


def validar_t112(pasta, blocos):
    originais = {
        "parado": ("73849872084f964b8b26ba3c492c4a775d44b90790bf2421654d0a83b410e500",
                   [1235694, 1263481, 1272029]),
        "andando": ("c61186314101bd66f3b11a438bdf7a21709c3344994936af6d2a1436b0d0b615",
                    [1240612, 1268399, 1276947]),
    }
    resultados = {}
    for nome, (digest, posicoes) in originais.items():
        casos = {nome: (), nome+"_sem57": (0, 1), nome+"_sem58": (2,)}
        if nome == "parado":
            casos.update(sem57a=(0,), sem57b=(1,), semambas=(0, 1, 2))
        for caso, removidos in casos.items():
            dados = (pasta / (caso+".dff")).read_bytes()
            if caso == nome and hashlib.sha256(dados).hexdigest() != digest:
                raise ValueError(f"{caso} diverge da T112")
            r = analisar(dados, blocos)
            esperado = [-1 if i in removidos else p for i, p in enumerate(posicoes)]
            if r["corpo"] != esperado or r["item"] != "ausente":
                raise ValueError(f"{caso} divergente {r}")
            resultados[caso] = r["corpo"]
    return resultados
