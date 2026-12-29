"""Demonstra coleta compartilhada em loopback sem abrir o Dolphin."""
from contextlib import ExitStack
from dataclasses import replace
from pathlib import Path
import socket
import sys
import tempfile

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
from coleta import ColetaHost, Item, Objeto
from coleta_sessao import ClienteColeta, PartidaColeta, PonteColetaLocal
from mundo_coop import Calendario, Contexto, Mundo


def demonstrar():
    with tempfile.TemporaryDirectory() as pasta, ExitStack() as recursos:
        banco = Path(pasta) / "teste.db"
        host = ColetaHost(banco, "demonstracao")
        recursos.callback(host.fechar)
        partida = PartidaColeta(host, alcance=5, validade_s=5)
        ponte = PonteColetaLocal(partida)
        fruta = Objeto("fruto", "horta", "arvore", 1)
        partida.publicar(fruta, Item("fruta-teste", 2, 1), cena=2, mapa=33, xyz=(0,0,0))
        mundo = Mundo(10, 2, 33, 7, False, Calendario(0,0,0,4,7,36,15))

        def porta():
            udp = recursos.enter_context(socket.socket(type=socket.SOCK_DGRAM))
            udp.bind(("127.0.0.1", 0))
            udp.settimeout(2)
            return udp

        servidor = porta()
        portas = {1:porta(), 2:porta()}
        canais = {j:ponte.registrar(j, s.getsockname()) for j,s in portas.items()}
        clientes = {j:ClienteColeta(c, servidor.getsockname()) for j,c in canais.items()}

        def observar(j, m):
            partida.observar(canais[j], m, dict(frame=m.frame, cena=2, mapa=33, xyz=(j,0,0)))

        def jogar(j, acao, objeto=None, perder=False):
            s, cliente = portas[j], clientes[j]
            cliente.pedir(acao, objeto)

            def trocar(dados):
                nonlocal perder
                s.sendto(dados, cliente.servidor)
                ponte.atender_um(servidor)
                resposta = s.recvfrom(65535)
                if perder:
                    perder = False
                    raise TimeoutError("perda simulada")
                return resposta

            e = cliente.concluir(trocar)
            print(f"P{j} {acao} -> {e['resultado']} | chão {len(e['chao'])} | mochila {len(e['mochila'])}"
                  f" | mãos {e['maos'] or 'livres'}")

        observar(1, mundo)
        observar(2, replace(mundo, contexto=Contexto.MENU))
        jogar(2, "coletar", fruta)
        observar(2, replace(mundo, frame=11))
        jogar(1, "coletar", fruta, perder=True)
        jogar(2, "coletar", fruta)
        jogar(1, "segurar", fruta)
        jogar(2, "consultar")
        jogar(1, "guardar")
        jogar(2, "consultar")
        host.fechar()
        reaberto = ColetaHost(banco, "demonstracao")
        recursos.callback(reaberto.fechar)
        if set(reaberto.pertences(1)) != {fruta} or reaberto.pertences(2) or reaberto.chao("horta"):
            raise RuntimeError("inventário divergente após reinício")
        print("Após reinício, uma unidade na mochila de P1.")


if __name__ == "__main__":
    demonstrar()
