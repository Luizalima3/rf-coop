"""EV-134. Não aceitar item ou modelo herdado de outra área."""
from pathlib import Path
import sys
import pytest

sys.path.insert(0, str(Path(__file__).resolve().parents[1]/"debug"))
import item_reencontro as r


def test_reserva_r_protege_menu_e_restaura_enderecos():
    import instalar_despawn_modo0 as modo
    from types import SimpleNamespace
    d = SimpleNamespace(get_pid=lambda: 42, read_bytes=lambda a, n: bytes(n))
    antes = modo.carregar_caves()
    def abrir():
        return modo.reserva_rota_r(d, 42, 0x80800A00, lambda *a, **k: None)
    with pytest.raises(ValueError):
        with abrir():
            assert set(modo.carregar_caves()) == {0x80800A00, 0x80800A40}
            assert {s["cave"] for s in modo.SITES} == set(modo.carregar_caves())
            raise ValueError
    assert modo.carregar_caves() == antes
    d.read_bytes = lambda a, n: bytes(n-1) + b"x"
    with pytest.raises(modo.Abortado), abrir():
        pass


@pytest.mark.parametrize("destino", [2, 12])
def test_espera_apenas_na_carga_do_destino_real(destino):
    assert r.limite_carga(True, destino, destino, False) == 35
    assert r.limite_carga(False, destino, destino, False) == 9
    assert r.limite_carga(True, destino, destino, True) == 9
    assert r.limite_carga(True, destino, None, False) == 9
    assert r.limite_carga(True, destino, 14-destino, False) == 9


@pytest.mark.parametrize("indice", [29, 33, 34])
def test_transporte_somente_com_item_real(indice):
    from types import SimpleNamespace
    from sonda_reencontro import motion_permitido
    assert motion_permitido(indice, SimpleNamespace(teste=False), 1)
    for outro in (None, 0, 2, 3):
        assert not motion_permitido(indice, SimpleNamespace(teste=False), outro)
    assert not motion_permitido(indice, SimpleNamespace(teste=True), 1)
    assert not motion_permitido(indice, None, 1)


def test_transporte_respeita_margem_parado_e_correndo():
    from sonda_reencontro import banco
    for local, remoto in ((29, 0), (29, 29), (12, 34), (34, 12), (33, 11)):
        movimento = banco.ep.proteger_repouso((90, 0, 0), (-20, 0, 0),
            dict(xyz=(0, 0, 0), motion=local), motion_remoto=remoto)
        assert movimento[0] == 0


def test_transicao_de_menu_exige_confirmacao_e_retomada_livre():
    from threading import Event
    from sonda_reencontro import PausaRetirada, mundo_coop
    eventos = [Event(), Event()]
    c = mundo_coop.Contexto
    a, b = [PausaRetirada(eventos, i, lambda *args, **kw: None) for i in range(2)]
    assert a.observar(c.LIVRE, 26, 26, True, pronto=False)
    assert b.observar(c.LIVRE, 27, 27, False)
    assert a.observar(c.LIVRE, 28, 28, True)
    assert a.observar(c.MENU, 29, 29, True)
    assert a.observar(c.LIVRE, 30, 30, False, pronto=False)
    assert not a.observar(c.LIVRE, 31, 31, False)
    assert not b.observar(c.LIVRE, 32, 32, False)
    a = PausaRetirada(eventos, 0, lambda *args, **kw: None)
    assert a.observar(c.CONTROLE_BLOQUEADO, 26, 26, True)
    with pytest.raises(RuntimeError, match="confirmada"):
        a.observar(c.LIVRE, 35, 35, True)


def test_painel_retirada_real_bloqueia_os_dois_ate_fechar():
    from threading import Event
    from sonda_reencontro import PausaRetirada, mundo_coop
    eventos = [Event(), Event()]
    a, b = [PausaRetirada(eventos, i, lambda *args, **kw: None) for i in range(2)]
    livre, menu = mundo_coop.Contexto.LIVRE, mundo_coop.Contexto.MENU
    with pytest.raises(RuntimeError):
        a.observar(menu, 10, 10, True)
    assert not a.observar(livre, 26, 26, True)
    assert a.observar(menu, 27, 27, True)
    assert b.observar(livre, 28, 28, False)
    with pytest.raises(RuntimeError):
        b.observar(menu, 29, 29, False)
    assert not a.observar(livre, 30, 30, False)
    assert not b.observar(livre, 31, 31, False)
    with pytest.raises(RuntimeError):
        a.observar(menu, 32, 32, True)


def test_recusa_outra_geracao_lado_mapa_raiz_e_item():
    sessao = bytes(range(16))
    destino = r.obj.mao.EXTERIOR
    base = [sessao, 1, *destino, bytes.fromhex("007f0101")]
    def receber(campos):
        return r.receber(r.PACOTE.pack(*campos), sessao, 1, destino)
    assert receber(base)
    assert not receber(base[:-1]+[bytes(4)])
    for i, alterado in enumerate((bytes(16), 0, 12, r.obj.mao.MODELO, bytes.fromhex("007f0201"))):
        campos = base.copy()
        campos[i] = alterado
        with pytest.raises(RuntimeError):
            receber(campos)


def test_recusa_codigo_sem_assinatura_e_destino_invalido():
    for destino in (r.obj.mao.EXTERIOR, (12, r.obj.mao.MODELO)):
        with pytest.raises(RuntimeError):
            r.variante(bytes(496), destino)


def test_item_real_sem_substituir_mao_vazia(monkeypatch):
    import auditar_item_s05 as audit
    for mao in ("sem vínculo", "desconhecido", audit.Celula(127, 1, 2),
                audit.Celula(127, 2, 1), audit.Celula(126, 1, 1)):
        monkeypatch.setattr(audit, "_mao", lambda ler: mao)
        assert r.mao_local(None) == bytes(4)
    monkeypatch.setattr(audit, "_mao", lambda ler: audit.Celula(127, 1, 1))
    assert r.mao_local(None) == bytes.fromhex("007f0101")


def test_porta_antecipada_somente_no_m_com_reencontro():
    from types import SimpleNamespace
    from dupla_motion_s05 import limite_casa, montar_parser, validar
    sl = SimpleNamespace(u32=lambda p: 12, ler=lambda p, n: b"!", floats=lambda p, n: (-422, 1, 635))
    assert limite_casa(sl) is None
    assert limite_casa(sl, antecipar=True) == "preparar_saida"
    parser = montar_parser()
    base = "--dupla-autorizada --teclado --mundo --menu-nativo --aproximar --acompanhar --sem-fala --direcao".split()
    manual = parser.parse_args(base+["--reencontro-m"])
    validar(manual)
    assert manual.combinado and not manual.prova_m_automatica
    for extras in (["--prova-m-automatica"], ["--reencontro-m", "--relogio-autorizado"]):
        with pytest.raises(ValueError):
            validar(parser.parse_args(base+extras))


def test_validar_combinacoes_da_serie_f():
    """As regras de combinação da série F (auditoria offline, 31/12): cada
    flag exige o modo certo e recusa misturas incoerentes antes de qualquer
    sessão — `validar` recusa com ValueError identificando a regra."""
    from dupla_motion_s05 import montar_parser, validar
    parser = montar_parser()
    base = ("--dupla-autorizada --teclado --mundo --menu-nativo --aproximar "
            "--acompanhar --sem-fala --direcao --reencontro-m --voltar-m "
            "--livre-m").split()

    def aceita(extras=""):
        validar(parser.parse_args(base + extras.split()))

    def recusa(extras, trecho):
        with pytest.raises(ValueError, match=trecho):
            validar(parser.parse_args(base + extras.split()))

    aceita()                                       # F humana: base válida
    aceita("--prova-m-automatica")                 # D: roteiro livre
    aceita("--prova-m-automatica --corrida-f")     # F6 exige D + livre
    aceita("--prova-m-automatica --contato-f")     # F5 exige D + livre
    aceita("--prova-p2")                           # diagnóstico P2: F, sem D
    aceita("--prova-p2 --aproximacao-p2")          # F4
    aceita("--prova-p2 --teclas-p2")               # F3: teclado preservado
    # --escala-f (F8): 0,5 a 1,5 apenas com --corrida-f; 1,0 é o padrão neutro.
    aceita("--prova-m-automatica --corrida-f --escala-f 0.58")  # chamada real F8
    aceita("--prova-m-automatica --corrida-f --escala-f 1.5")   # borda superior
    recusa("--escala-f 0.58", "escala")                           # sem corrida F
    recusa("--prova-m-automatica --corrida-f --escala-f 0.4", "escala")
    recusa("--prova-m-automatica --corrida-f --escala-f 1.6", "escala")
    recusa("--corrida-f", "corrida F exige")                    # sem D
    recusa("--contato-f", "contato exige")                      # sem D
    recusa("--prova-m-automatica --corrida-f --contato-f",
           "corrida F exige")                                     # se excluem
    recusa("--prova-p2 --prova-m-automatica", "prova P2 exclusiva")
    recusa("--teclas-p2", "teclas P2 exigem")                   # sem diagnóstico
    recusa("--aproximacao-p2", "aproximação exige")             # sem P2
    recusa("--prova-p2 --aproximacao-p2 --teclas-p2",
           "aproximação exige")                                   # se excluem


def test_faixas_manuais_separam_sem_deslocar_o_parceiro():
    assert r.faixa_manual(0, (-1900, 700, 2250))
    assert r.faixa_manual(1, (-1900, 700, 2450))
    assert not r.faixa_manual(0, (-1900, 700, 2450))
    assert not r.faixa_manual(1, (-1900, 700, 2250))
    assert not r.faixa_manual(1, None)


def test_prova_m_recusa_registro_incompleto_e_pose_incorreta():
    def evento(tipo, **campos):
        return dict(tipo=tipo, **campos)
    eventos = [
        evento("boot", pid=2), evento("rollback_ok"), evento("rollback_delta"), evento("protegido"),
        evento("encontro", cena=2, remoto=[-1900, 699, 2440]),
        evento("par_ativo", raiz=hex(r.obj.mao.EXTERIOR[1]), alinhado=True, parceiro=[-1900, 699, 2440]),
        evento("recebido_item", origem=1, sintetico=True, presente=True)]
    for quadro in (10, 20):
        eventos.extend([evento("amostra", quadro=quadro, objeto=1, auxiliar=2, estado=2),
                        evento("pose", modelo=3, no=4, escala=[1.75]*3, erro_objeto=0, erro_modelo=0)])
    eventos.extend([evento("amostra", estado=4), evento("retirada", registros_iguais=True),
                    evento("restaurado", reserva=512), evento("item_conferido", modo="teste"),
                    evento("reversao", origem="saida_m", regioes=3), evento("fim", pid=2, s05_intacto=True)])
    assert r.conferir_prova_m(eventos, 0) == 2
    with pytest.raises(RuntimeError):
        r.conferir_prova_m(eventos[:-1], 0)
    with pytest.raises(RuntimeError):
        r.conferir_prova_m(eventos[:5]+[dict(eventos[5], parceiro=[-1795, 699, 2390])]+eventos[6:], 0)
    eventos[6].update(cena=2, raiz=hex(r.obj.mao.EXTERIOR[1]))
    eventos[-3].update(cena=2)
    casa = [e.copy() for e in eventos[4:-2]]
    casa[0].update(cena=12)
    casa[-1].update(cena=12)
    casa[1].update(raiz=hex(r.obj.mao.RETORNO[1]))
    casa[2].update(cena=12, raiz=casa[1]["raiz"])
    volta = (eventos[:-2] + [evento("controle_restaurado", etapa=1)] + casa
             + [evento("controle_restaurado", etapa=2)] + eventos[-2:])
    assert r.conferir_prova_m(volta, 0, item_retorno=True) == 2
    with pytest.raises(RuntimeError):
        r.conferir_prova_m(eventos, 0, item_retorno=True)
    casa[2].update(cena=2)
    with pytest.raises(RuntimeError):
        r.conferir_prova_m(volta, 0, item_retorno=True)
    eventos[8]["erro_modelo"] = .1
    with pytest.raises(RuntimeError):
        r.conferir_prova_m(eventos, 0)


def test_resumo_distingue_item_real_ausente_e_prova():
    import relatorio_dupla as relatorio
    dados = [dict(tipo="protegido"), dict(tipo="par_ativo", cena=2),
             dict(tipo="recebido_item", sintetico=False, presente=False),
             dict(tipo="reversao", origem="saida_m", regioes=3)]
    texto = relatorio.resumo([dados, dados])
    assert texto.count("sem item confirmado") == 2 and "sinal de teste" not in texto
    dados[2].update(sintetico=True, presente=True)
    dados.extend([dict(tipo="pose", erro_modelo=0, erro_objeto=0)]*2)
    dados.append(dict(tipo="retirada", registros_iguais=True))
    texto = relatorio.resumo([dados, dados])
    assert texto.count("item 127 conferido e retirado") == 2
    assert texto.count("sinal de teste") == 2


def test_controle_m_transporte_exige_29_34_e_recusa_12():
    # Sessão real do 127: parado com o item = 29, corrida com o item = 34.
    # Dados sintéticos — validam o verificador, não são evidência de jogo.
    from verificar_retorno import conferir_controle_m
    def montar(motions, recebido):
        eventos = []
        for frame, motion in enumerate(motions):
            eventos.append(dict(tipo="sonda_rx", etapa=1, seq=frame, tempo=frame,
                                motion=motion, xyz=[frame*20, 0, 0], yaw=0))
            eventos.append(dict(tipo="mao_rx", etapa=1, seq=frame, recebido=recebido,
                                teste=False, simular=False, tempo=frame))
            eventos.append(dict(tipo="conducao_rx", cena=2, seq=frame, tempo=frame,
                                frame=frame, coerente=True, pos=[frame*20-10, 0, 0], yaw=0))
            eventos.append(dict(tipo="motion_rx", etapa=1, npc=motion, motion=motion,
                                frame=frame, coerente=True, contador=1, seq=1,
                                seq_consumida=1, produtor=frame+1, eco=True,
                                valido=1, pose=str(frame), fase=frame))
        return eventos + [dict(tipo="controle_restaurado", etapa=1, cena=2)]
    transporte = montar([29]*3 + [34]*4 + [29]*3, 1)
    assert conferir_controle_m(transporte)["repouso"] == 3
    # Mão vazia com movimentos de transporte: incompatível, não aceita.
    with pytest.raises(ValueError):
        conferir_controle_m(montar([29]*3 + [34]*4 + [29]*3, 0))
    # Item presente mas animação sem o item (12/0): incompatível também.
    with pytest.raises(ValueError):
        conferir_controle_m(montar([0]*3 + [12]*4 + [0]*3, 1))


def test_controle_m_exige_pose_movimento_repouso_e_reversao():
    from verificar_retorno import conferir_controle_m
    eventos = []
    for frame in range(10):
        motion = 12 if 3 <= frame < 7 else 0
        eventos.append(dict(tipo="sonda_rx", etapa=1, seq=frame, tempo=frame, motion=motion,
                            xyz=[frame*20, 0, 0], yaw=0))
        eventos.append(dict(tipo="conducao_rx", cena=2, seq=frame, tempo=frame, frame=frame,
                            coerente=True, pos=[frame*20-10, 0, 0], yaw=0))
        eventos.append(dict(tipo="motion_rx", etapa=1, npc=motion, motion=motion, frame=frame,
                            coerente=True, contador=1, seq=1, seq_consumida=1, produtor=frame+1,
                            eco=True, valido=1, pose=str(frame), fase=frame))
    fim = dict(tipo="controle_restaurado", etapa=1, cena=2)
    assert conferir_controle_m(eventos+[fim])["repouso"] == 3
    # A aproximação da porta inicia outra corrida após o ciclo medido.
    porta = [dict(eventos[-1], frame=10, motion=12, npc=12),
             dict(tipo="fim_livre", etapa=1), fim,
             dict(tipo="retirada_observada", cena=2, estado={"estado_slot": 0})]
    assert conferir_controle_m(eventos+porta, saida_em_movimento=True)["repouso"] == 3
    with pytest.raises(ValueError):
        conferir_controle_m(eventos+porta)
    for invalido in (eventos+porta[:-1], eventos[:-3]+porta, eventos+porta[2:]):
        with pytest.raises(ValueError):
            conferir_controle_m(invalido, saida_em_movimento=True)
    for invalido in (eventos, eventos[:-3]+[fim], eventos+[dict(fim, etapa=2)]):
        with pytest.raises(ValueError):
            conferir_controle_m(invalido)


def test_opcao_de_volta_exige_m_e_percurso_automatico_separado():
    from dupla_motion_s05 import montar_parser, validar, Lado
    from types import SimpleNamespace
    base = "--dupla-autorizada --teclado --mundo --menu-nativo --aproximar --acompanhar --sem-fala --direcao".split()
    with pytest.raises(ValueError):
        validar(montar_parser().parse_args(base+["--voltar-m"]))
    args = montar_parser().parse_args(base+["--reencontro-m", "--voltar-m"])
    validar(args)
    assert not args.prova_m_automatica
    for lado in (0, 1):
        dupla = Lado(lado, None, None, None, None)
        encontro = SimpleNamespace(teste=True, voltar=False)
        dupla.mundos = SimpleNamespace(encontro=encontro)
        ida = dupla.controles()
        encontro.voltar = True
        volta = dupla.controles()
        encontro.item_retorno = True
        com_item = dupla.controles()
        assert com_item["Up"] == volta["Up"]
        assert all(com_item[k] != volta[k] for k in ("Right", "Left"))
        assert ida["Down"] == volta["Down"]
        assert ida["Up"] != volta["Up"]
        assert all(ida[tecla] != volta[tecla] for tecla in ("Right", "Left"))


def test_origem_parada_exige_tres_avancos_sem_sair_da_tolerancia():
    pos = [-2000., 700., 2250.]
    origem, pronto = r.parada_confirmada(None, 9, pos)
    assert not pronto
    assert r.parada_confirmada(origem, 9, pos) == (origem, False)
    assert r.parada_confirmada(origem, 12, [-2000., 700., 2251.]) == (origem, True)
    nova, pronto = r.parada_confirmada(origem, 13, [-2000., 700., 2251.1])
    assert not pronto and nova[0] == 13
    assert not r.parada_confirmada(nova, 8, pos)[1]
    assert r.parada_confirmada(nova, 18, [0, 0, float("nan")]) == (None, False)


def test_corredor_da_segunda_saida_nao_amplia_a_primeira():
    from ensaio_exterior import faixa_segunda_saida
    from medir_mundo_s05 import destino_valido
    for pos in ((-1868.96, 676.56, 1865.80), (-1917.35, 699.57, 1720.08)):
        assert faixa_segunda_saida(pos)
        assert not destino_valido(2, pos)
    for pos in (None, (-1917, 699, 2415), (-1900, 710, 1800), (5000, 4, 434),
                (float("nan"), 700, 1780)):
        assert not faixa_segunda_saida(pos)


def test_faixa_de_volta_por_lado_sem_ampliar_a_rota_original():
    from concurrent.futures import ThreadPoolExecutor
    import multiprocessing as mp
    from ensaio_exterior import origem_lateral
    from medir_mundo_s05 import Encontro, destino_valido
    origem = [(4900, 3, 394), (5100, 3, 394)]
    encontro = Encontro(mp.get_context("spawn"))
    for i in range(2):
        assert origem_lateral(origem[i], i)
        assert not destino_valido(12, origem[i])
        for pos in (None, (5000, 4, 434), (4900, 40, 394), (4900, 3, 360),
                    (float("nan"), 1, 399), origem[1-i]):
            assert not origem_lateral(pos, i)
    with ThreadPoolExecutor(2) as executor:
        tarefas = [executor.submit(encontro.trocar_origem, i, origem[i], 12, lateral=True)
                   for i in range(2)]
        assert [t.result() for t in tarefas] == origem[::-1]
    with pytest.raises(RuntimeError):
        encontro.trocar_origem(0, origem[0], 2, lateral=True)


def test_relatorio_isola_os_backups_da_casa():
    from relatorio_dupla import trecho_casa
    dados = [dict(tipo=t) for t in ("boot", "rollback_delta", "protegido", "rollback_delta", "fim")]
    assert trecho_casa(dados) == dados[:2]+dados[-1:]
    assert trecho_casa(dados[:2]) == dados[:2]


def test_retorno_isola_sinal_do_exterior_e_modelo_original():
    sessao = bytes(range(16))
    for destino in (r.obj.mao.EXTERIOR, (12, r.obj.mao.MODELO), r.obj.mao.RETORNO):
        dados = r.PACOTE.pack(sessao, 0, *destino, bytes.fromhex("007f0101"))
        if destino == r.obj.mao.RETORNO:
            assert r.receber(dados, sessao, 0, r.obj.mao.RETORNO)
        else:
            with pytest.raises(RuntimeError):
                r.receber(dados, sessao, 0, r.obj.mao.RETORNO)


def test_relatorio_nao_empresta_retirada_da_outra_area():
    import relatorio_dupla as relatorio
    log = [dict(tipo="protegido")]
    for cena in (2, 12):
        log.extend([dict(tipo="par_ativo", cena=cena),
                    dict(tipo="recebido_item", cena=cena, sintetico=True, presente=True)])
        log.extend([dict(tipo="pose", erro_modelo=0, erro_objeto=0)] * 2)
        if cena == 2:
            log.append(dict(tipo="retirada", registros_iguais=True))
    texto = relatorio.resumo([log, log])
    assert texto.count("item 127 conferido e retirado") == 2
    assert texto.count("item sem confirmação completa") == 2
