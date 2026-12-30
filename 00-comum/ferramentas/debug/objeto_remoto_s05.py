"""EV-108. Plano offline do objeto visual remoto do item 127. Somente leitura.

Espelha os campos que o próprio jogo grava ao criar o objeto de mão
(0x8006BA28/0x8006BB48/0x800D612C/0x800D6CC0) e ao descartá-lo
(0x800D6150/0x800D6D24), sem alocar, escrever ou chamar função do jogo.
Alocação, instanciação do modelo, inserção na lista e limpeza do slot
do dono são pendências de execução futura autorizada e ficam listadas
no plano, nunca executadas aqui.
"""
from dataclasses import dataclass
import math
import struct

import desenho_item_s05 as desenho
import encaixe_item_s05 as mao
import recurso_item_s05 as recurso
import transformacao_item_s05 as transformacao
import vinculo_item_s05 as vinculo

DONO = mao.PARCEIRO
TAMANHO_OBJETO = 0xB8  # 184 bytes, como no ramo de alocação 0x8006BA7C
VETOR_GLOBAL = 0x804890C8  # lis/addi em 0x8006BAEC/0x8006BB08 da criação
POOL = 0x80468DA8  # descritor MWrk retornado por 0x8006BB94
SINAL = dict(fase="na_mao", codigo=127, quantidade=1, atributo=1)

PENDENCIAS_CRIACAO = (
    "alocar 184 bytes pelo allocator do jogo (0x80040DB8, pool MWrk em "
    "0x80468DA8 via tabela SDA; nunca varrer o heap à mão) e construir "
    "(0x800D6BC8 base vtable 0x80355CD0 +0x7C=0, depois 0x800D5C2C vtable final)",
    "instanciar via 0x800D5D30(objeto, 127, retorno_slot40_do_dono "
    "(= *(dono+0x70), a raiz do modelo), vetor_global, "
    "atributo=1, quantidade=1) (wrapper virtual 0x80221CA8, slot 16 da "
    "vtable em 0x80378EB8): internamente 0x8007095C pede o modelo da "
    "entrada 127 da tabela 0x80472F48 (0x800BEDE4) e grava +0x70 (modelo), "
    "+0x74 (código), +0x78/+0x79 (atributo/quantidade); vetor = três floats "
    "em 0x804890C8 (0,0,0 nos s05), relido na execução",
    "alocar a estrutura auxiliar de 64 bytes, inicializá-la (0x800D639C: "
    "vtable 0x80355CD0, +0x20/+0x3C zerados, sub-objeto em +0x24 com vtable "
    "0x80355BD0 via 0x800D290C), gravar o ponteiro em +0xA4 e associar "
    "objeto↔estrutura (0x800D64D0)",
    "registrar na lista 0x8046ADC4 (0x80075450) e guardar o nó em +0x8C",
    "após o anexar: +0x7C=1, chamar 0x800CF688(auxiliar) e inicializar "
    "pelo slot 19 (0x800D6248) com (objeto, dono), como em 0x8006BB18..0x8006BB38",
    "NÃO gravar dono+0xA48: na classe NPC o campo não é o ponteiro de mão "
    "(0x0101D9C8 nas referências); a posse é resolvida por objeto+0x9C",
)
PENDENCIAS_DESCARTE = (
    "desanexar do dono (0x800D6150: +0x9C=0, +0x98=1, *(+0xA4)+0xC=1)",
    "deslinkar o nó (0x8007AFF0) e zerar +0x8C (0x800D6D24)",
    "limpar a instância do modelo (0x80070A14)",
    "se registrada, aguardar a fila nativa 0x800CF7FC sem repetir o pedido. "
    "Só a auxiliar sem registro segue diretamente pelo ramo de 0x800D60A4. "
    "O destrutor 0x800D63EC chama 0x800D2938 para o sub-objeto",
    "devolver o bloco de 184 bytes ao pool (destrutor slot 0, 0x800D5C7C)",
)


@dataclass(frozen=True)
class PlanoObjeto:
    pronto: bool
    motivos: tuple
    campos: dict
    escala: tuple | None
    matriz: tuple | None
    volume: object | None
    pendencias: tuple
    campo_mao_dono: int | None = None
    auxiliar: dict = None
    sub_objeto: dict = None
    vetor: tuple | None = None


@dataclass(frozen=True)
class PlanoDescarte:
    pronto: bool
    motivos: tuple
    no: int | None
    anterior: int | None
    proximo: int | None
    campo_mao_dono: int | None
    pendencias: tuple


def _eh_ponteiro_memoria(valor):
    return type(valor) is int and (
        0x80000000 <= valor < 0x81800000 or 0x90000000 <= valor < 0x94000000)


def _recusa(motivo, campo_mao_dono=None):
    return PlanoObjeto(False, (motivo,), {}, None, None, None,
                       PENDENCIAS_CRIACAO, campo_mao_dono, {}, {}, None)


def planejar(ler, sinal=SINAL, *, destino=None):
    """Valida as pré-condições na memória lida e monta o gabarito de campos.

    Nunca escreve no jogo. Qualquer gate divergente recusa o plano inteiro.
    """
    alvo = mao.projetar(ler, sinal, destino=destino)
    if alvo is None:
        return _recusa("encaixe_ou_identidade_indisponivel")
    if ler(DONO + 0x144) != 0:
        # O ramo não-zero de 0x8006BB4C usa tipo 0, fora do caso EV-95.
        return _recusa("ramo+0x144_diferente_do_caso_127")
    campo_mao = ler(DONO + 0xA48)
    if _eh_ponteiro_memoria(campo_mao):
        # Um ponteiro vivo nesse campo indica outro objeto já vinculado ao
        # dono; a varredura de posse por +0x9C ficaria ambígua. Valor fora
        # das faixas de memória (0x0101D9C8 nas referências) é semântica
        # própria da classe NPC e fica apenas registrado, nunca escrito.
        return _recusa("campo_mao_do_dono_aponta_para_memoria", campo_mao)
    try:
        escala = transformacao.inicial(ler)
        composta = transformacao.compor(alvo.matriz, escala)
    except (KeyError, TypeError, ValueError):
        return _recusa("escala_ou_matriz_invalida")
    volume = recurso.volume_do_encaixe(
        ler, mao.Encaixe(alvo.quadro, alvo.codigo, composta))
    if volume is None:
        return _recusa("volume_ou_recurso_indisponivel")
    try:
        desenho.listas(ler)
        for objeto in vinculo.membros(ler):
            vinculo._ponteiro(objeto, 0xA0)
            if ler(objeto+0x9C) == DONO:
                return _recusa("parceiro_ja_possui_objeto", campo_mao)
    except (KeyError, TypeError, ValueError):
        return _recusa("lista_do_mundo_invalida")
    if ler(vinculo.LISTA + 8) > 50:
        # Com mais de 50 nós, 0x80075450 expulsa outro objeto antes de inserir.
        return _recusa("lista_no_limite_expulsaria_outro_objeto")
    if ler(mao.FRAME) != alvo.quadro:
        return _recusa("quadro_mudou_durante_o_planejamento")
    try:
        vetor = struct.unpack(">3f", struct.pack(
            ">3I", *(ler(VETOR_GLOBAL + 4 * i) for i in range(3))))
        if not all(map(math.isfinite, vetor)):
            raise ValueError("vetor não finito")
    except (KeyError, TypeError, ValueError, struct.error):
        return _recusa("vetor_global_invalido", campo_mao)
    campos = {
        0x00: 0x80355C70,                      # vtable do objeto de mão
        0x1C: escala,                          # fatores aplicados à mão
        0x40: composta,                        # matriz do objeto
        0x74: 127,                             # código
        0x78: (1 << 24) | (1 << 16),           # atributo 1, quantidade 1
        0x7C: 1,                               # habilitado (0x8005AB74)
        0x80: 0xFFFFFFFF,                      # inicialização 0x800D6D00
        0x88: 2,                               # inicialização 0x800D6CF4
        0x94: 64,                              # inicialização 0x800D6CFC
        0x98: 0,                               # anexado (0x800D6140)
        0x9C: DONO,                            # dono (0x800D6134)
        0xA0: 0x15,                            # tipo do ramo +0x144==0 (0x8006BB74)
        0xA8: 0,                               # slot 19 (0x800D625C) e construtor
    }
    # Estrutura auxiliar de 64 bytes (0x800D639C + associação 0x800D64D0):
    # categoria +0x04=1 e modo +0x08=2 via 0x800CE5B4, tamanho 64 em +0x18,
    # +0x20 recebe o objeto na associação; +0x0C é a flag de anexo
    # (1 ao associar, 0 no slot 19) e +0x24 um sub-objeto inicializado à parte.
    auxiliar = {0x00: 0x80355CD0, 0x04: 1, 0x08: 2, 0x0C: 0, 0x10: 0,
                0x14: 0, 0x18: 64, 0x20: 0, 0x3C: 0}
    # Sub-objeto em auxiliar+0x24 (0x800D290C + associação 0x800D29D4):
    # vtable 0x80355BD0, +0x04=1 após associar, primeiras três floats do
    # modelo do dono em +0x08..+0x10 e a constante 0.0 (TOC, EV-114) em +0x14
    # antes da associação; runtime copia do modelo no passo de associação.
    sub_objeto = {0x00: 0x80355BD0, 0x04: 1, 0x08: 0.0, 0x0C: 0.0, 0x10: 0.0, 0x14: 0.0}
    return PlanoObjeto(True, (), campos, escala, composta, volume,
                       PENDENCIAS_CRIACAO, campo_mao, auxiliar, sub_objeto, vetor)


def planejar_descarte(ler, objeto):
    """Monta o plano de descarte de um objeto já ligado, sem executar nada."""
    def recusa(motivo):
        return PlanoDescarte(False, (motivo,), None, None, None, None, PENDENCIAS_DESCARTE)

    try:
        lista = vinculo.membros(ler)
    except (KeyError, TypeError, ValueError):
        return recusa("lista_do_mundo_invalida")
    if objeto not in lista:
        return recusa("objeto_fora_da_lista")
    if ler(objeto + 0x9C) != DONO:
        return recusa("objeto_nao_pertence_ao_dono")
    no = lista[objeto]
    if ler(objeto + 0x8C) != no:
        return recusa("no_reverso_divergente")
    anterior, proximo = ler(no + 4), ler(no)
    campo_mao = ler(DONO + 0xA48)
    pendencias = list(PENDENCIAS_DESCARTE)
    if campo_mao == objeto:
        pendencias.append("zerar dono+0xA48 (campo aponta para este objeto)")
    else:
        pendencias.append(
            "não tocar dono+0xA48 (valor atual %08X difere do objeto)" % campo_mao)
    return PlanoDescarte(True, (), no, anterior, proximo, campo_mao, tuple(pendencias))


def _palavra(valor):
    if isinstance(valor, float):
        return struct.unpack(">I", struct.pack(">f", valor))[0]
    return valor & 0xFFFFFFFF


def _escrever_campos(escrever, base, campos):
    for offset, valor in campos.items():
        valores = valor if isinstance(valor, tuple) else (valor,)
        for i, item in enumerate(valores):
            escrever(base + offset + 4 * i, struct.pack(">I", _palavra(item)))


def _regiao_zerada(ler, endereco, tamanho):
    return all(ler(endereco + 4 * i) == 0 for i in range(tamanho // 4))


def _validar_blocos(objeto, auxiliar, modelo):
    blocos = [(objeto, TAMANHO_OBJETO), (auxiliar, 64), (modelo, 4)]
    for i, (p, n) in enumerate(blocos):
        if not _eh_ponteiro_memoria(p) or p % 4 or not _eh_ponteiro_memoria(p+n-1):
            raise ValueError("bloco inválido")
        if any(p < q+m and q < p+n for q, m in blocos[:i]):
            raise ValueError("blocos sobrepostos")


def _transacao(ler, escrever, mudancas, conferir):
    antes = {p: ler(p) for p in mudancas}
    tentados = []
    try:
        for p, valor in mudancas.items():
            tentados.append(p)
            escrever(p, struct.pack(">I", valor))
        if any(ler(p) != v for p, v in mudancas.items()):
            raise RuntimeError("releitura divergente")
        conferir()
    except Exception as erro:
        falhas = []
        for p in reversed(tentados):
            try:
                escrever(p, struct.pack(">I", antes[p]))
            except Exception:
                # Uma falha pode ocorrer antes ou depois da escrita.
                pass
            try:
                if ler(p) != antes[p]:
                    falhas.append(p)
            except Exception:
                falhas.append(p)
        if falhas:
            raise RuntimeError(f"rollback não confirmado em {falhas}") from erro
        raise


def aplicar(ler, escrever, plano, endereco_objeto, endereco_auxiliar, *, endereco_modelo):
    """Grava a imagem do plano em memória abstrata, com guardas e rollback.

    Não aloca o nó da lista nem instancia o modelo: o chamador fornece os
    endereços já obtidos e responde pelas pendências de execução.
    """
    if not plano.pronto:
        raise ValueError(f"plano recusado: {plano.motivos}")
    if not _eh_ponteiro_memoria(endereco_objeto) or not _eh_ponteiro_memoria(endereco_auxiliar) \
            or not _eh_ponteiro_memoria(endereco_modelo):
        raise ValueError("endereço fora da memória do jogo")
    if ler(mao.FRAME) != plano.volume.quadro:
        raise ValueError("quadro divergente")
    if planejar(ler) != plano:
        raise ValueError("plano de criação desatualizado")
    if not _regiao_zerada(ler, endereco_objeto, TAMANHO_OBJETO) \
            or not _regiao_zerada(ler, endereco_auxiliar, 64):
        raise ValueError("região de destino ocupada")
    _validar_blocos(endereco_objeto, endereco_auxiliar, endereco_modelo)
    mudancas = {}

    def gravar(endereco, dados):
        mudancas[endereco] = struct.unpack(">I", dados)[0]

    _escrever_campos(gravar, endereco_objeto, plano.campos)
    mudancas[endereco_objeto + 0x70] = endereco_modelo
    mudancas[endereco_objeto + 0xA4] = endereco_auxiliar
    _escrever_campos(gravar, endereco_auxiliar, plano.auxiliar)
    _escrever_campos(gravar, endereco_auxiliar + 0x24, plano.sub_objeto)
    mudancas[endereco_auxiliar + 0x20] = endereco_objeto
    _transacao(ler, escrever, mudancas, lambda: None)
    return endereco_objeto


REGISTROS = (0x804B14D4, 0x804B14FC)
FILA = 0x804B1524


def registros_auxiliares(ler):
    """Valida os dois registros e a fila de descarte sem alterar a cena."""
    registros = {}
    fila = set()
    nos = set()
    for tipo, lista in enumerate((*REGISTROS, FILA)):
        atual, cauda, total = (ler(lista+i) for i in (0, 4, 8))
        if type(total) is not int or not 0 <= total <= 4096:
            raise ValueError("limite de leitura do registro excedido")
        anterior = 0
        for _ in range(total):
            vinculo._ponteiro(atual, 12)
            if atual in nos or ler(atual+4) != anterior:
                raise ValueError("registro auxiliar inconsistente")
            nos.add(atual)
            aux = vinculo._ponteiro(ler(atual+8), 20)
            if lista == FILA:
                if aux in fila or aux not in registros:
                    raise ValueError("fila duplicada ou sem registro")
                fila.add(aux)
            else:
                if aux in registros or ler(aux+4) != tipo or ler(aux+16) != atual:
                    raise ValueError("vínculo reverso da auxiliar divergente")
                registros[aux] = (tipo, atual)
            anterior, atual = atual, ler(atual)
        if atual or anterior != cauda:
            raise ValueError("extremos do registro divergentes")
    return registros, fila


class MonitorAuxiliar:
    """Segue o endereço apenas enquanto alcançável pelas listas atuais."""
    def __init__(self):
        self.alvo = None
        self.ultimo = None

    def observar(self, ler, quadro, vinculo_atual):
        if not vinculo_atual and not self.alvo:
            return None
        if not quadro or ler(mao.FRAME) != quadro or ler(mao.CENA) != 12:
            return None
        registros, fila = registros_auxiliares(ler)
        if vinculo_atual:
            objeto, modelo, no = vinculo_atual
            if (vinculo.membros(ler).get(objeto) != no or ler(objeto+0x70) != modelo
                    or ler(objeto+0x9C) != mao.JOGADOR or ler(mao.JOGADOR+0xA48) != objeto):
                return None
            aux = ler(objeto+0xA4)
            if (aux not in registros or registros[aux][0] != 1 or aux in fila
                    or ler(aux) != 0x80355CD0 or ler(aux+0x20) != objeto):
                return None
            alvo = (objeto, aux, registros[aux])
            estado = "registrada" if self.alvo in (None, alvo) else "substituida"
        else:
            objeto, aux, registro = self.alvo
            alvo = self.alvo
            if aux not in registros:
                estado, alvo = "ausente_dos_registros", None
            elif registros[aux] != registro or ler(aux) != 0x80355CD0:
                estado, alvo = "identidade_divergente", None
            elif aux in fila:
                estado = "enfileirada"
            elif ler(aux+0x20) != objeto:
                estado, alvo = "associacao_alterada", None
            else:
                return None
        if ler(mao.FRAME) != quadro:
            return None
        self.alvo = alvo
        evento = (estado, objeto, aux)
        if evento != self.ultimo:
            self.ultimo = evento
            return evento
        return None


def descartar(ler, escrever, plano, endereco_objeto, endereco_auxiliar):
    """Deslinka o nó, zera as imagens e só toca o campo do dono se ele apontar ao objeto."""
    if not plano.pronto:
        raise ValueError(f"descarte recusado: {plano.motivos}")
    if ler(endereco_objeto + 0x9C) != DONO or ler(endereco_objeto + 0x8C) != plano.no:
        raise ValueError("objeto não corresponde ao plano de descarte")
    cabeca, cauda, total = (ler(vinculo.LISTA + i) for i in (0, 4, 8))
    if ler(plano.no + 8) != endereco_objeto or ler(plano.no + 4) != plano.anterior \
            or ler(plano.no) != plano.proximo or cabeca == 0 or total < 1:
        raise ValueError("lista divergente do plano de descarte")

    _validar_blocos(endereco_objeto, endereco_auxiliar, ler(endereco_objeto+0x70))
    registros, fila = registros_auxiliares(ler)
    if endereco_auxiliar in fila:
        raise ValueError("descarte já enfileirado pelo jogo")
    if endereco_auxiliar in registros or ler(endereco_auxiliar+16):
        raise ValueError("auxiliar registrada exige descarte nativo")
    if (ler(endereco_objeto) != 0x80355C70 or ler(endereco_objeto+0x74) != 127
            or ler(endereco_objeto+0xA4) != endereco_auxiliar
            or ler(endereco_auxiliar+0x20) != endereco_objeto
            or ler(endereco_auxiliar) != 0x80355CD0
            or ler(endereco_auxiliar+0x24) != 0x80355BD0
            or planejar_descarte(ler, endereco_objeto) != plano):
        raise ValueError("identidade ou plano de descarte divergente")
    restantes = vinculo.membros(ler)
    del restantes[endereco_objeto]
    mudancas = {}

    def palavra(endereco, valor):
        if endereco in mudancas:
            raise ValueError("destino sobreposto")
        mudancas[endereco] = valor

    if plano.anterior:
        palavra(plano.anterior, plano.proximo)
    if plano.proximo:
        palavra(plano.proximo + 4, plano.anterior)
    if cabeca == plano.no:
        palavra(vinculo.LISTA, plano.proximo)
    if cauda == plano.no:
        palavra(vinculo.LISTA + 4, plano.anterior)
    palavra(vinculo.LISTA + 8, total - 1)
    for endereco in range(endereco_objeto, endereco_objeto + TAMANHO_OBJETO, 4):
        palavra(endereco, 0)
    for endereco in range(endereco_auxiliar, endereco_auxiliar + 64, 4):
        palavra(endereco, 0)
    if plano.campo_mao_dono == endereco_objeto:
        palavra(DONO + 0xA48, 0)

    def conferir():
        if vinculo.membros(ler) != restantes:
            raise RuntimeError("lista divergente após descarte")

    _transacao(ler, escrever, mudancas, conferir)


class TransporteDepurador:
    """Adapta depurador+DME e socket RSP do projeto ao protocolo do executor.

    A confirmação de pausa e a retomada usam as funções já provadas em
    medir_eventos_s05 (import preguiçoso para não acoplar o módulo);
    testes injetam falsos com a mesma assinatura.
    """

    def __init__(self, depurador, rsp, *, confirmar_pausa=None, retomar_core=None):
        self.depurador = depurador
        self.rsp = rsp
        self._confirmar_pausa = confirmar_pausa
        self._retomar_core = retomar_core

    def ler(self, endereco):
        dados = self.depurador.read_bytes(endereco, 4)
        if not dados or len(dados) < 4:
            raise ValueError(f"leitura incompleta em {endereco:08X}")
        return struct.unpack(">I", dados[:4])[0]

    def escrever(self, endereco, dados):
        self.depurador.write_bytes(endereco, dados)

    def pausar(self):
        self.rsp.sendall(b"\x03")
        if self._confirmar_pausa is not None:
            self._confirmar_pausa(self.rsp)
            return
        from medir_eventos_s05 import ler_pausa
        ler_pausa(self.rsp, lambda *a, **k: None)

    def retomar(self):
        if self._retomar_core is not None:
            self._retomar_core(self.rsp)
            return
        from medir_eventos_s05 import continuar
        continuar(self.rsp)


def executar_criacao(transporte, endereco_objeto, endereco_auxiliar, *, endereco_modelo):
    """Pausa, replaneja no quadro atual e aplica as imagens; retoma sempre.

    O transporte fornece ler/escrever/pausar/retomar. Alocação do bloco e
    instanciação do modelo são do chamador (endereços já obtidos), como na
    sequência do jogo: este executor só grava as imagens já validadas.
    """
    transporte.pausar()
    try:
        plano = planejar(transporte.ler)
        if not plano.pronto:
            raise ValueError(f"plano recusado na execução: {plano.motivos}")
        aplicar(transporte.ler, transporte.escrever, plano,
                endereco_objeto, endereco_auxiliar, endereco_modelo=endereco_modelo)
        return plano
    finally:
        transporte.retomar()


def executar_descarte(transporte, endereco_objeto, endereco_auxiliar):
    """Pausa, confirma o plano de descarte no estado atual e aplica; retoma sempre."""
    transporte.pausar()
    try:
        plano = planejar_descarte(transporte.ler, endereco_objeto)
        if not plano.pronto:
            raise ValueError(f"descarte recusado na execução: {plano.motivos}")
        descartar(transporte.ler, transporte.escrever, plano,
                  endereco_objeto, endereco_auxiliar)
        return plano
    finally:
        transporte.retomar()


def roteiro_alocacao(ler):
    """Replica a seleção de ramo de 0x8006BA5C sobre os words vivos do pool.

    Retorna (endereço da função, argumentos) exatamente como o corpo de
    criação os monta; quem chama decide pelo transporte, nunca por varredura.
    """
    if ler(POOL + 0x10) != 0:
        return 0x80040DB8, (ler(POOL), TAMANHO_OBJETO, ler(POOL + 0xC), POOL + 0x18)
    if ler(POOL + 0x20) != 0:
        return 0x80094E80, (POOL + 36, 32, TAMANHO_OBJETO)
    return 0x80040CD8, (ler(POOL), TAMANHO_OBJETO, ler(POOL + 0xC), POOL + 0x18)


def main():
    audit = mao.audit
    audit.verificar_dol((audit.RAIZ / "01-engenharia-reversa/executavel/sys/main.dol").read_bytes())
    for perfil in audit.PERFIS:
        arquivo = audit.RAIZ / f"02-implementacao/C-dolphin/perfis/dolphin{perfil}/StateSaves/RUFEMV.s05"
        ler = audit.abrir(arquivo.read_bytes(), perfil)
        plano = planejar(ler)
        registros, fila = registros_auxiliares(ler)
        print(perfil, "pronto" if plano.pronto else plano.motivos,
              "registros", [sum(t == i for t, _ in registros.values()) for i in (0, 1)],
              "fila", len(fila))
        del ler


if __name__ == "__main__":
    main()
