"""EV-103. Vínculo do item 127 com a lista do mundo. Somente leitura."""
from dataclasses import dataclass
import math
import struct

import desenho_item_s05 as desenho
import encaixe_item_s05 as mao
import transformacao_item_s05 as transformacao

LISTA = 0x8046ADC4
TABELA = 0x80355C70
VAZIA = "sem vínculo"


def _ponteiro(valor, tamanho):
    if (type(valor) is not int or valor % 4 or not (
            0x80000000 <= valor <= 0x81800000 - tamanho or
            0x90000000 <= valor <= 0x94000000 - tamanho)):
        raise ValueError("ponteiro inválido")
    return valor


def membros(ler):
    """Valida a lista inteira antes de aceitar o nó indicado pelo objeto."""
    atual, cauda, total = (ler(LISTA + i) for i in (0, 4, 8))
    if type(total) is not int or not 0 <= total <= 51:
        raise ValueError("contagem incompatível")
    anterior = 0
    visitados = set()
    resultado = {}
    for _ in range(total):
        _ponteiro(atual, 12)
        if atual in visitados or ler(atual + 4) != anterior:
            raise ValueError("encadeamento inválido")
        visitados.add(atual)
        objeto = _ponteiro(ler(atual + 8), 0x90)
        if objeto in resultado or ler(objeto + 0x8C) != atual:
            raise ValueError("vínculo reverso inválido")
        resultado[objeto] = atual
        anterior, atual = atual, ler(atual)
    if atual != 0 or anterior != cauda:
        raise ValueError("extremos da lista divergentes")
    return resultado


@dataclass(frozen=True)
class Amostra:
    quadro: int
    objeto: int
    modelo: int
    registros: frozenset
    pose: transformacao.Comparacao | None = None


def inspecionar(ler, quadro):
    """Só aceita o mundo da casa. Mão vazia não autoriza seguir ponteiros antigos."""
    if type(quadro) is not int or quadro <= 0 or ler(mao.FRAME) != quadro:
        raise ValueError("quadro divergente")
    if ler(mao.CENA) != 12 or ler(mao.POOL) != mao.JOGADOR:
        raise ValueError("fora da referência")
    endereco = mao.JOGADOR + 0xA48
    objeto = ler(endereco)
    lista = membros(ler)
    if objeto != 0:
        _ponteiro(objeto, 0xB8)
        if objeto not in lista:
            raise ValueError("objeto fora da lista")
    identificacao = mao.audit.diagnosticar(ler)
    modelo = 0
    pose = None
    if objeto:
        if identificacao != "candidato 007f0101":
            raise ValueError("item 127 sem registro confirmado")
        if (ler(objeto+0xA0) != 0x15 or not (ler(objeto+0xB4) & 0x80000000)
                or ler(TABELA+0x14) != 0x800D6084 or ler(TABELA+0x18) != 0x800D60A4):
            raise ValueError("despacho divergente")
        modelo = _ponteiro(ler(objeto+0x70), 0x15C)
        desenho.recurso.recurso(ler)
        desenho.listas(ler)
        if not desenho.estrutura(ler, modelo):
            raise ValueError("modelo divergente")
        try:
            pose = transformacao.comparar(ler, objeto, modelo)
        except (ValueError, KeyError, TypeError, struct.error):
            # A identidade pode ser conhecida mesmo sem matriz legível.
            pose = None
        if ler(objeto+0x70) != modelo or mao.audit.diagnosticar(ler) != identificacao:
            raise ValueError("item mudou")
    elif identificacao != VAZIA:
        raise ValueError("mão em transição")
    if (ler(endereco) != objeto or membros(ler) != lista or ler(mao.CENA) != 12
            or ler(mao.POOL) != mao.JOGADOR or ler(mao.FRAME) != quadro):
        raise ValueError("leitura instável")
    return Amostra(quadro, objeto, modelo, frozenset(lista.items()), pose)


class Monitor:
    """Registra mudanças estáveis sem conferir posse ou alterar a mochila."""
    def __init__(self):
        self.ultimo = 0
        self.candidato = None
        self.contagem = 0
        self.vinculo = None
        self.confirmado_agora = False
        self.pose = None
        self.com_lacuna = False
        self.origem = None
        self.distancia = 0.
        self.divergencias = 0
        self.medicoes = 0

    def resumo(self):
        return (f"{self.medicoes} matrizes comparadas, {self.divergencias} divergências, "
                f"deslocamento máximo da mão {self.distancia:.3f}")

    def observar(self, ler, quadro):
        self.confirmado_agora = False
        self.pose = None
        palavra = ler(0x80499128)
        mapa = (palavra >> 8) & 255 if type(palavra) is int else None
        if mapa != 33:
            tinha_historico = self.ultimo != 0
            self.__init__()
            return "mapa alterado ou indisponível, histórico descartado" if tinha_historico else None
        if quadro is None:
            self.contagem = 0
            self.com_lacuna = True
            if ler(mao.CENA) != 12 or ler(mao.POOL) != mao.JOGADOR:
                self.__init__()
            return None
        if quadro < self.ultimo or ler(mao.CENA) != 12 or ler(mao.POOL) != mao.JOGADOR:
            tinha_historico = self.ultimo != 0
            self.__init__()
            return "contexto alterado, histórico descartado" if tinha_historico else None
        try:
            a = inspecionar(ler, quadro)
        except (KeyError, ValueError, TypeError, struct.error):
            self.contagem = 0
            self.com_lacuna = True
            return None
        self.pose = a.pose
        if a.objeto:
            chave = (a.objeto, a.modelo, dict(a.registros)[a.objeto])
        elif self.vinculo and any(o == self.vinculo[0] for o, _ in a.registros):
            self.contagem = 0
            return None
        else:
            chave = None
        if a.quadro == self.ultimo:
            if chave != self.candidato:
                self.contagem = 0
            self.confirmado_agora = bool(chave and chave == self.vinculo and self.contagem >= 3)
            return None
        self.ultimo = a.quadro
        if chave and chave != self.candidato:
            self.origem = None
            self.distancia = 0.
            self.divergencias = self.medicoes = 0
        if a.pose:
            self.medicoes += 1
            self.divergencias += int(not a.pose.coincide)
            if self.origem is None:
                self.origem = a.pose.xyz
            self.distancia = max(self.distancia, math.dist(self.origem, a.pose.xyz))
        self.contagem = self.contagem + 1 if chave == self.candidato else 1
        self.candidato = chave
        self.confirmado_agora = bool(chave and self.contagem >= 3)
        if self.contagem < 3:
            return None
        lacuna, self.com_lacuna = self.com_lacuna, False
        if chave == self.vinculo:
            return None
        anterior, self.vinculo = self.vinculo, chave
        if chave is None:
            detalhe = " após lacuna" if lacuna else ""
            return f"mão livre e objeto {anterior[0]:08X} ausente da lista{detalhe}, {self.resumo()}"
        return (f"item 127 na lista, objeto {chave[0]:08X}, modelo {chave[1]:08X}, "
                f"nó {chave[2]:08X}, pose {a.pose}")


def auditar_perfil(perfil, fifo=False, captura=None, comparar_mao=None):
    audit = mao.audit
    arquivo = audit.RAIZ / f"02-implementacao/C-dolphin/perfis/dolphin{perfil}/StateSaves/RUFEMV.s05"
    ler = audit.abrir(arquivo.read_bytes(), perfil)
    amostra = inspecionar(ler, ler(mao.FRAME))
    estruturas = sum(desenho.estrutura(ler, m) for m in desenho.REFERENCIAS)
    desenho.recurso.recurso(ler)
    tamanhos = desenho.listas(ler)
    sinal = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)
    previsao = desenho.diagnosticar(ler, sinal, amostra.quadro)
    escala = transformacao.inicial(ler)
    escalado = desenho.diagnosticar(ler, sinal, amostra.quadro, escala=escala)
    controles = {
        "mao_livre": amostra.objeto == 0,
        "lista_vazia": not amostra.registros,
        "estruturas_esperadas": estruturas == {1: 0, 3: 2}[perfil],
        "encaixe_simulado": bool(previsao) == (perfil == 3),
        "centro_preservado": (bool(escalado) == (perfil == 3) and
                              (not escalado or (previsao is not None and
                                                 escalado[0].xyz == previsao[0].xyz))),
        "guardado_sem_projecao": not desenho.diagnosticar(
            ler, dict(sinal, fase="guardado"), amostra.quadro),
    }
    extra = {}
    if fifo or captura or comparar_mao:
        import fifo_item_s05
        blocos = fifo_item_s05.referencias(ler)
        extra["catalogo"] = fifo_item_s05.comparar_catalogo(ler, blocos)
        controles["listas_exclusivas"] = extra["catalogo"]["exclusivos"]
        if fifo:
            extra["t112"] = fifo_item_s05.validar_t112(audit.RAIZ / "00-comum/evidencias/t112", blocos)
        if captura:
            extra["captura"] = fifo_item_s05.analisar(captura.read_bytes(), blocos)
        if comparar_mao:
            extra["comparacao"] = fifo_item_s05.comparar_mao(
                *comparar_mao, blocos, controles["listas_exclusivas"])
            controles["contraste_fifo"] = extra["comparacao"]["contraste_fifo"]
    return dict(**extra, ok=all(controles.values()), quadro=amostra.quadro, controles=controles,
                estruturas=estruturas, listas_bytes=tamanhos,
                xyz_simulado=previsao[0].xyz if previsao else None, escala_inicial=escala,
                volume_simulado=[escalado[1].minimo, escalado[1].maximo] if escalado else None)


def main():
    import argparse
    import json
    import subprocess
    import sys

    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--testes", action="store_true", help="executar também a suíte offline")
    parser.add_argument("--udp", action="store_true", help="incluir testes em 127.0.0.1")
    from pathlib import Path
    parser.add_argument("--fifo", action="store_true", help="conferir nove controles T112")
    parser.add_argument("--captura", type=Path, help="comparar um quadro .dff local")
    parser.add_argument("--comparar-mao", nargs=2, type=Path, metavar=("OCUPADA", "LIVRE"),
                        help="exigir o par gráfico só no primeiro quadro e o corpo nos dois")
    args = parser.parse_args()
    raiz = mao.audit.RAIZ
    relatorio = {}
    par = None
    if args.comparar_mao:
        try:
            par = tuple(p.read_bytes() for p in args.comparar_mao)
        except OSError as erro:
            parser.error(str(erro))
    try:
        desenho.verificar_caminho((raiz / "01-engenharia-reversa/executavel/sys/main.dol").read_bytes())
        relatorio["dol"] = dict(ok=True)
    except (OSError, ValueError, struct.error) as erro:
        relatorio["dol"] = dict(ok=False, erro=str(erro))
    for perfil in mao.audit.PERFIS:
        try:
            relatorio[f"s05_{perfil}"] = auditar_perfil(perfil, args.fifo, args.captura, par)
        except (OSError, ValueError, KeyError, struct.error) as erro:
            relatorio[f"s05_{perfil}"] = dict(ok=False, erro=str(erro))
    testes = raiz / "00-comum/ferramentas/tests"
    nomes = ("fifo_item_s05", "identificar_cultivo", "observar_mochila", "comparar_mochila_s05",
             "item_nativo", "estado_item_mao", "coleta", "coleta_sessao")
    for grupo, executar, filtro in (("offline", args.testes, "not udp"), ("udp", args.udp, "udp")):
        if executar:
            cmd = [sys.executable, "-m", "pytest", "-q", "--tb=short", "-k", filtro,
                   *(str(testes / f"test_{nome}.py") for nome in nomes)]
            try:
                r = subprocess.run(cmd, cwd=raiz, capture_output=True, text=True,
                                   errors="replace", timeout=180)
                texto = (r.stdout + r.stderr).strip()
                relatorio[grupo] = dict(ok=r.returncode == 0,
                                       resumo=texto.splitlines()[-1] if not r.returncode else texto[-3000:])
            except (OSError, subprocess.TimeoutExpired) as erro:
                relatorio[grupo] = dict(ok=False, erro=str(erro))
    print(json.dumps(relatorio, indent=2))
    return int(not all(r["ok"] for r in relatorio.values()))


if __name__ == "__main__":
    raise SystemExit(main())
