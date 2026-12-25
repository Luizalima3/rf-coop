# -*- coding: utf-8 -*-
"""Recuperacao do par de endpoints: preflight, neutralizacao e supervisao (T103)."""
from __future__ import annotations

import struct
import subprocess
import sys
from pathlib import Path

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/caves_hooks"))
sys.path.insert(0, str(RAIZ / "00-comum/ferramentas/core"))

import jogar_casa as jogo  # noqa: E402
import instalar_conducao_puppet as cave  # noqa: E402

PTR = 0x929E8CE0


class MemFalsa:
    """Memoria por palavras; registra escritas; pode ignorar escritas."""

    def __init__(self, palavras=None, ignorar_escritas=False):
        self.palavras = dict(palavras or {})
        self.escritas: list[tuple[int, bytes]] = []
        self.ignorar = ignorar_escritas

    def read_bytes(self, endereco, tamanho):
        saida = bytearray()
        for base in range(endereco, endereco + tamanho, 4):
            saida += struct.pack(">I", self.palavras.get(base, 0))
        return bytes(saida[:tamanho])

    def write_bytes(self, endereco, dados):
        self.escritas.append((endereco, bytes(dados)))
        if self.ignorar:
            return
        for i in range(0, len(dados), 4):
            self.palavras[endereco + i] = struct.unpack(
                ">I", dados[i:i + 4].ljust(4, b"\x00"))[0]


def _memoria_valida(troca=None):
    m = {
        cave.POOL5: PTR,
        PTR: cave.VT_PC00N,
        PTR + 0x260: 1,
        PTR + 0x70: 0x92A07FC0,
        PTR + 0xAC: 0x1B,
        0x804866E4 + 5 * 0x34 + 0x18: 2,
        PTR + 0xA4: 0, PTR + 0xA8: 0, PTR + 0xFC: 2,
        cave.ENTRY: cave._branch(cave.ENTRY, cave.CAVE),
        cave.AUX + 0x110: 1,          # validade ligada (estado pos-queda)
        jogo.MAILBOX2_ENABLE: 1,
    }
    cave_bytes = cave.montar_cave()
    for i in range(0, len(cave_bytes), 4):
        m[cave.CAVE + i] = struct.unpack(">I", cave_bytes[i:i + 4].ljust(4, b"\x00"))[0]
    m.update(_memoria_destinos().palavras)
    m[_pcasa.pose.MB_ENABLE] = 1
    m[0x805706E8] = 12
    m[0x8049912A] = 33 << 24
    m.update(troca or {})
    return MemFalsa(m)


class ProcFalso:
    def __init__(self, codigo=None):
        self.codigo = codigo
        self.terminado = False

    def poll(self):
        return self.codigo

    def terminate(self):
        self.terminado = True
        self.codigo = -15

    def wait(self, timeout=None):
        return self.codigo


# ---------------------------------------------------------- neutralizacao
def test_neutralizar_valido_zera_validade_e_mailbox():
    d = _memoria_valida()
    assert jogo.neutralizar_e_revalidar(d) is True
    assert d.palavras[cave.AUX + 0x110] == 0
    assert d.palavras[jogo.MAILBOX2_ENABLE] == 0
    assert d.palavras[_pcasa.pose.MB_ENABLE] == 0
    assert len(d.escritas) == 3


def test_neutralizar_recusa_identidade_invalida_sem_escrever():
    d = _memoria_valida({PTR + 0x260: 0})       # puppet nao vivo
    assert jogo.neutralizar_e_revalidar(d) is False
    assert d.escritas == []                        # preflight nao escreve


def test_neutralizar_recusa_ptr_divergente_sem_escrever():
    d = _memoria_valida({cave.POOL5: 0x929E9990})
    assert jogo.neutralizar_e_revalidar(d) is False
    assert d.escritas == []


def test_neutralizar_recusa_cave_ausente_ou_alterada_sem_escrever():
    d = _memoria_valida({cave.ENTRY: cave.ENTRY_ORIG})
    assert jogo.neutralizar_e_revalidar(d) is False
    assert d.escritas == []
    d2 = _memoria_valida({cave.CAVE: 0xDEADBEEF})
    assert jogo.neutralizar_e_revalidar(d2) is False
    assert d2.escritas == []


def test_neutralizar_exige_readback():
    d = _memoria_valida()
    d.ignorar = True                               # escrita nao persiste
    assert jogo.neutralizar_e_revalidar(d) is False


def _mutante_neutralizar(d):
    """Gemeo mutante: escreve antes de validar e ignora o ptr (comportamento antigo)."""
    d.write_bytes(cave.AUX + 0x110, struct.pack(">I", 0))
    d.write_bytes(jogo.MAILBOX2_ENABLE, struct.pack(">I", 0))
    _, motivos = cave.validar_puppet(d)
    return not motivos


def test_mutante_neutralizar_detectado():
    d = _memoria_valida({PTR + 0x260: 0})
    assert jogo.neutralizar_e_revalidar(d) is False
    assert d.escritas == []                        # real: nao escreveu
    d2 = _memoria_valida({PTR + 0x260: 0})
    assert _mutante_neutralizar(d2) is False       # mutante tambem nao valida...
    assert len(d2.escritas) == 2                   # ...mas ESCREVEU antes: divergencia detectavel


# ------------------------------------------------------------- predicado
def test_precisa_recuperar_diferencia_crash_de_saida_normal():
    assert jogo.precisa_recuperar([1, None], True, 0) is True        # crash
    assert jogo.precisa_recuperar([0, None], True, 0) is False       # saida normal
    assert jogo.precisa_recuperar([0, 0], True, 0) is False          # tempo esgotado
    assert jogo.precisa_recuperar([1, 0], True, 0) is False       # crash+normal: nao relanca
    assert jogo.precisa_recuperar([1, None], False, 0) is False      # jogo morto
    assert jogo.precisa_recuperar([1, None], True, 5) is False       # limite


# ------------------------------------------------- lancamento e supervisao
class _JogoFalso:
    def __init__(self, pid):
        self.pid = pid


def test_lancar_par_endpoints(monkeypatch):
    chamadas = []

    class PFake:
        def __init__(self, cmd, stdout=None):
            chamadas.append((cmd, stdout))
            self.cmd = cmd

        def poll(self):
            return None

    monkeypatch.setattr(jogo.subprocess, "Popen", PFake)
    jogos = [_JogoFalso(111), _JogoFalso(222)]
    procs = jogo.lancar_par_endpoints(
        jogos, [40151, 40152], [40152, 40151], Path("saida"), "sessaoX", 60,
        stdout=subprocess.DEVNULL)
    assert len(procs) == 2
    for cmd, stdout in chamadas:
        assert stdout == subprocess.DEVNULL
        assert "--conducao" in cmd
        assert cmd[cmd.index("--sessao-id") + 1] == "sessaoX"


def test_tentar_recuperar_fluxo_completo():
    morto, vivo = ProcFalso(1), ProcFalso(None)
    lancados = []

    def lancar():
        novos = [ProcFalso(None), ProcFalso(None)]
        lancados.extend(novos)
        return novos

    novos, tent, ok = jogo.tentar_recuperar(
        [morto, vivo], 0, lambda: True, lancar)
    assert ok is True and tent == 1
    assert vivo.terminado is True          # parceiro encerrado antes de relancar
    assert lancados == novos


def test_tentar_recuperar_bloqueia_sem_neutralizar():
    vivo = ProcFalso(None)
    chamou = []
    atual, tent, ok = jogo.tentar_recuperar(
        [vivo], 2, lambda: False, lambda: chamou.append(1) or [])
    assert ok is False and tent == 2 and chamou == []
    assert vivo.terminado is True          # parceiro foi encerrado, mas nada relancou


def test_lancar_par_falha_parcial_encerra_o_irmao(monkeypatch):
    """Se o 2o Popen falha, o 1o nao fica orfao: terminate+wait antes de propagar."""
    criados = []

    class PFake:
        def __init__(self, cmd, stdout=None):
            self.encerrado = False
            criados.append(self)

        def poll(self):
            return -15 if self.encerrado else None

        def terminate(self):
            self.encerrado = True

        def wait(self, timeout=None):
            return -15

    chamadas = {"n": 0}

    def popen_falho(cmd, stdout=None):
        chamadas["n"] += 1
        if chamadas["n"] == 2:
            raise OSError("falha simulada no segundo lancamento")
        return PFake(cmd, stdout=stdout)

    monkeypatch.setattr(jogo.subprocess, "Popen", popen_falho)
    try:
        jogo.lancar_par_endpoints(
            [_JogoFalso(111), _JogoFalso(222)], [40151, 40152], [40152, 40151],
            Path("saida"), "sessaoX", 60, stdout=subprocess.DEVNULL)
        raise AssertionError("deveria ter propagado a falha")
    except OSError:
        pass
    assert len(criados) == 1
    assert criados[0].encerrado is True       # primeiro encerrado e aguardado


def test_precisa_recuperar_codigos_terminais_e_prazo():
    assert jogo.precisa_recuperar([4, None], True, 0) is False   # cena/mapa (--casa)
    assert jogo.precisa_recuperar([2, None], True, 0) is False    # startup puppet
    assert jogo.precisa_recuperar([3, None], True, 0) is False    # identificacao
    assert jogo.precisa_recuperar([1, None], True, 0) is True     # crash generico
    assert jogo.precisa_recuperar([-15, None], True, 0) is True   # sinal
    assert jogo.fim_terminal([4, None]) is False    # 4 = saida de cena, nao terminal-falha
    assert jogo.fim_terminal([5, None]) is True
    assert jogo.fim_terminal([1, None]) is False
    assert jogo.segundos_restantes(100.0, agora=90.0) == 10
    assert jogo.segundos_restantes(100.0, agora=150.0) == 0
    assert jogo.segundos_restantes(100.4, agora=100.0) == 1  # teto: 1 s util


def test_prazo_expirado_nao_relanca():
    """Composicao do laco: prazo vencido impede a recuperacao (sem estender)."""
    prazo = 100.0
    assert jogo.segundos_restantes(prazo, agora=99.5) == 1
    assert jogo.segundos_restantes(prazo, agora=100.0) == 0
    # no instante da decisao, restando 0 o laco encerra como prazo_expirado
    assert jogo.segundos_restantes(prazo, agora=101.0) == 0


def test_prazo_expira_durante_neutralizacao_nao_lanca():
    """Relogio vence DEPOIS da neutralizacao: nenhum Popen pode acontecer."""
    import pytest
    relogio = {"t": 99.0}
    lancou = []

    def neutralizar():
        relogio["t"] = 101.0          # expira durante a neutralizacao
        return True

    def lancar():
        return jogo.lancar_dentro_do_prazo(
            100.0, lambda r: lancou.append(r) or [ProcFalso(None)],
            agora=relogio["t"])

    atual, tent, ok = jogo.tentar_recuperar(
        [ProcFalso(1)], 0, neutralizar, lancar) if False else (None, None, None)
    # tentar_recuperar propaga a expiracao vinda de lancar():
    vivos = [ProcFalso(1), ProcFalso(None)]
    with pytest.raises(jogo.PrazoEsgotadoRecuperacao):
        jogo.tentar_recuperar(vivos, 0, neutralizar, lancar)
    assert lancou == []                # spawn jamais chamado apos o prazo
    assert vivos[1].terminado is True  # parceiro foi encerrado na tentativa


def test_decidir_supervisao_matriz():
    d = jogo.decidir_supervisao
    assert d([None, None], True, 0, 60) == "continuar"
    assert d([1, None], True, 0, 60) == "recuperar"          # crash, tentativas ok
    assert d([1, None], True, 5, 60) == "encerrar_falha"     # limite esgotado: nao gira
    assert d([0, 1], True, 0, 60) == "encerrar_falha"        # lado normal impede relancamento
    assert d([0, None], True, 0, 60) == "continuar"          # um normal, outro vivo: espera
    assert d([0, 0], True, 0, 60) == "encerrar_normal"
    assert d([4, None], True, 0, 60) == "encerrar_normal"    # saida de cena isolada
    assert d([1, None], True, 0, 0) == "encerrar_normal"     # prazo vencido
    assert d([1, None], False, 0, 60) == "encerrar"


def test_laco_de_supervisao_com_processos_falsos():
    """Dirige o mesmo composition do loop real: crash -> recupera -> limite."""
    par = [ProcFalso(1), ProcFalso(None)]      # um caiu (crash), outro vivo
    tentativas = 0
    lancamentos = []

    def lancar():
        lancamentos.append(1)
        return [ProcFalso(None), ProcFalso(None)]

    acao = jogo.decidir_supervisao([f.poll() for f in par], True, tentativas, 60)
    assert acao == "recuperar"
    par, tentativas, ok = jogo.tentar_recuperar(par, tentativas, lambda: True, lancar)
    assert ok is True and tentativas == 1 and len(lancamentos) == 1
    assert par[1].terminado is False         # par novo nao foi encerrado

    # parceiro cai de novo, mas sem tentativas restantes: encerra por falha
    par[0].codigo = 1
    acao = jogo.decidir_supervisao([f.poll() for f in par], True,
                                   jogo.MAX_TENTATIVAS_RECUPERACAO, 60)
    assert acao == "encerrar_falha"
    assert len(lancamentos) == 1             # nenhum lancamento alem do limite



class ProcRoteiro:
    """Processo falso com roteiro de poll() (ultimo valor repete)."""

    def __init__(self, roteiro):
        self.roteiro = list(roteiro)
        self.terminado = False
        self.codigo = None

    def poll(self):
        if self.terminado:
            return -15
        if len(self.roteiro) > 1:
            return self.roteiro.pop(0)
        return self.roteiro[0] if self.roteiro else None

    def terminate(self):
        self.terminado = True

    def wait(self, timeout=None):
        return -15


class JogoSempreVivo:
    def poll(self):
        return None


def _rodar_supervisao(par, *, prazo=100.0, relogio, neutralizar, lancar, tentativas=0):
    return jogo.supervisionar(
        [JogoSempreVivo(), JogoSempreVivo()], par, tentativas, prazo,
        neutralizar_todos=neutralizar, lancar=lancar,
        observar=lambda **kw: None, dormir=lambda s: relogio.__setitem__("t", relogio["t"] + s),
        relogio=lambda: relogio["t"])


def test_supervisao_crash_recupera_e_depois_expira():
    relogio = {"t": 0.0}
    lancamentos = []

    def lancar():
        lancamentos.append(relogio["t"])
        return [ProcRoteiro([None]), ProcRoteiro([None])]

    par = [ProcRoteiro([None, 1]), ProcRoteiro([None])]
    atual, tent, falha, expirado = _rodar_supervisao(
        par, prazo=25.0, relogio=relogio, neutralizar=lambda: True, lancar=lancar)
    assert tent == 1 and len(lancamentos) == 1
    assert lancamentos[0] < 25.0            # relancou dentro do prazo
    assert falha is False and expirado is True


def test_supervisao_prazo_expira_durante_neutralizacao():
    relogio = {"t": 0.0}
    lancou = []

    def neutralizar():
        relogio["t"] = 101.0                # vence DURANTE a recuperacao
        return True

    def lancar():
        lancou.append(1)
        return [ProcRoteiro([None]), ProcRoteiro([None])]

    par = [ProcRoteiro([1]), ProcRoteiro([None])]
    atual, tent, falha, expirado = _rodar_supervisao(
        par, prazo=100.0, relogio=relogio, neutralizar=neutralizar, lancar=lancar)
    assert lancou == []                     # nenhum Popen apos o prazo
    assert expirado is True and falha is False


def test_supervisao_limite_encera_sem_girar():
    relogio = {"t": 0.0}
    lancou = []
    par = [ProcRoteiro([1]), ProcRoteiro([None])]
    atual, tent, falha, expirado = _rodar_supervisao(
        par, prazo=100.0, relogio=relogio, neutralizar=lambda: True,
        lancar=lambda: lancou.append(1) or par,
        tentativas=jogo.MAX_TENTATIVAS_RECUPERACAO)
    assert falha is True and expirado is False
    assert lancou == [] and tent == jogo.MAX_TENTATIVAS_RECUPERACAO


def test_supervisao_lado_normal_impede_relancamento():
    relogio = {"t": 0.0}
    neutralizou = []
    par = [ProcRoteiro([0]), ProcRoteiro([1])]
    atual, tent, falha, expirado = _rodar_supervisao(
        par, prazo=100.0, relogio=relogio,
        neutralizar=lambda: neutralizou.append(1) or True,
        lancar=lambda: par)
    assert falha is True                    # [0,1]: nao relanca, encerra a sessao
    assert neutralizou == []                # nem neutraliza: decisao antes de agir


def test_supervisao_terminal_nao_relanca():
    relogio = {"t": 0.0}
    lancou = []
    par = [ProcRoteiro([4]), ProcRoteiro([None])]
    atual, tent, falha, expirado = _rodar_supervisao(
        par, prazo=100.0, relogio=relogio, neutralizar=lambda: True,
        lancar=lambda: lancou.append(1) or par)
    # 4 isolado = saida de cena ESPERADA: encerra normal, sem relancar
    assert falha is False and expirado is False and tent == 0 and lancou == []


def test_supervisao_crash_prevalece_sobre_saida_de_cena():
    relogio = {"t": 0.0}
    lancou = []
    par = [ProcRoteiro([4]), ProcRoteiro([1])]
    atual, tent, falha, expirado = _rodar_supervisao(
        par, prazo=100.0, relogio=relogio, neutralizar=lambda: True,
        lancar=lambda: lancou.append(1) or par)
    assert falha is True and lancou == []
    # identidade (5) tambem prevalece sobre a saida de cena (4)
    assert jogo.decidir_supervisao([4, 5], True, 0, 60) == "encerrar_falha"
    # [4,0]: cena + saida normal combinadas = encerramento normal (sem crash)
    assert jogo.decidir_supervisao([4, 0], True, 0, 60) == "encerrar_normal"


class JogoMorrendo:
    def __init__(self):
        self.codigo = None

    def poll(self):
        return self.codigo


def test_supervisao_jogo_morre_durante_neutralizacao_nao_relanca():
    """Jogo encerrando durante neutralizar: nenhum lancamento para PID morto."""
    relogio = {"t": 0.0}
    lancou = []
    jogo2 = JogoMorrendo()

    def neutralizar():
        jogo2.codigo = 0      # o operador fecha o jogo no meio da recuperacao
        return True

    def lancar():
        lancou.append(1)
        return [ProcRoteiro([None]), ProcRoteiro([None])]

    par = [ProcRoteiro([1]), ProcRoteiro([None])]
    atual, tent, falha, expirado = jogo.supervisionar(
        [JogoSempreVivo(), jogo2], par, 0, 100.0,
        neutralizar_todos=neutralizar, lancar=lancar,
        observar=lambda **kw: None,
        dormir=lambda s: relogio.__setitem__("t", relogio["t"] + s),
        relogio=lambda: relogio["t"])
    assert lancou == []
    assert falha is False and expirado is False


class _JogoPid:
    def __init__(self, pid):
        self.pid = pid


def _memoria_com_unhook(d):
    class D(MemFalsa):
        desfeito = False

        def un_hook(self):
            self.desfeito = True

    nv = D(d.palavras)
    return nv


def test_neutralizar_alvos_falha_no_primeiro_mas_neutraliza_o_segundo():
    m1 = _memoria_valida({PTR + 0x260: 0})
    m2 = _memoria_valida()
    dest = {111: m1, 222: m2}
    ok = jogo.neutralizar_alvos([_JogoPid(111), _JogoPid(222)],
                                conectar_fn=lambda pid: dest[pid])
    assert ok is False                     # agregado falha: nada relanca
    assert m1.escritas == []               # preflight barrou antes de escrever
    assert m2.palavras[cave.AUX + 0x110] == 0 and m2.escritas  # segundo neutralizado


def test_neutralizar_alvos_falha_de_conexao_no_segundo():
    m1 = _memoria_valida()

    def conectar_fn(pid):
        if pid == 222:
            raise RuntimeError("processo sumiu")
        return m1

    ok = jogo.neutralizar_alvos([_JogoPid(111), _JogoPid(222)], conectar_fn=conectar_fn)
    assert ok is False
    assert m1.palavras[cave.AUX + 0x110] == 0   # primeiro foi neutralizado mesmo assim


def test_neutralizar_alvos_todos_validos():
    m1, m2 = _memoria_valida(), _memoria_valida()
    dest = {111: m1, 222: m2}
    ok = jogo.neutralizar_alvos([_JogoPid(111), _JogoPid(222)],
                                conectar_fn=lambda pid: dest[pid])
    assert ok is True
    assert m1.palavras[jogo.MAILBOX2_ENABLE] == 0
    assert m2.palavras[jogo.MAILBOX2_ENABLE] == 0


# ------------------------------------------------- destinos de limpeza (T104)
import endpoint_coop as EC  # noqa: E402
import pose_casa as _pcasa  # noqa: E402
import puppet_layout as _lay  # noqa: E402


class MemBytes:
    def __init__(self, palavras=None):
        self.palavras = dict(palavras or {})

    def read_bytes(self, endereco, tamanho):
        saida = bytearray()
        for base in range(endereco, endereco + tamanho, 4):
            saida += struct.pack(">I", self.palavras.get(base, 0))
        return bytes(saida[:tamanho])


def _memoria_destinos(*, pose_corrompida=False, hook_ok=True, dispatcher_ok=True):
    m = {cave.ENTRY: cave._branch(cave.ENTRY, cave.CAVE),
         _pcasa.pose.VTABLE_ENTRADA: _pcasa.pose.CAVE,
         _lay.HOOK: cave._branch(_lay.HOOK, _lay.CAVE) if hook_ok else 0x9421FFA0}
    cb = cave.montar_cave()
    for i in range(0, len(cb), 4):
        m[cave.CAVE + i] = struct.unpack(">I", cb[i:i + 4].ljust(4, b"\x00"))[0]
    pose_bytes = bytearray(_pcasa.pose.CAVE_BIN.read_bytes())
    if pose_corrompida:
        pose_bytes[0] ^= 0xFF
    for i in range(0, len(pose_bytes), 4):
        m[_pcasa.pose.CAVE + i] = struct.unpack(
            ">I", bytes(pose_bytes[i:i + 4]).ljust(4, b"\x00"))[0]
    disp = EC.RAIZ / "02-implementacao/A-gecko-powerpc/hooks/p2_puppet_dispatch.bin"
    if disp.is_file() and dispatcher_ok:
        db = bytearray(disp.read_bytes())
        for i in range(0, len(db), 4):
            m[_lay.DISPATCHER + i] = struct.unpack(
                ">I", bytes(db[i:i + 4]).ljust(4, b"\x00"))[0]
    elif disp.is_file():
        for i in range(0, 16, 4):
            m[_lay.DISPATCHER + i] = 0xDEADBEEF
    return MemBytes(m)


def test_destinos_todos_assinados():
    d = _memoria_destinos()
    assert EC.destinos_de_limpeza(d) == {"aux": True, "pose": True, "mailbox2": True}


def test_destinos_pose_corrompida_so_ela_cai():
    d = _memoria_destinos(pose_corrompida=True)
    r = EC.destinos_de_limpeza(d)
    assert r["pose"] is False and r["aux"] is True and r["mailbox2"] is True


def test_destinos_hook_errado_dispatcher_cai():
    d = _memoria_destinos(hook_ok=False)
    assert EC.destinos_de_limpeza(d)["mailbox2"] is False


def test_destinos_sem_binario_dispatch_falha_fechado(tmp_path, monkeypatch):
    monkeypatch.setattr(EC, "RAIZ", tmp_path)   # sem p2_puppet_dispatch.bin disponivel
    d = _memoria_destinos()
    assert EC.destinos_de_limpeza(d)["mailbox2"] is False


def test_destinos_binario_dispatch_vazio_falha_fechado(tmp_path, monkeypatch):
    alvo = tmp_path / "02-implementacao/A-gecko-powerpc/hooks/p2_puppet_dispatch.bin"
    alvo.parent.mkdir(parents=True)
    alvo.write_bytes(b"")                        # vazio nao e assinatura
    monkeypatch.setattr(EC, "RAIZ", tmp_path)
    d = _memoria_destinos()
    assert EC.destinos_de_limpeza(d)["mailbox2"] is False


# ------------------------------------------------- saida de cena/limpeza (T104)
import endpoint_coop as EC2  # noqa: E402


def test_avaliar_saida_casa_matriz():
    a = EC2.avaliar_saida_casa
    assert a(True, True) is None
    assert a(False, True) == 4        # so cena divergiu: saida esperada
    assert a(True, False) == 5        # so identidade divergiu: falha
    assert a(False, False) == 5       # ambos: identidade prevalece


class _VisualFalso:
    def __init__(self):
        self.chamadas = []

    def aplicar(self, d, remoto):
        self.chamadas.append(remoto)
        if remoto is None:
            d.write_bytes(_pcasa.pose.MB_ENABLE, bytes(4))


class _DaComEscritas(MemBytes):
    def __init__(self, palavras, falhar_em=None):
        super().__init__(palavras)
        self.escritas = []
        self.falhar_em = falhar_em

    def write_bytes(self, endereco, dados):
        self.escritas.append((endereco, bytes(dados)))
        if endereco == self.falhar_em:
            raise RuntimeError("falha simulada de escrita")
        for i in range(0, len(dados), 4):
            self.palavras[endereco + i] = struct.unpack(
                ">I", dados[i:i + 4].ljust(4, b"\x00"))[0]


def _memoria_limpeza(*, pose_ok=True, aux_ok=True, hook_ok=True, falhar_em=None):
    m = _memoria_destinos(pose_corrompida=not pose_ok, hook_ok=hook_ok).palavras
    if not aux_ok:
        m[cave.CAVE] = 0xDEADBEEF
    return _DaComEscritas(m, falhar_em=falhar_em)


def test_executar_limpeza_todos_os_destinos():
    d = _memoria_limpeza()
    visual = _VisualFalso()
    feitos = EC2.executar_limpeza(d, visual, True)
    assert feitos == {"pose": True, "aux": True, "mailbox2": True}
    assert visual.chamadas == [None]


def test_executar_limpeza_so_escreve_ate_assinado():
    d = _memoria_limpeza(pose_ok=False, aux_ok=False, hook_ok=False)
    visual = _VisualFalso()
    feitos = EC2.executar_limpeza(d, visual, True)
    assert feitos == {"pose": False, "aux": False, "mailbox2": False}
    assert visual.chamadas == []           # pose nao tocada sem assinatura
    assert d.escritas == []                # nenhuma escrita as cegas


def test_executar_limpeza_excecao_num_destino_nao_bloqueia_os_outros():
    d = _memoria_limpeza(falhar_em=EC2.L.MAILBOX2)
    visual = _VisualFalso()
    feitos = EC2.executar_limpeza(d, visual, True)
    assert feitos["mailbox2"] is False
    assert feitos["pose"] is True and feitos["aux"] is True


def test_destinos_dispatcher_truncado_falha_fechado(tmp_path, monkeypatch):
    """Prefixo truncado do binario nao e assinatura: hash/comprimento mandam."""
    real = (EC2.RAIZ / "02-implementacao/A-gecko-powerpc/hooks/p2_puppet_dispatch.bin").read_bytes()
    alvo = tmp_path / "02-implementacao/A-gecko-powerpc/hooks/p2_puppet_dispatch.bin"
    alvo.parent.mkdir(parents=True)
    alvo.write_bytes(real[:10])                    # truncado, mas nao vazio
    monkeypatch.setattr(EC2, "RAIZ", tmp_path)
    d = _memoria_destinos()                         # memoria tem o binario completo
    assert EC2.destinos_de_limpeza(d)["mailbox2"] is False


def test_limpeza_recusa_ultimo_byte_alterado():
    d = _memoria_limpeza()
    d.palavras[_lay.DISPATCHER + 124] ^= 1
    feitos = EC.executar_limpeza(d, _VisualFalso(), True)
    assert feitos == {"aux": True, "pose": True, "mailbox2": False}
    assert all(a != _lay.MAILBOX2 for a, _ in d.escritas)


def test_limpeza_detecta_escrita_sem_efeito():
    for chave, endereco in [("mailbox2", _lay.MAILBOX2), ("aux", cave.AUX + 0x110),
                            ("pose", _pcasa.pose.MB_ENABLE)]:
        d = _memoria_limpeza()
        d.palavras[endereco] = 1
        gravar = d.write_bytes
        d.write_bytes = lambda a, b: None if a == endereco else gravar(a, b)
        feitos = EC.executar_limpeza(d, _VisualFalso(), True)
        assert feitos == {k: k != chave for k in ("mailbox2", "aux", "pose")}


def test_limpeza_incompleta_nao_relanca():
    assert jogo.fim_terminal([6, None])
    assert not jogo.precisa_recuperar([6, None], True, 0)


def test_recuperacao_recusa_dispatcher_ou_pose_divergente_antes_de_escrever():
    for endereco in (_lay.DISPATCHER + 124, _pcasa.pose.CAVE):
        d = _memoria_valida()
        d.palavras[endereco] ^= 1
        assert not jogo.neutralizar_e_revalidar(d)
        assert not d.escritas
