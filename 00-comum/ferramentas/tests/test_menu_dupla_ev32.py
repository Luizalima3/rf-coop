"""EV-32 offline: menu nativo na dupla manual, janela RSP falsa e barreira.

Nada aqui abre o Dolphin: memoria, socket RSP e coleta sao falsos.
"""
import socket
import sys
import types
from dataclasses import replace
from pathlib import Path

import pytest

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/debug"))
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
import dupla_motion_s05 as dupla
import medir_eventos_s05 as coleta_real
import menu_s05 as menu
import mundo_coop as mc

BASE = mc.Mundo(100, 2, 33, 7, False, mc.Calendario(0, 0, 0, 4, 7, 36, 15))


def args_de(*argv):
    return dupla.montar_parser().parse_args(["--dupla-autorizada", *argv])


# --- CLI ---------------------------------------------------------------------

MANUAL_MENU = ["--teclado", "--mundo", "--menu-nativo", "--aproximar",
               "--acompanhar", "--direcao", "--sem-fala"]
AUTO_MENU = ["--corrida", "--combinado", "--mundo", "--menu-nativo"]
MANUAL_NIVEL1 = ["--teclado", "--nivel1", "--mundo", "--aproximar",
                 "--acompanhar", "--direcao", "--sem-fala"]


@pytest.mark.parametrize("argv", [
    MANUAL_MENU,
    AUTO_MENU,
    ["--teclado"],
    ["--teclado", "--mundo"],
    MANUAL_NIVEL1,
    ["--corrida", "--combinado"],
    ["--corrida", "--combinado", "--mundo", "--simular-evento"],
    ["--corrida", "--combinado", "--direcao", "--sonda-falar"],
    [],
], ids=["manual-menu", "auto-menu", "manual", "manual-mundo", "manual-nivel1",
        "corrida", "simular", "sonda", "minimo"])
def test_cli_validas(argv):
    dupla.validar(args_de(*argv))


def test_cli_manual_menu_forca_combinado():
    a = args_de(*MANUAL_MENU)
    dupla.validar(a)
    assert a.combinado is True


@pytest.mark.parametrize("argv", [
    ["--teclado", "--menu-nativo"],                                   # sem mundo
    ["--menu-nativo", "--mundo"],                                    # nem manual nem corrida
    ["--teclado", "--mundo", "--menu-nativo", "--corte"],
    ["--teclado", "--mundo", "--menu-nativo", "--simular-evento"],
    ["--teclado", "--mundo", "--menu-nativo", "--sonda-falar"],
    ["--corrida", "--combinado", "--mundo", "--menu-nativo", "--simular-evento"],
    ["--corrida", "--combinado", "--mundo", "--menu-nativo", "--sonda-falar"],
    ["--corrida", "--combinado", "--mundo", "--menu-nativo", "--corte"],
    ["--teclado", "--corrida"],
    ["--teclado", "--corte"],
    ["--corrida"],                                                   # sem combinado
    ["--corrida", "--combinado", "--corte"],
    MANUAL_NIVEL1 + ["--menu-nativo"],
    ["--teclado", "--nivel1", "--mundo"],
    ["--simular-evento"],
    ["--simular-evento", "--mundo"],
    ["--sonda-falar", "--corrida", "--combinado"],
    ["--acompanhar"],
    ["--direcao"],
    ["--sem-fala"],
    ["--aproximar"],
], ids=["menu-sem-mundo", "menu-sem-modo", "menu-corte", "menu-simular",
        "menu-sonda", "auto-menu-simular", "auto-menu-sonda", "auto-menu-corte",
        "manual-corrida", "manual-corte", "corrida-sem-combinado", "corrida-corte",
        "nivel1-menu", "nivel1-incompleto",
        "simular-so", "simular-sem-corrida", "sonda-sem-direcao", "acompanhar",
        "direcao", "sem-fala", "aproximar"])
def test_cli_invalidas(argv):
    with pytest.raises(ValueError):
        dupla.validar(args_de(*argv))


@pytest.mark.parametrize("argv,code", [(["--teclado", "--menu-nativo"], 2),
                                       (["--teclado", "--corrida"], 2)])
def test_cli_main_recusa_com_codigo_2(monkeypatch, argv, code):
    monkeypatch.setattr(sys, "argv", ["teste", "--dupla-autorizada", *argv])
    monkeypatch.setattr(dupla.mp, "get_context", lambda *_: pytest.fail("nao inicia"))
    with pytest.raises(SystemExit) as erro:
        dupla.main()
    assert erro.value.code == code


# --- Lancador ------------------------------------------------------------------

def test_lancador_oferece_s_m_r_l_n_sem_injecao():
    texto = (RAIZ / "02-implementacao/C-dolphin/ponte-real/Jogar_Dupla_Local.cmd").read_text()
    assert "choice /C SMRLN" in texto
    # S sem flag; M menu; R menu+relógio; L nível 1 manual sem menus; N cancela.
    assert texto.count("--menu-nativo") == 8
    assert "choice /C NSVRIFT " in texto
    # Desde 01/01/2027 a seleção é exata por SUB: `set` zera o errorlevel,
    # então a cascata por faixas (if errorlevel N set ...) nunca disparava
    # depois do primeiro set — o defeito está vedado em test_lancador_local.
    assert 'set "SUB=%errorlevel%"' in texto
    assert 'if "%SUB%"=="0" goto fim' in texto
    assert ('if not "%SUB%"=="2" if not "%SUB%"=="3" if not "%SUB%"=="4"'
            ' if not "%SUB%"=="5" if not "%SUB%"=="6" if not "%SUB%"=="7" goto fim' in texto)
    assert 'if "%SUB%"=="6" set "MENU_ARG=--menu-nativo --reencontro-m --voltar-m --livre-m"' in texto
    assert 'if "%SUB%"=="7" set "MENU_ARG=--menu-nativo --troca-127"' in texto
    assert texto.count("--livre-m") == 1
    assert 'if "%SUB%"=="5" set "MENU_ARG=--menu-nativo --item-casa"' in texto
    assert texto.count("--item-retorno") == 1
    assert 'if "%SUB%"=="4" set "MENU_ARG=--menu-nativo --reencontro-m --voltar-m --item-retorno --mao-movimento"' in texto
    assert 'if "%SUB%"=="3" set "MENU_ARG=--menu-nativo --reencontro-m --voltar-m"' in texto
    assert 'if "%SUB%"=="2" set "MENU_ARG=--menu-nativo --reencontro-m"' in texto
    assert "--prova-m-automatica" not in texto
    assert 'if "%MODO%"=="2" set "MENU_ARG=--menu-nativo"' in texto
    assert 'if "%MODO%"=="3" set "MENU_ARG=--menu-nativo --relogio-autorizado"' in texto
    assert 'if "%MODO%"=="4" set "LEVEL_ARG=--nivel1"' in texto
    assert texto.count("--relogio-autorizado") == 1
    assert texto.count("--nivel1") == 1
    assert 'if errorlevel 5 goto fim' in texto
    assert "%MENU_ARG% %LEVEL_ARG%" in texto
    assert "--teclado --aproximar --acompanhar --direcao --sem-fala --mundo" in texto
    for proibido in ("keybd_event", "SendInput", "AutoHotkey", "Menu desativado"):
        assert proibido not in texto
    for trecho in ("M abre o menu, N volta", "U abre, O volta", "sem menus"):
        assert trecho in texto


# --- Controles -------------------------------------------------------------------

@pytest.mark.parametrize("lado,abrir,voltar", [(0, "M", "N"), (1, "U", "O")])
def test_controles_manuais_dos_dois_lados(tmp_path, lado, abrir, voltar):
    cfg = tmp_path / "Config"
    cfg.mkdir()
    for nome, botao in (("WiimoteNew.ini", "+"), ("GCPadNew.ini", "Start")):
        (cfg / nome).write_text(f"Buttons/{botao} = \nButtons/B = \nButtons/A = \n")
    menu.controles(tmp_path, lado)
    for p in cfg.iterdir():
        linhas = p.read_text().splitlines()
        assert linhas[0].endswith(f"= {abrir}") and linhas[1].endswith(f"= {voltar}")


def test_controles_automaticos_diferem_por_lado(tmp_path):
    valores = []
    for lado in (0, 1):
        cfg = tmp_path / f"lado{lado}" / "Config"
        cfg.mkdir(parents=True)
        for nome, botao in (("WiimoteNew.ini", "+"), ("GCPadNew.ini", "Start")):
            (cfg / nome).write_text(f"Buttons/{botao} = \nButtons/B = \n")
        menu.controles(tmp_path / f"lado{lado}", lado, automatico=True)
        valores.append((cfg / "WiimoteNew.ini").read_text())
    assert valores[0] != valores[1] and "timer(300)" in valores[0]


# --- JanelaMenu com RSP e memoria falsos ------------------------------------------

class MemoriaMenu:
    def __init__(self, pid=123):
        self.pid = pid
        self.valores = {menu.CHAMADA: menu.LEGADO,
                        0x80570FF4: (1502348).to_bytes(4, "big"),
                        0x805706E8: (12).to_bytes(4, "big")}
        self.escritas = []

    def get_pid(self):
        return self.pid

    def read_bytes(self, endereco, tamanho):
        return self.valores[endereco][:tamanho]

    def write_bytes(self, endereco, valor):
        self.escritas.append((endereco, valor))
        self.valores[endereco] = valor


class ColetaFalsa(types.ModuleType):
    mc = types.SimpleNamespace(MODO=coleta_real.mc.MODO, CENA=coleta_real.mc.CENA)

    def __init__(self):
        super().__init__("medir_eventos_s05")
        self.pcs = []
        self.instalados = set()
        self.continuados = 0
        self.morto = False

    def ponto_interno(self, rsp, pc, instalar, log):
        if self.morto:
            raise RuntimeError("RSP perdido")
        if not instalar and getattr(self, "recusar_remocao", False):
            self.recusar_remocao = False
            raise RuntimeError("Dolphin recusou ponto interno")
        (self.instalados.add if instalar else self.instalados.discard)(pc)
        log("ponto", pc=hex(pc), instalar=instalar)

    def ler_pausa(self, rsp, log):
        if self.morto or not self.pcs:
            raise RuntimeError("pausa sem PC ou pilha")
        return "%08x" % self.pcs.pop(0), 0

    def continuar(self, rsp):
        if self.morto:
            raise RuntimeError("RSP perdido")
        self.continuados += 1


class SessaoLeituraFalsa:
    def __init__(self, modo=8, cena=12):
        self.modo, self.cena = modo, cena

    def u32(self, endereco):
        return self.modo if endereco == coleta_real.mc.MODO else self.cena


@pytest.fixture
def janela(tmp_path, monkeypatch):
    coleta = ColetaFalsa()
    monkeypatch.setitem(sys.modules, "medir_eventos_s05", coleta)
    d = MemoriaMenu()
    a, b = socket.socketpair()
    eventos = []
    j = menu.JanelaMenu(b, d, 123, tmp_path, lambda t, **kw: eventos.append((t, kw)))
    yield j, d, coleta, a, tmp_path, eventos
    a.close()
    b.close()


def test_janela_abre_fecha_e_so_instala_patch_na_construcao(janela):
    j, d, coleta, rsp, pasta, _ = janela
    sl = SessaoLeituraFalsa()
    assert coleta.instalados == {menu.JanelaMenu.INICIO}
    assert d.valores[menu.CHAMADA] == menu.LEGADO  # patch ainda nao instalado
    rsp.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.INICIO)
    j.verificar(sl)
    assert d.valores[menu.CHAMADA] == menu.NATIVO
    assert coleta.instalados == {menu.JanelaMenu.FIM}
    rsp.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.FIM)
    j.verificar(sl)
    # restaurar no FIM congela a saida do painel (sonda EV-32): o patch
    # nativo permanece instalado ate finalizar()
    assert d.valores[menu.CHAMADA] == menu.NATIVO
    assert coleta.instalados == {menu.JanelaMenu.INICIO}
    assert coleta.continuados == 2
    j.finalizar()
    assert d.valores[menu.CHAMADA] == menu.LEGADO
    assert coleta.instalados == set()
    assert d.valores == {menu.CHAMADA: menu.LEGADO,
                         0x80570FF4: (1502348).to_bytes(4, "big"),
                         0x805706E8: (12).to_bytes(4, "big")}
    assert len(list(pasta.glob("menu_*.json"))) == 1
    # restaurar() idempotente apos o ciclo nao duplica o evento de rollback
    assert [t for t, _ in janela[5]].count("rollback_menu") == 1
    assert [t for t, _ in janela[5]].count("nativo") == 1


def test_janela_sem_dado_nao_toca_em_nada(janela):
    j, d, coleta, *_ = janela
    j.verificar(SessaoLeituraFalsa())
    assert d.escritas == [] and coleta.continuados == 0


def test_callback_so_no_fim_apos_restaurar(tmp_path, monkeypatch):
    coleta = ColetaFalsa()
    monkeypatch.setitem(sys.modules, "medir_eventos_s05", coleta)
    d = MemoriaMenu()
    a, b = socket.socketpair()
    chamadas = []
    j = menu.JanelaMenu(b, d, 123, tmp_path, lambda *args, **kw: None,
                        ao_concluir=lambda: chamadas.append(d.valores[menu.CHAMADA]))
    sl = SessaoLeituraFalsa()
    a.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.INICIO)
    j.verificar(sl)
    assert chamadas == []  # INICIO apenas instala o patch
    a.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.FIM)
    j.verificar(sl)
    assert chamadas == [menu.NATIVO]  # FIM conclui a construcao, patch mantido
    j.finalizar()
    a.close()
    b.close()


def test_reinstalar_motion_escreve_codigo_e_token(monkeypatch):
    import struct
    bancada = dupla.bancada
    escritas = []

    class D:
        def write_bytes(self, endereco, valor):
            escritas.append((endereco, valor))

    respostas = iter([False, True])
    monkeypatch.setattr(bancada.mq, "instalada", lambda d, c: next(respostas))
    codigo = bytes(480)
    assert bancada.reinstalar_motion(D(), codigo, 7, 123) is True
    assert escritas == [(bancada.cave.CAVE, codigo),
                        (bancada.mq.TOKEN, struct.pack(">III", 7, 123, 7))]
    escritas.clear()
    monkeypatch.setattr(bancada.mq, "instalada", lambda d, c: True)
    assert bancada.reinstalar_motion(D(), codigo, 7, 123) is False
    assert escritas == []


def test_reinstalar_delta_escreve_binario(monkeypatch):
    bancada = dupla.bancada
    escritas = []

    class D:
        def __init__(self):
            self.memoria = bytes(bancada.delta.CAVE_TAM)

        def read_bytes(self, endereco, tamanho):
            return self.memoria[:tamanho]

        def write_bytes(self, endereco, valor):
            escritas.append((endereco, valor))
            self.memoria = valor

    binario = bytes(range(256)) * 2
    assert bancada.reinstalar_delta(D(), binario) is True
    assert escritas == [(bancada.delta.CAVE, binario)]
    assert bancada.reinstalar_delta(D(), b"") is False


def test_finalizar_restaura_patch_e_remove_breakpoint(janela):
    j, d, coleta, rsp, *_ = janela
    rsp.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.INICIO)
    j.verificar(SessaoLeituraFalsa())
    assert d.valores[menu.CHAMADA] == menu.NATIVO
    j.finalizar()  # sessao interrompida com o painel aberto
    assert d.valores[menu.CHAMADA] == menu.LEGADO
    assert coleta.instalados == set()


def test_finalizar_retenta_remocao_apos_continuar(janela):
    # Sonda real EV-32: apos pausa assincrona o stub recusa o z1 ate continuar.
    j, d, coleta, rsp, *_ = janela
    rsp.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.INICIO)
    j.verificar(SessaoLeituraFalsa())
    coleta.recusar_remocao = True
    coleta.pcs.append(menu.JanelaMenu.FIM)  # pausa conferida na retentativa
    antes = coleta.continuados
    j.finalizar()
    assert coleta.instalados == set()
    assert d.valores[menu.CHAMADA] == menu.LEGADO
    assert coleta.continuados == antes + 1


def test_breakpoint_inesperado_interrompe_sem_tocar_patch(janela):
    j, d, coleta, rsp, *_ = janela
    rsp.sendall(b"x")
    coleta.pcs.append(0x80064D1C)
    with pytest.raises(RuntimeError, match="parada fora do painel"):
        j.verificar(SessaoLeituraFalsa())
    assert d.escritas == []
    j.finalizar()
    assert coleta.instalados == set()
    assert d.valores[menu.CHAMADA] == menu.LEGADO


def test_excecao_ao_ativar_eh_estaurada_por_finalizar(janela, monkeypatch):
    j, d, coleta, rsp, *_ = janela

    def ativar_quebra():
        d.valores[menu.CHAMADA] = menu.NATIVO
        raise RuntimeError("falha ao ativar")
    monkeypatch.setattr(j, "ativar", ativar_quebra)
    rsp.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.INICIO)
    with pytest.raises(RuntimeError, match="falha ao ativar"):
        j.verificar(SessaoLeituraFalsa())
    # Janela segue pausada, sem breakpoint: finalizar limpa os dois lados.
    j.finalizar()
    assert d.valores[menu.CHAMADA] == menu.LEGADO
    assert coleta.instalados == set()


def test_perda_do_rsp_na_finalizacao_nao_declara_sucesso(janela):
    j, d, coleta, rsp, *_ = janela
    rsp.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.INICIO)
    j.verificar(SessaoLeituraFalsa())
    assert d.valores[menu.CHAMADA] == menu.NATIVO
    coleta.morto = True
    with pytest.raises(RuntimeError, match="restauracao do menu nao conferida"):
        j.finalizar()
    # A chamada foi restaurada antes da remocao falhar; o erro nao foi engolido.
    assert d.valores[menu.CHAMADA] == menu.LEGADO


def test_pid_divergente_tenta_remover_breakpoint(janela):
    j, d, coleta, rsp, *_ = janela
    rsp.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.INICIO)
    j.verificar(SessaoLeituraFalsa())
    d.pid = 999
    with pytest.raises(RuntimeError, match="restauracao do menu nao conferida"):
        j.finalizar()
    assert coleta.instalados == set()  # remocao tentada apesar do PID


# --- Barreira de mundo: P1, P2, ambos, pacote em transito --------------------------

def mundo_lado(frame, lado_menu=None, lado=0, enviada=-1):
    ctx = mc.Contexto.MENU if lado_menu == lado else mc.Contexto.LIVRE
    return replace(BASE, frame=frame, contexto=ctx, ultima_enviada=enviada)


def estabilizar(barreiras, frames):
    """Tres amostras livres com os dois quadros avancando e pacote novo."""
    return [b.permitir(mundo_lado(f), mundo_lado(f), 10 + f) for b, f in
            zip(barreiras, frames)]


@pytest.mark.parametrize("lado_menu", [0, 1, 2])
def test_barreira_suspende_quando_um_ou_ambos_abrem(lado_menu):
    b0, b1 = mc.BarreiraMundo(0), mc.BarreiraMundo(1)
    for f in (100, 101, 102):
        assert b0.permitir(mundo_lado(f), mundo_lado(f), f) == (f == 102)
        assert b1.permitir(mundo_lado(f), mundo_lado(f), f) == (f == 102)
    # Quem abre fica em MENU (lado 2 = os dois); o outro processo segue livre
    # mas nenhum dos dois lados publica presenca.
    for f, seq in ((103, 103),):
        h = replace(BASE, frame=f, ultima_enviada=seq,
                    contexto=mc.Contexto.MENU if lado_menu in (0, 2) else mc.Contexto.LIVRE)
        g = replace(BASE, frame=f, ultima_enviada=seq,
                    contexto=mc.Contexto.MENU if lado_menu in (1, 2) else mc.Contexto.LIVRE)
        if h.contexto == mc.Contexto.MENU:
            assert g.contexto == mc.Contexto.LIVRE or lado_menu == 2
        if g.contexto == mc.Contexto.MENU:
            assert h.contexto == mc.Contexto.LIVRE or lado_menu == 2
        assert not b0.permitir(h, g, seq)
        assert not b1.permitir(h, g, seq)
    # Saida: pacotes antigos (<= piso) recusados ate chegarem 3 amostras em
    # avanco dos dois lados e uma sequencia nova.
    assert not b0.permitir(mundo_lado(104), mundo_lado(104), 103)
    assert not b0.permitir(mundo_lado(105), mundo_lado(105), 104)
    assert b0.permitir(mundo_lado(106), mundo_lado(106), 105)


def test_fluxo_integrado_menu_barreira_e_janela(janela):
    j, d, coleta, rsp, *_ = janela
    b0, b1 = mc.BarreiraMundo(0), mc.BarreiraMundo(1)
    publicados = []

    def ciclo(frame, menu_lado, seq):
        h = mundo_lado(frame, menu_lado, 0, enviada=seq)
        g = mundo_lado(frame, menu_lado, 1, enviada=seq)
        for barreira, par in ((b0, (h, g)), (b1, (h, g))):
            if barreira.permitir(*par, seq):
                publicados.append((barreira.lado, seq))

    for f in (100, 101, 102):
        ciclo(f, None, f)
    assert publicados == [(0, 102), (1, 102)]
    # P1 abre: INICIO instala o patch so durante a construcao; nada publica.
    rsp.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.INICIO)
    j.verificar(SessaoLeituraFalsa())
    assert d.valores[menu.CHAMADA] == menu.NATIVO
    ciclo(103, 0, 103)
    ciclo(103, 0, 104)  # quadro de P1 congelado; P2 continua publicando leitura
    assert publicados == [(0, 102), (1, 102)]
    # Pacote enviado antes da pausa chega atrasado na saida: descartado.
    rsp.sendall(b"x")
    coleta.pcs.append(menu.JanelaMenu.FIM)
    j.verificar(SessaoLeituraFalsa())
    assert d.valores[menu.CHAMADA] == menu.NATIVO  # mantido ate finalizar()
    ciclo(104, None, 103)
    ciclo(105, None, 104)
    assert publicados == [(0, 102), (1, 102)]
    ciclo(106, None, 105)
    assert publicados[-2:] == [(0, 105), (1, 105)]
    j.finalizar()
    assert coleta.instalados == set()
