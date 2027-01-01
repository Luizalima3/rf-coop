"""EV-81. Observação de mão e mochila. Sem PID, usa apenas os s05 conhecidos."""
import argparse
from dataclasses import dataclass
import struct
import sys
import time

import auditar_item_s05 as audit

sys.path.insert(0, str(audit.RAIZ / "02-implementacao/C-dolphin/ponte-real"))
sys.path.insert(0, str(audit.RAIZ / "00-comum/ferramentas/core"))
import mundo_coop as mc
from coleta import escolher_destino

BASE = 0x80499240
RETIRADA = "retirada da mão em andamento"
SUCESSOS = ("pilha incrementada", "vaga preenchida")
TRANSFERENCIA_CONFIRMADA = "destino e quantidade coincidem com retirada observada"


class Imagem:
    """Interface de leitura da referência offline para o mesmo coletor."""
    def __init__(self, palavra):
        self.u32 = palavra

    def ler(self, endereco, n):
        inicio = endereco & ~3
        dados = b"".join(self.u32(i).to_bytes(4, "big")
                         for i in range(inicio, endereco + n, 4))
        return dados[endereco-inicio:endereco-inicio+n]


@dataclass(frozen=True)
class Amostra:
    quadro: int
    contexto: tuple
    mao: str
    grade: tuple
    palavras: dict


def retirada_compativel(palavra, jogador, acao, pendente):
    return ((acao == 0x11 or pendente == 0x11)
            and acao in (0, 1, 0x11) and pendente in (0x11, 0x20)
            and palavra(jogador + 0xA68) == 0 and palavra(jogador + 0xA6C) == 4
            and all(palavra(jogador + offset) >> 16 == 0x2E8 for offset in (0xA4C, 0xA50)))


def capturar(sl):
    """Descarta leituras incompletas e mudanças durante a amostragem."""
    mundo = mc.ler(sl)
    if not mundo or mundo.fase != 7 or mundo.contexto not in (
            mc.Contexto.LIVRE, mc.Contexto.CONTROLE_BLOQUEADO):
        return None
    jogador = sl.u32(mc.JOGADOR)
    if not jogador or jogador % 4 or sl.u32(jogador) != 0x803500D0:
        return None
    bloco = sl.ler(BASE, 240)
    if not bloco or len(bloco) != 240:
        return None
    dados = {BASE + 4*i: x for i, x in enumerate(struct.unpack(">60I", bloco))}
    dados.update({mc.FRAME: mundo.frame, mc.JOGADOR: jogador})

    def palavra(a):
        if a not in dados:
            valor = sl.u32(a)
            if valor is None:
                raise ValueError("leitura incompleta")
            dados[a] = valor
        return dados[a]

    try:
        acao = palavra(jogador + 0x290)
        pendente = palavra(jogador + 0xA58)
        raiz = palavra(jogador + 0x70)
        if raiz != 0x929FC940:
            return None
        if acao == 0x11 or pendente == 0x11:
            if not retirada_compativel(palavra, jogador, acao, pendente):
                return None
            objeto = palavra(jogador + 0xA48)
            if objeto:
                for off in (0, 0x9C, 0x74, 0x78):
                    palavra(objeto + off)
            mao = RETIRADA
        else:
            if mundo.ocupado or mundo.contexto != mc.Contexto.LIVRE or acao not in (0, 1):
                return None
            mao = audit.diagnosticar(palavra)
            if mao == "desconhecido":
                return None
        grade = audit.ler_inventario(palavra)
        for c in grade:
            if c and c.quantidade > audit.limite_pilha(palavra, c.codigo):
                return None
        if mao.startswith("candidato "):
            codigo, quantidade, _ = struct.unpack(">HBB", bytes.fromhex(mao.split()[1]))
            if quantidade > audit.limite_pilha(palavra, codigo):
                return None
        if (sl.ler(BASE, 240) != bloco
                or any(sl.u32(a) != valor for a, valor in dados.items()
                       if not BASE <= a < BASE + 240)
                or mc.ler(sl) != mundo):
            return None
        return Amostra(mundo.frame, (mundo.cena, mundo.mapa, jogador, raiz),
                       mao, grade, dados)
    except (ValueError, KeyError, struct.error):
        return None


@dataclass(frozen=True)
class Conferencia:
    previsto: int | None
    alteradas: tuple
    saldo: int
    resultado: str

    def resumo(self):
        vaga = "sem espaço" if self.previsto is None else str(self.previsto)
        return (f"Previsão do mod {vaga} | posições alteradas {list(self.alteradas)} "
                f"| saldo do item {self.saldo:+d} | {self.resultado}")


class Tentativa:
    """Exige a ordem mão ocupada, alteração da grade, mão livre."""
    def __init__(self, inicio):
        self.inicio = inicio
        self.item = audit._mao(inicio.palavras.__getitem__)
        if not isinstance(self.item, audit.Celula):
            raise ValueError("tentativa sem item válido")
        self.chave = (self.item.codigo, self.item.atributo)
        limite = audit.limite_pilha(inicio.palavras.__getitem__, self.item.codigo)
        pilhas = {i: ((c.codigo, c.atributo), c.quantidade)
                  for i, c in enumerate(inicio.grade) if c is not None}
        self.previsto = escolher_destino(pilhas, 60, self.chave, self.item.quantidade, limite)
        self.retirada = None
        self.final = None
        self.conflito = False

    def acompanhar(self, a):
        inicio = self.inicio
        # Uma divergência transitória não pode ser ocultada pela grade final.
        try:
            if audit.ler_inventario(a.palavras.__getitem__) != a.grade:
                self.conflito = True
                return
        except (KeyError, ValueError):
            self.conflito = True
            return
        resultado = audit.comparar_armazenamento(inicio.palavras.__getitem__,
                                                a.palavras.__getitem__)
        if a.mao == RETIRADA:
            jogador = inicio.contexto[2]
            objeto = a.palavras[jogador + 0xA48]
            if objeto and (objeto != inicio.palavras[jogador + 0xA48]
                           or any(a.palavras[objeto + off] != inicio.palavras[objeto + off]
                                  for off in (0, 0x9C, 0x74))
                           or a.palavras[objeto + 0x78] >> 16 != inicio.palavras[objeto + 0x78] >> 16):
                self.conflito = True
            elif resultado != RETIRADA or self.final is not None:
                self.conflito = True
            elif self.retirada is None:
                self.retirada = a.quadro
        elif resultado in SUCESSOS:
            if self.final is None:
                self.final = a.quadro
        elif (self.retirada is not None or self.final is not None
              or a.mao != inicio.mao or a.grade != inicio.grade):
            self.conflito = True

    def conferir(self, fim):
        antes = self.inicio
        if fim.contexto != antes.contexto or fim.quadro <= antes.quadro:
            raise ValueError("quadros incompatíveis")
        alteradas = tuple(i for i, (a, b) in enumerate(zip(antes.grade, fim.grade, strict=True))
                          if a != b)
        saldos = audit.variacao_inventario(antes.grade, fim.grade)
        saldo = saldos.get(self.chave, 0)
        resultado = self.relatar(fim)
        if (not self.conflito and self.retirada is not None and self.final is not None
                and self.previsto is not None and alteradas == (self.previsto,)
                and saldos == {self.chave: self.item.quantidade}
                and resultado.startswith(SUCESSOS)):
            status = TRANSFERENCIA_CONFIRMADA
        elif (self.previsto is None and not alteradas
              and resultado == "sem espaço compatível e mão preservada"):
            status = "sem espaço, comando não confirmado"
        elif alteradas and alteradas != (self.previsto,):
            status = "mudança fora da previsão"
        else:
            status = "inconclusivo"
        return Conferencia(self.previsto, alteradas, saldo, status)

    def relatar(self, fim):
        if self.conflito:
            return "inconclusivo"
        resultado = audit.comparar_armazenamento(self.inicio.palavras.__getitem__,
                                                fim.palavras.__getitem__)
        if resultado in SUCESSOS:
            if self.retirada is None or self.final is None:
                return f"{resultado} | apenas antes e depois"
            return (f"{resultado} | início {self.inicio.quadro}, retirada {self.retirada}, "
                    f"mão livre {self.final}")
        return resultado


class Sequencia:
    """Cinco marcas humanas. Não preenche uma marca com um quadro repetido."""
    rotulos = ("vazia", "A", "B", "vazia", "A")

    def __init__(self):
        self.marcas = []
        self.janela = []
        self.ultimo = None
        self.tentativa = None
        self.troca_b = None
        self.resultado_b = None
        self.conferencia = None

    def guardar(self):
        if len(self.janela) < 3:
            return "aguarde três quadros estáveis"
        atual = self.janela[-1]
        if self.tentativa is None:
            if atual.mao == "sem vínculo":
                return "marque o início com item na mão"
            self.tentativa = Tentativa(atual)
            self.conferencia = None
            self.janela.clear()
            return "tentativa iniciada"
        tentativa, self.tentativa = self.tentativa, None
        self.conferencia = tentativa.conferir(atual)
        return tentativa.relatar(atual)

    def observar(self, amostra):
        if amostra is None:
            self.janela.clear()
            return
        if self.ultimo:
            if (amostra.contexto != self.ultimo.contexto or amostra.quadro < self.ultimo.quadro):
                self.marcas.clear()
                self.janela.clear()
                self.tentativa = None
                self.troca_b = self.resultado_b = None
                self.conferencia = None
            elif amostra.quadro == self.ultimo.quadro:
                return
            if (amostra.mao, amostra.grade) != (self.ultimo.mao, self.ultimo.grade):
                self.janela.clear()
        self.ultimo = amostra
        for tentativa in (self.tentativa, self.troca_b):
            if tentativa is not None:
                tentativa.acompanhar(amostra)
        if amostra.mao == RETIRADA:
            self.janela.clear()
            return
        self.janela = (self.janela + [amostra])[-3:]

    def marcar(self):
        if len(self.janela) < 3 or len(self.marcas) >= len(self.rotulos):
            return "aguarde três quadros estáveis"
        a = self.janela[-1]
        i = len(self.marcas)
        if (i in (0, 3)) != (a.mao == "sem vínculo"):
            return "mão incompatível com a marca"
        if i in (2, 4):
            mesmo_codigo = self.marcas[1].mao.split()[1][:4] == a.mao.split()[1][:4]
            if mesmo_codigo != (i == 4):
                return "código incompatível com A/B"
        self.marcas.append(a)
        if i == 2:
            self.troca_b = Tentativa(a)
        elif i == 3:
            self.resultado_b = self.troca_b.relatar(a)
            self.conferencia = self.troca_b.conferir(a)
            self.troca_b = None
        self.janela.clear()
        return f"{self.rotulos[i]} no quadro {a.quadro}: {a.mao}"


class PreparacaoMao:
    """Observação local antes da porta. Não transporta estado para a outra área."""
    def __init__(self, log):
        self.log = log
        self.seq = Sequencia()
        self.anterior = None

    def observar(self, amostra):
        if amostra and self.seq.ultimo and (
                amostra.contexto != self.seq.ultimo.contexto or amostra.quadro < self.seq.ultimo.quadro):
            self.anterior = None
        self.seq.observar(amostra)
        if not amostra or len(self.seq.janela) < 3 or amostra.mao == self.anterior:
            return
        self.anterior = amostra.mao
        if amostra.mao == "candidato 007f0101":
            self.seq.tentativa = Tentativa(amostra)
            estado = "127"
        elif amostra.mao == "sem vínculo":
            estado = "vazia"
            if self.seq.tentativa:
                self.seq.guardar()
                c = self.seq.conferencia
                self.log("mochila_127", quadro=amostra.quadro, saldo=c.saldo,
                         alteradas=c.alteradas, confirmado=c.resultado == TRANSFERENCIA_CONFIRMADA)
        else:
            estado = "outro"
            self.seq.tentativa = None
        campos = {"quadro": amostra.quadro, "estado": estado}
        if estado == "outro":
            # `capturar` descarta anomalias estruturais ("desconhecido"),
            # então "outro" é sempre item errado — e o registro passa a
            # guardar a identidade real ("candidato <hex>"), dando o ponto
            # exato da falha da sessão com o item real sem exigir novo
            # ensaio para descobrir qual item estava na mão.
            campos["diagnostico"] = amostra.mao
        self.log("mao_casa", **campos)


def acompanhar(pid, segundos):
    import msvcrt
    from camada_leitura import SessaoLeitura, _snap_pids
    if pid not in _snap_pids():
        raise ValueError("PID não corresponde ao Dolphin")
    sl = SessaoLeitura(pid=pid)
    seq = Sequencia()
    try:
        print("Espaço marca vazia, A, B, vazia, A. Guarde B antes da segunda vazia. Esc sai.")
        print("G antes e depois de tentar guardar. R reinicia as marcações.")
        fim = time.monotonic() + segundos
        while time.monotonic() < fim:
            amostra = capturar(sl)
            if amostra is None:
                # Uma animação pode bloquear o controle sem trocar a área.
                if (sl.u32(mc.FASE) != 7 or (seq.ultimo and
                        (sl.u32(mc.CENA), sl.ler(mc.MAPA, 1), sl.u32(mc.JOGADOR)) !=
                        (seq.ultimo.contexto[0], bytes([seq.ultimo.contexto[1]]), seq.ultimo.contexto[2]))):
                    seq = Sequencia()
            seq.observar(amostra)
            if msvcrt.kbhit():
                tecla = msvcrt.getwch()
                if tecla == "\x1b":
                    break
                if tecla.lower() == "r":
                    seq = Sequencia()
                    print("marcações reiniciadas")
                if tecla.lower() == "g":
                    encerrando = seq.tentativa is not None
                    resultado = seq.guardar()
                    print(resultado)
                    if encerrando and seq.tentativa is None and seq.conferencia:
                        print(seq.conferencia.resumo())
                if tecla == " ":
                    anterior = len(seq.marcas)
                    print(seq.marcar())
                    if anterior == 3 and len(seq.marcas) == 4:
                        print(seq.conferencia.resumo())
                    if len(seq.marcas) == 5:
                        break
                    print("Próxima marca", seq.rotulos[len(seq.marcas)])
            time.sleep(0.03)
    finally:
        sl.fechar()
    print("Marcas aceitas", len(seq.marcas))
    if seq.resultado_b:
        print("B para vazia", seq.resultado_b)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--pid", type=int)
    parser.add_argument("--segundos", type=int, default=180)
    args = parser.parse_args()
    audit.verificar_dol((audit.RAIZ / "01-engenharia-reversa/executavel/sys/main.dol").read_bytes())
    if args.pid is not None:
        if args.pid <= 0 or not 1 <= args.segundos <= 180:
            parser.error("PID positivo e duração de 1 a 180 segundos")
        acompanhar(args.pid, args.segundos)
        return
    for perfil in audit.PERFIS:
        caminho = audit.RAIZ / f"02-implementacao/C-dolphin/perfis/dolphin{perfil}/StateSaves/RUFEMV.s05"
        a = capturar(Imagem(audit.abrir(caminho.read_bytes(), perfil)))
        print(perfil, (a.quadro, a.mao, sum(bool(c) for c in a.grade)) if a else "inconclusivo")


if __name__ == "__main__":
    main()
