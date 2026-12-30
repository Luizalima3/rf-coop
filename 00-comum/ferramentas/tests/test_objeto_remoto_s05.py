"""EV-108. Plano offline do objeto visual remoto (sem escrita no jogo)."""
import struct
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "debug"))
sys.path.insert(0, str(Path(__file__).resolve().parent))

import objeto_remoto_s05 as remoto
import transformacao_item_s05 as transformacao
import vinculo_item_s05 as vinculo
from test_observar_mochila import grade_encaixe, recurso_sintetico

NO, OBJETO = 0x91020000, 0x91030000


def _ligado():
    mem = MemFalsa(base())
    remoto.aplicar(mem.ler, mem.escrever, remoto.planejar(mem.ler), OBJ, AUX,
                   endereco_modelo=MODELO)
    a, b, outro = NO-32, NO+32, OBJETO+0x200
    mem.palavras.update({
        vinculo.LISTA: a, vinculo.LISTA+4: b, vinculo.LISTA+8: 3,
        a: NO, a+8: OBJETO, OBJETO+0x8C: a,
        NO: b, NO+4: a, NO+8: OBJ, OBJ+0x8C: NO,
        b+4: NO, b+8: outro, outro+0x8C: b,
    })
    return mem


def test_descarte_preserva_vizinhos_e_recusa_repeticao():
    import pytest
    m = _ligado()
    plano = remoto.planejar_descarte(m.ler, OBJ)
    antes = vinculo.membros(m.ler)
    del antes[OBJ]
    remoto.descartar(m.ler, m.escrever, plano, OBJ, AUX)
    assert vinculo.membros(m.ler) == antes
    assert m.ler(remoto.DONO+0xA48) == plano.campo_mao_dono
    with pytest.raises(ValueError):
        remoto.descartar(m.ler, m.escrever, plano, OBJ, AUX)


def test_auxiliar_nativa_registrada_ou_enfileirada_nao_pode_ser_zerada():
    import pytest
    m = _ligado()
    plano = remoto.planejar_descarte(m.ler, OBJ)
    for i, lista in enumerate((remoto.REGISTROS[1], remoto.FILA)):
        no = NO + 256 + 16*i
        m.palavras.update({lista: no, lista+4: no, lista+8: 1, no+8: AUX})
        if not i:
            m.palavras[AUX+16] = no
        antes = m.palavras.copy()
        with pytest.raises(ValueError, match="enfileirado" if i else "registrada"):
            remoto.descartar(m.ler, m.escrever, plano, OBJ, AUX)
        assert antes == m.palavras
    m.palavras[AUX+16] = 0
    with pytest.raises(ValueError, match="reverso"):
        remoto.registros_auxiliares(m.ler)


def test_monitor_segue_fila_sem_reler_auxiliar_removida():
    m = _ligado()
    mao = remoto.mao
    m.palavras.update({mao.FRAME: 10, mao.CENA: 12, OBJ+0x9C: mao.JOGADOR,
                       mao.JOGADOR+0xA48: OBJ})
    lista, fila = remoto.REGISTROS[1], remoto.FILA
    no = NO+256
    m.palavras.update({lista: no, lista+4: no, lista+8: 1, no+8: AUX, AUX+16: no})
    monitor = remoto.MonitorAuxiliar()
    v = (OBJ, MODELO, NO)
    assert monitor.observar(m.ler, 10, v) == ("registrada", OBJ, AUX)
    assert monitor.observar(m.ler, 10, v) is None
    m.palavras.update({fila: no+16, fila+4: no+16, fila+8: 1, no+24: AUX,
                       mao.FRAME: 11, AUX+32: 0, mao.JOGADOR+0xA48: 0})
    assert monitor.observar(m.ler, 11, None) == ("enfileirada", OBJ, AUX)
    m.palavras[mao.FRAME] = 12
    for p in (lista, fila):
        for i in (0, 4, 8):
            m.palavras[p+i] = 0
    def ler(p):
        assert not AUX <= p < AUX+64 and not OBJ <= p < OBJ+184
        return m.ler(p)
    assert monitor.observar(ler, 12, None) == ("ausente_dos_registros", OBJ, AUX)
    assert monitor.alvo is None


def test_descarte_recusa_troca_de_identidade():
    import pytest
    for p in (remoto.DONO+0xA48, OBJ+0x74, OBJ+0xA4, AUX, AUX+0x20, AUX+0x24):
        m = _ligado()
        plano = remoto.planejar_descarte(m.ler, OBJ)
        m.palavras[p] = 42
        antes = m.palavras.copy()
        with pytest.raises(ValueError):
            remoto.descartar(m.ler, m.escrever, plano, OBJ, AUX)
        assert m.palavras == antes


def test_nao_cria_segundo_objeto_mesmo_com_campo_de_mao_livre():
    import pytest
    m = _ligado()
    anterior = remoto.planejar(MemFalsa(base()).ler)
    assert remoto.planejar(m.ler).motivos == ("parceiro_ja_possui_objeto",)
    antes = m.palavras.copy()
    with pytest.raises(ValueError, match="desatualizado"):
        remoto.aplicar(m.ler, m.escrever, anterior, OBJ+512, AUX+512, endereco_modelo=MODELO+512)
    assert antes == m.palavras


def test_falha_apos_cada_escrita():
    import pytest
    for criar in (True, False):
        m = MemFalsa(base()) if criar else _ligado()
        if criar:
            plano = remoto.planejar(m.ler)
            def executar(fn):
                remoto.aplicar(m.ler, fn, plano, OBJ, AUX, endereco_modelo=MODELO)
        else:
            plano = remoto.planejar_descarte(m.ler, OBJ)
            def executar(fn):
                remoto.descartar(m.ler, fn, plano, OBJ, AUX)
        antes = m.palavras.copy()
        destinos = []
        def registrar(p, dados):
            destinos.append(p)
            m.escrever(p, dados)
        executar(registrar)
        assert destinos
        for alvo in destinos:
            m.palavras = antes.copy()
            def interromper(p, dados):
                m.escrever(p, dados)
                if p == alvo:
                    raise RuntimeError("interrupção")
            with pytest.raises(RuntimeError, match="interrupção"):
                executar(interromper)
            assert all(m.ler(p) == antes.get(p, 0) for p in m.palavras.keys() | antes.keys())


def test_rollback_incompleto_e_sinalizado():
    import pytest
    m = _ligado()
    def falhar(p, dados):
        if dados == bytes(4):
            m.escrever(p, dados)
        raise RuntimeError("falha")
    m.palavras[1] = 1
    with pytest.raises(RuntimeError, match="rollback"):
        remoto._transacao(m.ler, falhar, {1: 0}, lambda: None)


def _f(x):
    return struct.unpack(">I", struct.pack(">f", x))[0]


def base():
    dados, _ = grade_encaixe(42)
    dados.update(recurso_sintetico())
    for i, x in enumerate((1.75, 1.0, 0.0)):
        dados[transformacao.ESCALA_INICIAL + 4 * i] = _f(x)
    dados[remoto.DONO + 0x144] = 0
    dados[remoto.DONO + 0xA48] = 0
    for i in range(3):
        dados[remoto.VETOR_GLOBAL + 4 * i] = 0
    for i in (0, 4, 8):
        dados[vinculo.LISTA + i] = 0
    return dados


def test_constante_toc_do_sub_objeto_no_dol():
    import pytest
    dol = (Path(__file__).resolve().parents[3]
           / "01-engenharia-reversa/executavel/sys/main.dol")
    if not dol.exists():
        pytest.skip("executável local ausente")
    dados = dol.read_bytes()
    # r2 = 0x80579E40 (lis/ori em 0x80004224); lfs 0,-27984(2) -> 0x805730F0.
    alvo = 0x80579E40 - 27984
    secoes = list(zip(*(struct.unpack_from(">18I", dados, i) for i in (0, 72, 144))))
    off = next(o + alvo - b for o, b, t in secoes if b <= alvo < b + t)
    assert struct.unpack_from(">f", dados, off)[0] == 0.0


def test_wrapper_na_tabela_de_dados_do_dol():
    import pytest
    dol = (Path(__file__).resolve().parents[3]
           / "01-engenharia-reversa/executavel/sys/main.dol")
    if not dol.exists():
        pytest.skip("executável local ausente")
    dados = dol.read_bytes()
    secoes = list(zip(*(struct.unpack_from(">18I", dados, i) for i in (0, 72, 144))))
    alvo = 0x80378EF8
    off = next(o + alvo - b for o, b, t in secoes if b <= alvo < b + t)
    # Slot do wrapper virtual 0x80221CA8 cercado de funções da mesma família.
    assert struct.unpack_from(">I", dados, off)[0] == 0x80221CA8
    assert struct.unpack_from(">I", dados, off + 4)[0] == 0x80221D44
    # A tabela começa em 0x80378EB8 (dois zeros de cabeçalho antes): o wrapper
    # é o slot 16 e os slots 2/3 são update/despacho da mesma classe.
    base = off - 16 * 4
    assert struct.unpack_from(">I", dados, base - 8)[0] == 0
    assert struct.unpack_from(">I", dados, base - 4)[0] == 0
    assert struct.unpack_from(">I", dados, base)[0] == 0x80221BC8
    assert struct.unpack_from(">I", dados, base + 8)[0] == 0x800D5F58
    assert struct.unpack_from(">I", dados, base + 12)[0] == 0x800D6084


def test_endereco_do_vetor_na_criacao_do_dol():
    import pytest
    dol = (Path(__file__).resolve().parents[3]
           / "01-engenharia-reversa/executavel/sys/main.dol")
    if not dol.exists():
        pytest.skip("executável local ausente")
    dados = dol.read_bytes()
    secoes = list(zip(*(struct.unpack_from(">18I", dados, i) for i in (0, 72, 144))))

    def palavra(va):
        off = next(o + va - b for o, b, t in secoes if b <= va < b + t)
        return struct.unpack_from(">I", dados, off)[0]

    # lis 6,0x8049 em 0x8006BAEC e addi 6,6,-28472 em 0x8006BB08 -> 0x804890C8.
    lis = palavra(0x8006BAEC)
    assert lis >> 26 == 15 and (lis >> 21) & 31 == 6 and (lis >> 16) & 31 == 0
    assert lis & 0xFFFF == 0x8049
    addi = palavra(0x8006BB08)
    assert addi >> 26 == 14 and (addi >> 21) & 31 == 6 and (addi >> 16) & 31 == 6
    assert (addi & 0xFFFF) - 65536 == -28472
    assert 0x80490000 - 28472 == remoto.VETOR_GLOBAL


def test_pool_mwrk_nos_s05():
    import pytest
    import auditar_item_s05 as audit
    caminho = (audit.RAIZ
               / "01-engenharia-reversa/executavel/sys/main.dol")
    s05 = (audit.RAIZ / "02-implementacao/C-dolphin/perfis/dolphin3/StateSaves/RUFEMV.s05")
    if not caminho.exists() or not s05.exists():
        pytest.skip("referências locais ausentes")
    ler = audit.abrir(s05.read_bytes(), 3)
    assert ler(0x80468DB4) == 0x4D57524B  # "MWrk"
    assert ler(0x80468DC0) == 0x4D576F72  # "MWor"
    del ler


def test_roteiro_alocacao_tres_ramos():
    pool = remoto.POOL
    base_pool = {pool: 1, pool + 0xC: 0x4D57524B, pool + 0x10: 0, pool + 0x20: 1}
    mem = MemFalsa(base_pool)
    assert remoto.roteiro_alocacao(mem.ler) == (0x80094E80, (pool + 36, 32, 184))
    mem.palavras[pool + 0x10] = 1
    assert remoto.roteiro_alocacao(mem.ler) == (
        0x80040DB8, (1, 184, 0x4D57524B, pool + 0x18))
    mem.palavras[pool + 0x10] = 0
    mem.palavras[pool + 0x20] = 0
    assert remoto.roteiro_alocacao(mem.ler) == (
        0x80040CD8, (1, 184, 0x4D57524B, pool + 0x18))


def test_plano_positivo_campos_do_jogo():
    dados = base()
    plano = remoto.planejar(dados.get)
    assert plano.pronto and plano.motivos == ()
    assert plano.campos[0x74] == 127
    assert plano.campos[0x78] == (1 << 24) | (1 << 16)
    assert plano.campos[0x9C] == remoto.DONO
    assert plano.campos[0xA0] == 0x15
    assert plano.campos[0x98] == 0 and plano.campos[0x7C] == 1
    assert plano.campos[0xA8] == 0
    assert plano.campos[0x80] == 0xFFFFFFFF and plano.campos[0x88] == 2
    assert plano.escala == (1.75, 1.75, 1.75)
    # A escala não altera a translação do encaixe.
    assert plano.matriz[3::4] == (12.0, 34.0, 56.0)
    assert plano.volume is not None
    assert any("0x80040DB8" in p for p in plano.pendencias)
    assert any("0x800D6BC8" in p for p in plano.pendencias)
    assert any("0x80468DA8" in p for p in plano.pendencias)
    assert any("0x8007095C" in p for p in plano.pendencias)
    assert any("0x800D5D30" in p for p in plano.pendencias)
    assert any("slot 16" in p for p in plano.pendencias)
    assert plano.vetor == (0.0, 0.0, 0.0)
    assert plano.auxiliar == {0x00: 0x80355CD0, 0x04: 1, 0x08: 2, 0x0C: 0,
                              0x10: 0, 0x14: 0, 0x18: 64, 0x20: 0, 0x3C: 0}
    assert plano.sub_objeto == {0x00: 0x80355BD0, 0x04: 1, 0x08: 0.0,
                                0x0C: 0.0, 0x10: 0.0, 0x14: 0.0}
    assert any("0x80355BD0" in p for p in plano.pendencias)
    assert any("64 bytes" in p and "+0xA4" in p for p in plano.pendencias)


def test_plano_campo_mao_do_dono():
    # Valor das referências s05 (fora das faixas de memória): semântica
    # própria da classe NPC. O plano prossegue, registra o valor e
    # manda nunca escrever o campo.
    dados = base()
    dados[remoto.DONO + 0xA48] = 0x0101D9C8
    plano = remoto.planejar(dados.get)
    assert plano.pronto and plano.campo_mao_dono == 0x0101D9C8
    assert any("NÃO gravar dono+0xA48" in p for p in plano.pendencias)
    # Ponteiro para memória válida: outro objeto já vinculado — recusa.
    dados[remoto.DONO + 0xA48] = 0x91030000
    plano = remoto.planejar(dados.get)
    assert not plano.pronto and plano.motivos == ("campo_mao_do_dono_aponta_para_memoria",)
    assert plano.campo_mao_dono == 0x91030000 and plano.campos == {}


def test_plano_recusa_outras_pendencias():
    dados = base()
    dados[remoto.DONO + 0x144] = 1
    assert remoto.planejar(dados.get).motivos == ("ramo+0x144_diferente_do_caso_127",)
    dados = base()
    assert remoto.planejar(dados.get, dict(remoto.SINAL, fase="guardado")).motivos == (
        "encaixe_ou_identidade_indisponivel",)
    dados = base()
    dados[vinculo.LISTA + 8] = 51
    plano = remoto.planejar(dados.get)
    assert not plano.pronto and "lista" in plano.motivos[0]
    dados = base()
    dados[remoto.VETOR_GLOBAL] = 0x7F800000  # infinito não é vetor válido
    assert remoto.planejar(dados.get).motivos == ("vetor_global_invalido",)


def _com_objeto(campo_mao, dono=remoto.DONO):
    dados = base()
    dados[vinculo.LISTA] = NO
    dados[vinculo.LISTA + 4] = NO
    dados[vinculo.LISTA + 8] = 1
    dados[NO] = 0
    dados[NO + 4] = 0
    dados[NO + 8] = OBJETO
    dados[OBJETO + 0x8C] = NO
    dados[OBJETO + 0x9C] = dono
    dados[remoto.DONO + 0xA48] = campo_mao
    return dados


def test_plano_descarte():
    plano = remoto.planejar_descarte(_com_objeto(OBJETO).get, OBJETO)
    assert plano.pronto and plano.no == NO
    assert any("0x800D2938" in p for p in plano.pendencias)
    assert any("0x800D5C7C" in p for p in plano.pendencias)
    assert plano.anterior == 0 and plano.proximo == 0
    assert plano.campo_mao_dono == OBJETO
    assert any("zerar dono+0xA48" in p for p in plano.pendencias)

    plano = remoto.planejar_descarte(_com_objeto(0x0101D9C8).get, OBJETO)
    assert plano.pronto
    assert any("não tocar dono+0xA48" in p for p in plano.pendencias)

    assert not remoto.planejar_descarte(base().get, OBJETO).pronto
    errado = _com_objeto(OBJETO, dono=0x929E48E0)
    assert remoto.planejar_descarte(errado.get, OBJETO).motivos == (
        "objeto_nao_pertence_ao_dono",)


class MemFalsa:
    def __init__(self, dados, falha_em=None):
        self.palavras = dict(dados)
        self.falha_em = falha_em

    def ler(self, endereco):
        return self.palavras.get(endereco, 0)

    def escrever(self, endereco, dados):
        if endereco == self.falha_em:
            raise RuntimeError("escrita simulada falhou")
        assert len(dados) % 4 == 0
        for i in range(0, len(dados), 4):
            self.palavras[endereco + i] = struct.unpack(">I", dados[i:i + 4])[0]


class TransporteFalso(MemFalsa):
    def __init__(self, dados):
        super().__init__(dados)
        self.pausas = 0
        self.retomadas = 0

    def pausar(self):
        self.pausas += 1

    def retomar(self):
        self.retomadas += 1


class DepuradorFalso:
    def __init__(self, memoria):
        self.memoria = memoria
        self.falhar_leitura = False

    def read_bytes(self, endereco, tamanho):
        if self.falhar_leitura:
            return None
        return b"".join(struct.pack(">I", self.memoria.ler(endereco + 4 * i))
                        for i in range(tamanho // 4))

    def write_bytes(self, endereco, dados):
        self.memoria.escrever(endereco, dados)


class RSPFalso:
    def __init__(self):
        self.enviados = []

    def sendall(self, dados):
        self.enviados.append(dados)


OBJ, AUX, MODELO = 0x91040000, 0x91050000, 0x91060000


def _float(x):
    return struct.unpack(">I", struct.pack(">f", x))[0]


def test_aplicar_e_descartar_em_memoria_falsa():
    mem = MemFalsa(base())
    plano = remoto.planejar(mem.ler)
    assert plano.pronto
    remoto.aplicar(mem.ler, mem.escrever, plano, OBJ, AUX, endereco_modelo=MODELO)
    assert mem.ler(OBJ + 0x74) == 127
    assert mem.ler(OBJ + 0x78) == (1 << 24) | (1 << 16)
    assert mem.ler(OBJ + 0x9C) == remoto.DONO and mem.ler(OBJ + 0xA0) == 0x15
    assert mem.ler(OBJ + 0x70) == MODELO and mem.ler(OBJ + 0xA4) == AUX
    assert mem.ler(OBJ + 0x1C) == _float(1.75)
    assert mem.ler(AUX + 0x00) == 0x80355CD0 and mem.ler(AUX + 0x04) == 1
    assert mem.ler(AUX + 0x18) == 64 and mem.ler(AUX + 0x20) == OBJ
    assert mem.ler(AUX + 0x24) == 0x80355BD0 and mem.ler(AUX + 0x24 + 4) == 1
    # Nó da lista e campo do dono apontando para o objeto.
    for endereco, valor in ((vinculo.LISTA, NO), (vinculo.LISTA + 4, NO),
                            (vinculo.LISTA + 8, 1), (NO + 8, OBJ),
                            (OBJ + 0x8C, NO), (remoto.DONO + 0xA48, OBJ)):
        mem.escrever(endereco, struct.pack(">I", valor))
    plano_d = remoto.planejar_descarte(mem.ler, OBJ)
    assert plano_d.pronto and plano_d.campo_mao_dono == OBJ
    remoto.descartar(mem.ler, mem.escrever, plano_d, OBJ, AUX)
    assert all(mem.ler(OBJ + 4 * i) == 0 for i in range(remoto.TAMANHO_OBJETO // 4))
    assert all(mem.ler(AUX + 4 * i) == 0 for i in range(16))
    assert mem.ler(vinculo.LISTA) == 0 and mem.ler(vinculo.LISTA + 8) == 0
    assert mem.ler(remoto.DONO + 0xA48) == 0


def test_aplicar_recusa_regiao_ocupada_e_faz_rollback():
    mem = MemFalsa(base())
    mem.escrever(OBJ + 0x10, struct.pack(">I", 1))
    plano = remoto.planejar(MemFalsa(base()).ler)
    import pytest
    with pytest.raises(ValueError, match="ocupada"):
        remoto.aplicar(mem.ler, mem.escrever, plano, OBJ, AUX, endereco_modelo=MODELO)
    assert mem.ler(OBJ + 0x74) == 0  # nada foi escrito

    mem = MemFalsa(base(), falha_em=AUX + 0x20)
    with pytest.raises(RuntimeError):
        remoto.aplicar(mem.ler, mem.escrever, plano, OBJ, AUX, endereco_modelo=MODELO)
    assert mem.ler(OBJ + 0x74) == 0 and mem.ler(AUX + 0x00) == 0  # rollback zerou tudo


def test_executor_pausa_revalida_e_retoma_sempre():
    mem = TransporteFalso(base())
    plano = remoto.executar_criacao(mem, OBJ, AUX, endereco_modelo=MODELO)
    assert plano.pronto and mem.pausas == mem.retomadas == 1
    assert mem.ler(OBJ + 0x74) == 127 and mem.ler(AUX + 0x20) == OBJ
    # Descarte pelo executor, com o nó montado como no teste anterior.
    for endereco, valor in ((vinculo.LISTA, NO), (vinculo.LISTA + 4, NO),
                            (vinculo.LISTA + 8, 1), (NO + 8, OBJ),
                            (OBJ + 0x8C, NO)):
        mem.escrever(endereco, struct.pack(">I", valor))
    remoto.executar_descarte(mem, OBJ, AUX)
    assert mem.pausas == mem.retomadas == 2
    assert mem.ler(OBJ + 0x74) == 0 and mem.ler(vinculo.LISTA) == 0

    # Pré-condição violada na revalidação: recusa sem escrever, mas retoma.
    mem = TransporteFalso(base())
    mem.escrever(remoto.DONO + 0xA48, struct.pack(">I", 0x91030000))
    import pytest
    with pytest.raises(ValueError, match="recusado"):
        remoto.executar_criacao(mem, OBJ, AUX, endereco_modelo=MODELO)
    assert mem.pausas == mem.retomadas == 1 and mem.ler(OBJ + 0x74) == 0


def test_transporte_depurador_com_executor():
    mem = MemFalsa(base())
    dep = DepuradorFalso(mem)
    rsp = RSPFalso()
    eventos = []
    transporte = remoto.TransporteDepurador(
        dep, rsp,
        confirmar_pausa=lambda r: eventos.append("pausa"),
        retomar_core=lambda r: eventos.append("retomada"))
    plano = remoto.executar_criacao(transporte, OBJ, AUX, endereco_modelo=MODELO)
    assert plano.pronto and rsp.enviados == [b"\x03"] and eventos == ["pausa", "retomada"]
    assert mem.ler(OBJ + 0x74) == 127 and mem.ler(AUX + 0x20) == OBJ

    # Falha de leitura no replanejamento: recusa, nada escrito, retomada feita.
    mem = MemFalsa(base())
    dep = DepuradorFalso(mem)
    dep.falhar_leitura = True
    rsp = RSPFalso()
    eventos = []
    transporte = remoto.TransporteDepurador(
        dep, rsp,
        confirmar_pausa=lambda r: eventos.append("pausa"),
        retomar_core=lambda r: eventos.append("retomada"))
    import pytest
    with pytest.raises(ValueError):
        remoto.executar_criacao(transporte, OBJ, AUX, endereco_modelo=MODELO)
    assert rsp.enviados == [b"\x03"] and eventos == ["pausa", "retomada"]
    assert mem.ler(OBJ + 0x74) == 0
