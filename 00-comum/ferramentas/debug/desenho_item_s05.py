"""EV-102. Diagnóstico de desenho do item 127. Não executa chamadas do jogo."""
import struct

import recurso_item_s05 as recurso
import transformacao_item_s05 as transformacao

# Referências estruturais do perfil 3. Nunca usar como instâncias disponíveis.
REFERENCIAS = (0x931034A0, 0x93104140)


def verificar_caminho(dol):
    recurso.mao.audit.verificar_dol(dol)
    secoes = tuple(zip(*(struct.unpack_from(">18I", dol, i) for i in (0, 72, 144))))
    for pc, destino in (
        (0x801616AC, 0x800515DC), (0x80051898, 0x800315C0),
        (0x801616D0, 0x800518B8), (0x80051944, 0x800318A8),
        (0x8005195C, 0x800318A8), (0x800318F4, 0x800317E0),
        (0x8007C124, 0x8003A404), (0x8003A498, 0x80254170),
        (0x80073654, 0x800BE948), (0x800BEA00, 0x8004BC54),
        (0x800D6D04, 0x80075450), (0x800754FC, 0x8007B03C),
        (0x80074C10, 0x800D6150), (0x800D6114, 0x800D6D24),
        (0x800D6D44, 0x8007AFF0), (0x800D6D54, 0x80070A14),
        (0x80070A3C, 0x800BEEE0),
        (0x800D6034, 0x802337A0), (0x800D6044, 0x802337A0),
        (0x800D6050, 0x800315C0),
    ):
        esperado = 0x48000001 | ((destino - pc) & 0x03FFFFFC)
        if not any(base <= pc <= base + tamanho - 4 and
                   struct.unpack_from(">I", dol, inicio + pc - base)[0] == esperado
                   for inicio, base, tamanho in secoes):
            raise ValueError(f"chamada divergente em {pc:08X}")
    for pc, destino in ((0x800D609C, 0x800D6D84), (0x800D6D90, 0x80070954),
                        (0x80070958, 0x800318A8)):
        esperado = 0x48000000 | ((destino - pc) & 0x03FFFFFC)
        if not any(base <= pc <= base + tamanho - 4 and
                   struct.unpack_from(">I", dol, inicio + pc - base)[0] == esperado
                   for inicio, base, tamanho in secoes):
            raise ValueError(f"desvio divergente em {pc:08X}")


def listas(ler):
    """Confere apenas descritores. Não lê nem exporta o conteúdo das listas."""
    g = recurso.RECURSOS[1]
    geometria = g + 0x5C
    if (ler(g + 0x18) != 0 or ler(g + 0x38 + 0x1C) != geometria or
            ler(geometria + 0x1C) >> 16 != 2 or ler(geometria + 0x2C) != g + 0x500):
        raise ValueError("geometria incompatível")
    tamanhos = []
    for i, (inicio, tamanho) in enumerate(((g+0x520, 640), (g+0x7A0, 128))):
        entrada = g + 0x500 + 16*i
        if (ler(entrada+8), ler(entrada+12)) != (inicio, tamanho):
            raise ValueError("lista gráfica divergente")
        tamanhos.append(tamanho)
    return tuple(tamanhos)


def estrutura(ler, modelo):
    h, g, m, indice = recurso.RECURSOS
    no = modelo + 0x90
    tabela = no + 200
    campos = {0x34: 1, 0x38: no, 0x3C: 200, 0x4C: h, 0x50: g,
              0x70: m, 0x74: indice, 0x78: 1, 0x7C: tabela, 0x80: 0, 0x88: 0}
    if any(ler(modelo+k) != v for k, v in campos.items()) or ler(tabela) != no:
        return False
    return (ler(no+0x30) == modelo and (ler(no+0x34) >> 16) & 0x3010 == 0x3010
            and ler(no+0x38) == g+0x38 and ler(no+0x40) == 0
            and ler(no+0x50) == no and ler(no+0x5C) == 0x8007BF90)


def diagnosticar(ler, sinal, quadro, *, escala=None):
    """Sem cache de ponteiros entre amostras. Exige o mesmo quadro até o fim."""
    alvo = recurso.mao.projetar(ler, sinal)
    if not alvo or alvo.quadro != quadro:
        return None
    if escala is not None:
        try:
            alvo = recurso.mao.Encaixe(
                quadro, alvo.codigo, transformacao.compor(alvo.matriz, escala))
        except (TypeError, ValueError):
            return None
    volume = recurso.volume_do_encaixe(ler, alvo)
    if not volume:
        return None
    try:
        tamanhos = listas(ler)
        if (tuple(ler(recurso.ENTRADA+4*i) for i in range(4)) != recurso.RECURSOS
                or ler(recurso.mao.FRAME) != quadro):
            return None
    except (ValueError, KeyError, TypeError):
        return None
    return alvo, volume, tamanhos


def main():
    audit = recurso.mao.audit
    verificar_caminho((audit.RAIZ / "01-engenharia-reversa/executavel/sys/main.dol").read_bytes())
    for perfil in audit.PERFIS:
        arq = audit.RAIZ / f"02-implementacao/C-dolphin/perfis/dolphin{perfil}/StateSaves/RUFEMV.s05"
        ler = audit.abrir(arq.read_bytes(), perfil)
        recurso.recurso(ler)
        sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
        resultado = diagnosticar(ler, sinal, ler(recurso.mao.FRAME))
        achados = sum(estrutura(ler, m) for m in REFERENCIAS)
        print(perfil, listas(ler), "estruturas", achados, "projeção", bool(resultado))
        if (achados, bool(resultado)) != {1: (0, False), 3: (2, True)}[perfil]:
            raise ValueError("referência diferente")
        del ler


if __name__ == "__main__":
    main()
