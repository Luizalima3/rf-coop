"""Modo M livre no s04. Despacho único pela chamada do jogador, sob proteção modo 0."""
import json
import struct
import time
import hashlib
import math

S04 = "2f8f5ad91f0c08f9db121f9227de69a02359cd19239270dec51d5ca7b0195fd2"
CHAMADA_MUNDO = 0x8005E188
ORIGINAL_MUNDO = 0x8005D53C


from conexao_segura import Carga04


def preparar_s04(d, proc, estado, rsp, canal, log):
    from ensaio_exterior import modo, spawn, rede, exigir, PLAYER
    from camada_leitura import ErroLeitura, SessaoLeitura
    import instalar_spawn_call_v8 as definicao
    from medir_eventos_s05 import continuar
    from sonda_reencontro import confirmar_pausa, retomar_janela
    pid = proc.pid
    exigir(hashlib.sha256(estado.read_bytes()).hexdigest() == S04 and d.get_pid() == pid,
           "estado ou PID divergente")
    continuar(rsp)
    # Na carga lenta a primeira leitura pode preceder o primeiro quadro.
    prazo_leitura = time.monotonic() + 5
    while True:
        try:
            sl = SessaoLeitura(pid=pid)
            break
        except ErroLeitura:
            if proc.poll() is not None or d.get_pid() != pid or time.monotonic() >= prazo_leitura:
                raise
            time.sleep(.25)
    try:
        import mundo_coop as mundo
        for n in range(150):
            m = mundo.ler(sl)
            if n % 20 == 0:
                log("inicio04", mundo=repr(m), limite=sl.u32(0x8046B7EC),
                    npc=sl.u32(0x804866FC+7*52), pos=sl.floats(PLAYER+132,3))
            if m and m.fase == 7 and m.contexto == mundo.Contexto.LIVRE and not m.ocupado:
                break
            time.sleep(.1)
        else:
            raise RuntimeError("s04 sem controle livre")
        def pausar():
            nonlocal aviso
            aviso = confirmar_pausa(rsp, log, lambda: sl.u32(rede.FRAME))
            exigir(proc.poll() is None and d.get_pid() == pid and sl.u32(rede.CENA) == 12
                   and sl.u32(rede.L.POOL) == PLAYER and sl.u32(PLAYER+112) == 0x929FC940,
                   "origem inválida no s04")
        aviso = None
        pausar()
        import select
        from medir_eventos_s05 import ler_pausa
        from sonda_reencontro import ponto_chamada
        ponto_chamada(rsp, True, log, restaurado=CHAMADA_MUNDO)
        retomar_janela(rsp, log, aviso)
        pronto = select.select([rsp], [], [], 95)[0]
        if not pronto:
            pausar()
            ponto_chamada(rsp, False, log, restaurado=CHAMADA_MUNDO)
            raise RuntimeError("s04 sem atualização nativa apos espera do Wii Remote")
        avisos = []
        def receber(tipo, valor):
            avisos.append(valor)
            log(tipo, valor=valor)
        pc, _ = ler_pausa(rsp, receber)
        aviso = avisos[-1]
        ponto_chamada(rsp, False, log, restaurado=CHAMADA_MUNDO)
        exigir(int(pc, 16) == CHAMADA_MUNDO, "pausa inesperada")
        log("controle04", frame=sl.u32(rede.FRAME))
        spawn.preflight(d, spawn.gerar_cave())
        arquivo = definicao.mudar_def_pc00n(d, pid)
        canal.def04 = json.loads(arquivo.read_text(encoding="utf8"))
        log("def04", backup=arquivo.name)
        base = modo.leitor_sessao(d)()
        log("baseline04", base=base)
        conferir(base, pid, 0, False)
        retomar_janela(rsp, log, aviso)
        arquivo = spawn.aplicar(d, pid, spawn.gerar_cave(), estado, pausar=pausar)
        canal.spawn04 = json.loads(arquivo.read_text(encoding="utf8"))
        log("spawn04", backup=arquivo.name)
        from sonda_reencontro import banco
        entrada = CHAMADA_MUNDO
        alvo = banco.delta.CAVE
        codigo = rotina(alvo, ORIGINAL_MUNDO, criar=True)
        anterior = sl.ler(entrada, 4)
        exigir(anterior == struct.pack(">I", modo.codificar_branch(entrada, ORIGINAL_MUNDO, True))
               and sl.ler(alvo, len(codigo)) == bytes(len(codigo)), "chamada inicial alterada")
        ramo = modo.codificar_branch(entrada, alvo, True)
        log("chamada04", endereco=entrada, backup=anterior.hex(), alvo=alvo, vazio=len(codigo))
        pausado = True
        try:
            d.write_bytes(alvo, codigo)
            exigir(sl.ler(alvo,len(codigo)) == codigo, "rotina inicial divergente")
            d.write_bytes(entrada, struct.pack(">I", ramo))
            exigir(sl.u32(entrada) == ramo, "chamada inicial divergente")
            for ativo in (True,False):
                ponto_chamada(rsp, ativo, log, restaurado=entrada)
            pausado = False
            retomar_janela(rsp, log, aviso)
            fim = time.monotonic()+12
            while time.monotonic() < fim:
                if sl.u32(modo.ESTADO_SLOT5) == 2 and sl.u32(alvo+0x50) == 0:
                    time.sleep(.6)
                    break
                time.sleep(.05)
        finally:
            if not pausado:
                pausar()
            exigir(proc.poll() is None and d.get_pid() == pid and sl.u32(entrada) == ramo
                   and not alvo <= int(aviso.split("40:")[1][:8],16) < alvo+len(codigo),
                   "chamada inicial perdida")
            d.write_bytes(entrada, anterior)
            exigir(sl.ler(entrada, 4) == anterior, "reversão da chamada inicial")
            cmd = sl.u32(alvo+0x50)
            exigir(sl.ler(alvo,len(codigo)) in (codigo, codigo[:80]+bytes(4)+codigo[84:]), "código divergente")
            d.write_bytes(alvo, bytes(len(codigo)))
            exigir(sl.ler(alvo,len(codigo)) == bytes(len(codigo)), "limpeza inicial divergente")
            for ativo in (True,False):
                ponto_chamada(rsp, ativo, log, restaurado=entrada)
            log("chamada04_restaurada", comando=cmd)
        atual = modo.ler_estado(d)
        log("criado04", estado=atual)
        conferir(atual, pid, 0x92A07FC0, True)
        exigir(not modo.OWN.avaliar_aquisicao(base, atual), "aquisição s04 divergente")
        canal.referencia04 = base
        if getattr(canal, "paineis", None):
            liberar_criacao(d, proc, canal, log)
        return Carga04(d, base, atual["frame"])
    finally:
        sl.fechar()


def liberar_criacao(d, proc, canal, log):
    """Na pausa confirmada, devolver a região que o menu utiliza."""
    from ensaio_exterior import spawn, exigir
    exigir(proc.poll() is None and d.get_pid() == proc.pid == canal.spawn04["pid"],
           "PID da criação divergente")
    exigir(not any(d.read_bytes(spawn.MAILBOX, spawn.MAILBOX_TAM)), "comando de criação residual")
    spawn.reverter(d, canal.spawn04)
    canal.spawn04 = None
    log("criacao_restaurada_antes_menu", pid=proc.pid)


def restaurar_s04(d, proc, canal, log):
    from ensaio_exterior import spawn, rede, exigir, modo
    import instalar_spawn_call_v8 as definicao
    frame = modo.u32(d, rede.FRAME)
    time.sleep(.25)
    exigir(frame and modo.u32(d, rede.FRAME) == frame and d.get_pid() == proc.pid
           and canal.def04["pid"] == proc.pid, "sem pausa final no s04")
    if getattr(canal, "spawn04", None):
        exigir(canal.spawn04["pid"] == proc.pid, "PID de criação inválido")
        spawn.reverter(d, canal.spawn04)
    # Cópia descartável sempre encerrada ainda pausada, nunca retomar com def restaurado.
    definicao.restaurar_def(d, canal.def04, permitir_com_ator=True)
    log("rollback_s04", pid=proc.pid, frame=frame)


def rotina(base, original, *, criar=False):
    from keystone import Ks, KS_ARCH_PPC, KS_MODE_32, KS_MODE_BIG_ENDIAN
    # A palavra final é consumida antes da chamada, inclusive em caso de reentrada.
    cmd = base + 0x50
    asm = f"""
        mflr 0
        stwu 1,-32(1)
        stw 0,36(1)
        stw 3,20(1)
        lis 9,{cmd >> 16}
        ori 9,9,{cmd & 65535}
        lwz 10,0(9)
        cmpwi 10,1
        bne fim
        li 10,0
        stw 10,0(9)
        li 3,5
        {"addi 4,9,4" if criar else ""}
        bl {0x800A4340 if criar else 0x80073390}
        fim:
        lwz 3,20(1)
        lwz 0,36(1)
        mtlr 0
        addi 1,1,32
        b {original}
    """
    codigo = bytes(Ks(KS_ARCH_PPC, KS_MODE_32 | KS_MODE_BIG_ENDIAN).asm(asm, base)[0])
    if len(codigo) > 0x50:
        raise ValueError("despacho excede a reserva")
    return codigo.ljust(0x50, b"\0")+struct.pack(">I", 1)+(struct.pack(">fff",60.,1.,323.) if criar else b"")


def _campo(registro, nome):
    """L3 (fechamento parcial em 31/12/2026): campo ausente recusa com
    ValueError em vez de KeyError/TypeError. Não interpreta o valor."""
    if not isinstance(registro, dict):
        raise ValueError(f"registro sem campos: {registro!r}")
    if nome not in registro:
        raise ValueError(f"registro {registro.get('tipo', '?')!r} sem campo {nome!r}")
    return registro[nome]


def conferir(s, pid, raiz, ativo):
    from ensaio_exterior import VIVO, LIVRE, PUPPET, PLAYER, HANDLES, exigir
    exigir(isinstance(s, dict), "estado da retirada ausente")
    for chave in ("pid", "estado_slot", "puppet", "player", "handles",
                  "ids_def", "contadores"):
        exigir(chave in s, f"estado incompleto na retirada: sem {chave!r}")
    p, jogador = s["puppet"], s["player"]
    for chave in ("ator", "flag_260", "raiz"):
        exigir(chave in p, f"puppet do estado incompleto: sem {chave!r}")
    for chave in ("ator", "valida", "raiz"):
        exigir(chave in jogador, f"player do estado incompleto: sem {chave!r}")
    if ativo:
        for chave in ("valida", "classe", "ids"):
            exigir(chave in p, f"puppet do estado incompleto: sem {chave!r}")
    exigir(s["pid"] == pid and s["estado_slot"] == (2 if ativo else 0)
           and p["ator"] == PUPPET and p["flag_260"] == int(ativo)
           and p["raiz"] == (raiz if ativo else 0)
           and (not ativo or (p["valida"] and p["classe"] == 27 and tuple(p["ids"]) == (0,0,2)))
           and jogador["ator"] == PLAYER and jogador["valida"]
           and jogador["raiz"] == 0x929FC940 and s["handles"] == HANDLES
           and tuple(s["ids_def"]) == (0,0,2) and s["contadores"] == (VIVO if ativo else LIVRE),
           "identidade ou recursos divergentes na retirada")


def retirar(proc, d, sl, rsp, pasta, log, aviso, cena, raiz, base_recursos):
    from ensaio_exterior import modo, spawn, ENTRADA, rede, exigir
    from sonda_reencontro import banco, confirmar_pausa, retomar_janela
    base = banco.delta.CAVE
    codigo = rotina(base, spawn.FUN_ORIGINAL)
    pid = proc.pid

    def validar():
        exigir(proc.poll() is None and pid == d.get_pid() == sl.pid
               and sl.u32(rede.CENA) == cena and sl.u32(rede.MAPA) >> 24 == 33,
               "processo ou área alterada na retirada")
        for site in modo.SITES:
            exigir(sl.u32(site["endereco"]) == modo.codificar_branch(
                site["endereco"], site["cave"], True), "saída sem proteção")
        for endereco, trecho in modo.carregar_caves().items():
            exigir(sl.ler(endereco, len(trecho)) == trecho, "proteção divergente")

    validar()
    antes = modo.ler_estado(d)
    conferir(antes, pid, raiz, True)
    exigir(not modo.OWN.avaliar_aquisicao(base_recursos, antes), "aquisição não comprovada")
    original = sl.ler(ENTRADA, 4)
    vazio = sl.ler(base, len(codigo))
    exigir(aviso and original == struct.pack(">I", spawn.FUN_ORIGINAL)
           and len(codigo) <= banco.delta.CAVE_TAM and vazio == bytes(len(codigo)),
           "despacho ocupado")
    caminho = pasta / f"retirada_{pid}_{time.time_ns()}.json"
    caminho.write_text(json.dumps(dict(pid=pid, cena=cena, antes=antes,
        regioes={hex(base): vazio.hex(), hex(ENTRADA): original.hex()}, codigo=codigo.hex())))
    log("retirada_backup", arquivo=caminho.name, pid=pid, cena=cena)
    def escrever(a, dados):
        exigir(d.get_pid() == pid and proc.poll() is None, "PID alterado")
        d.write_bytes(a, dados)
        exigir(sl.ler(a, len(dados)) == dados, "escrita divergente")
    alvo = struct.pack(">I", base)
    pausado = True
    try:
        escrever(base, codigo)
        escrever(ENTRADA, alvo)
        pausado = False
        retomar_janela(rsp, log, aviso)
        fim = time.monotonic()+4
        while time.monotonic() < fim:
            if sl.u32(base+0x50) == 0 and sl.u32(modo.ESTADO_SLOT5) == 0:
                break
            time.sleep(.015)
    finally:
        if not pausado:
            aviso = confirmar_pausa(rsp, log, lambda: sl.u32(rede.FRAME))
        pc = int(aviso.split("40:")[1][:8],16)
        exigir(not base <= pc < base+len(codigo), "despacho ainda em execução")
        exigir(sl.ler(ENTRADA,4) in (original, alvo), "chamada alterada por terceiro")
        escrever(ENTRADA, original)
        atual = sl.ler(base, len(codigo))
        exigir(atual in (vazio, codigo, codigo[:-4]+bytes(4)), "despacho divergente")
        escrever(base, vazio)
        log("retirada_restaurada", pid=pid, cena=cena)
    validar()
    depois = modo.ler_estado(d)
    log("retirada_observada", pid=pid, cena=cena, estado=depois)
    conferir(depois, pid, raiz, False)
    return aviso


def _controle_gracioso(eventos, etapa, **kw):
    """L3 (fechamento em 31/12/2026): amostras de motion/condução/sonda sem
    campo ou com tipo errado recusam com ValueError identificando a causa, em
    vez do KeyError/TypeError cru do verificador compartilhado — que não é
    alterado (serve também às rotas EV-19b/c)."""
    from verificar_retorno import conferir_controle_m
    try:
        return conferir_controle_m(eventos, etapa, **kw)
    except KeyError as erro:
        raise ValueError(f"amostra sem campo {erro}") from erro
    except (TypeError, IndexError, ArithmeticError) as erro:
        raise ValueError(f"amostra de movimento/condução/sonda inválida: {erro}") from erro


def verificar(dupla):
    """Exigir separação efetiva, reencontros e reversões na mesma dupla.

    Endurecimento offline de 31/12/2026 (classe C): mensagens por lado,
    unicidade dos eventos singulares, conferência de `pid` quando o registro
    o traz e recusa padronizada de campos ausentes (L3 — inclusive amostras
    de movimento, via `_controle_gracioso`). Registros anteriores (sem esses
    campos) não são afetados.
    """
    if len(dupla) != 2:
        raise ValueError("faltou um lado")
    pids = set()
    encontros = {}
    singulares = ("boot", "baseline04", "criado04", "rollback_ok", "protegido",
                  "reversao", "rollback_s04", "fim")
    for lado, eventos in enumerate(dupla):
        prefixo = f"P{lado+1}: "

        def recusar(motivo):
            raise ValueError(prefixo + motivo)

        def campo(registro, nome):
            try:
                return _campo(registro, nome)
            except ValueError as erro:
                raise ValueError(prefixo + str(erro)) from erro

        for e in eventos:
            if not isinstance(e, dict) or "tipo" not in e:
                recusar("evento malformado no registro")
        fluxo = iter(eventos)
        def proximo(tipo):
            for e in fluxo:
                if e["tipo"] == tipo:
                    return e
            raise ValueError(f"P{lado+1} sem {tipo}")

        def mesmo_pid(evento, motivo):
            if "pid" in evento and evento["pid"] != pid:
                recusar(motivo)

        pid = campo(proximo("boot"), "pid")
        if not pid or pid in pids:
            recusar("PID inválido ou repetido")
        pids.add(pid)
        base = campo(proximo("baseline04"), "base")
        criado = campo(proximo("criado04"), "estado")
        if (campo(base, "pid") != pid or campo(criado, "pid") != pid
                or campo(base, "frame") >= campo(criado, "frame")):
            recusar("procedência divergente")
        proximo("rollback_ok")
        proximo("protegido")
        for etapa, cena in enumerate((12, 2, 12)):
            for tipo in ("retirada_backup", "retirada_restaurada", "retirada_observada"):
                evento = proximo(tipo)
                if campo(evento, "pid") != pid or campo(evento, "cena") != cena:
                    recusar("retirada divergente")
            conferir(campo(evento, "estado"), pid, 0, False)
            if etapa == 2:
                break
            separado = proximo("separados")
            mesmo_pid(separado, "separação de outro processo")
            if (campo(separado, "etapa") != etapa+1 or campo(separado, "estado") or
                    {campo(separado, "local"), campo(separado, "par")} != {12, 2}):
                recusar("separação não demonstrada")
            if etapa == 0:
                horas = proximo("relogios_proximos")
                mesmo_pid(horas, "horários de outro processo")
                if abs(campo(horas, "local") - campo(horas, "remoto")) > 3:
                    recusar("horários divergentes")
            destino = 2 if etapa == 0 else 12
            ativo = proximo("par_ativo")
            mesmo_pid(ativo, "reencontro de outro processo")
            if campo(ativo, "cena") != destino or not campo(ativo, "alinhado"):
                recusar("reencontro fora de área")
            encontros[lado, destino] = ativo
            controle = proximo("controle_restaurado")
            mesmo_pid(controle, "controle de outro processo")
            if campo(controle, "etapa") != etapa+1:
                recusar("controle não restaurado")
            _controle_gracioso(eventos, etapa+1, saida_em_movimento=(
                    etapa+1 == 1 and any(e["tipo"] == "fim_livre"
                                         and e.get("etapa") == 1 for e in eventos)))
        if not any(e["tipo"] == "reversao" and e.get("origem") == "saida_m"
                   for e in fluxo):
            recusar("saída não restaurada")
        if campo(proximo("rollback_s04"), "pid") != pid:
            recusar("restauração de outra cópia")
        fim = proximo("fim")
        if (campo(fim, "pid") != pid or not campo(fim, "estado_intacto")
                or not campo(fim, "s05_intacto")):
            recusar("estado final divergente")
        # Duplicados depois do consumo eram ignorados (L2); agora a sessão cai.
        for tipo in singulares:
            n = sum(1 for e in eventos if e["tipo"] == tipo)
            if n != 1:
                recusar(f"{tipo} com {n} registros (exigido 1)")
    for (lado, cena), evento in encontros.items():
        from math import dist
        parceiro = _campo(evento, "parceiro")
        local = _campo(encontros[1-lado, cena], "local")
        try:
            divergente = not dist(parceiro, local) <= 40
        except (TypeError, ValueError) as erro:
            raise ValueError(
                f"P{lado+1}: posição de reencontro não numérica") from erro
        if divergente:
            raise ValueError(f"P{lado+1}: posição divergente após reencontro")


def alinhar_hora(canal, lado, ler, rsp, sl, log):
    """Esperar o jogador atrasado sem alterar a hora nem atravessar o dia."""
    from sonda_reencontro import confirmar_pausa, retomar_janela
    from ensaio_exterior import exigir, rede
    fim = min(canal.limite_rota, time.monotonic()+80)
    aviso = None
    try:
        while True:
            mundo = ler()
            exigir(mundo and mundo.cena == 2 and not canal.cancelar.is_set()
                   and time.monotonic() < fim, "espera do relógio interrompida")
            local = mundo.calendario.ticks
            canal.etapas[lado][:] = [1, 2, local, time.monotonic_ns()]
            canal.barreira.wait()
            etapa, cena, remoto, _ = canal.etapas[1-lado][:]
            canal.barreira.wait()
            exigir((etapa,cena) == (1,2) and local//43200 == remoto//43200,
                   "data ou destino divergente")
            if abs(local-remoto) <= 3:
                log("relogios_proximos", local=local, remoto=remoto)
                break
            if local > remoto and not aviso:
                log("espera_relogio", local=local, remoto=remoto)
                aviso = confirmar_pausa(rsp, log, lambda: sl.u32(rede.FRAME))
            time.sleep(.08)
    finally:
        if aviso:
            retomar_janela(rsp, log, aviso)
    canal.barreira.wait()


def verificar_partida(dupla, *, automatico):
    """Vincular as duas gravações ao modo e à sessão efetivamente iniciados."""
    if len(dupla) != 2:
        raise ValueError("faltou um lado")
    redes = []
    for lado, eventos in enumerate(dupla):
        if not eventos:
            raise ValueError(f"P{lado+1} sem eventos")
        for e in eventos:  # O5 (auditoria da série F): recusa padronizada.
            if not isinstance(e, dict) or "tipo" not in e:
                raise ValueError(f"P{lado+1}: evento malformado no registro")
        rede = [e for e in eventos if e["tipo"] == "rede"]
        if len(rede) != 1 or rede[0].get("lado") != lado:
            raise ValueError(f"P{lado+1} sem identificação única da rede")
        r = rede[0]
        if r.get("teste") is not automatico or r.get("manual") is not True:
            raise ValueError(f"P{lado+1} com modo de controle divergente")
        if not r.get("sessao") or not r.get("bind") or not r.get("peer"):
            raise ValueError(f"P{lado+1} sem identificação da sessão")
        redes.append(r)
        pid = eventos[0].get("pid")
        for e in eventos:
            if e["tipo"] in ("separados", "par_ativo", "controle_restaurado"):
                if not pid or e.get("pid") != pid:
                    raise ValueError(f"P{lado+1} sem PID confirmado em {e['tipo']}")
    a, b = redes
    if (a["sessao"] != b["sessao"] or a["bind"] != b["peer"]
            or b["bind"] != a["peer"] or a["bind"] == b["bind"]):
        raise ValueError("os registros não pertencem à mesma dupla")
    verificar(dupla)


class MovimentoCasa:
    """Diagnóstico local por quadro. Não participa da decisão de criar ou remover."""

    def __init__(self):
        self.quadro = self.origem = None
        self.ativos = self.lidos = self.total = 0
        self.maximo = 0.
        self.avisado = False

    def observar(self, dados):
        quadro = dados.get("frame")
        xyz = dados.get("xyz")
        if (type(quadro) is not int or self.quadro is not None and quadro <= self.quadro
                or not isinstance(xyz, (list, tuple)) or len(xyz) != 3
                or not all(type(v) in (int, float) and math.isfinite(v) for v in xyz)):
            return
        self.quadro = quadro
        self.total += 1
        pos = xyz[0], xyz[2]
        self.origem = self.origem or pos
        self.maximo = max(self.maximo, math.dist(self.origem, pos))
        sinal = dados.get("analogico_ativo")
        if type(sinal) is bool:
            self.lidos += 1
            self.ativos += int(sinal)

    def amostrar(self, sl, dados):
        from ensaio_motion_udp import ep
        if dados["frame"] == self.quadro:
            return
        kp = sl.kpad_estado()
        if kp and sl.u32(ep.FRAME) == dados["frame"]:
            x, y = kp["stick_x_0x60"], kp["stick_y_0x64"]
            if max(abs(x), abs(y)) <= 1.1 and math.isfinite(x+y):
                dados["analogico_ativo"] = math.hypot(x, y) >= .25
        self.observar(dados)

    def texto(self):
        if not self.total:
            return "Sem dados de posição na casa."
        sinal = (f"analógico ativo em {self.ativos}/{self.lidos} quadros lidos"
                 if self.lidos else "sem leitura do analógico")
        return f"Casa | deslocamento máximo {self.maximo:.1f} unidades | {sinal}."

    def aviso(self, segundos, lado):
        if self.avisado or segundos < 15 or self.maximo >= 10 or self.total < 3:
            return None
        self.avisado = True
        teclas = ("as setas", "I/J/K/L")[lado]
        return f"P{lado+1} | {self.texto()} Teste {teclas} com o menu fechado."


def fechar_partida(pasta, *, automatico, contato=False, corrida=False):
    """Gravar o diagnóstico sem substituir uma observação humana."""
    linhas = [f"RF-Coop M -> F | {pasta.name}",
              "Roteiro automático" if automatico else "Teclado | observação humana pendente"]
    dupla = []
    try:
        for lado in range(2):
            arquivo = pasta/f"lado{lado}.jsonl"
            eventos = list(map(json.loads, arquivo.read_text(encoding="utf8").splitlines()))
            dupla.append(eventos)
            pid = next((e["pid"] for e in eventos if e["tipo"] == "boot"), "?")
            linhas.append(f"P{lado+1} | PID {pid}")
            movimento = MovimentoCasa()
            for e in eventos:
                if e.get("tipo") == "tx":
                    movimento.observar(e)
            linhas.append(movimento.texto())
            for e in eventos:
                if e["tipo"] in ("falha_reencontro", "falha_ponte", "falha_execucao"):
                    linhas.append(f"P{lado+1} | {e.get('erro', e['tipo'])}")
        verificar_partida(dupla, automatico=automatico)
        if corrida or any(e["tipo"] == "prova_corrida" for eventos in dupla for e in eventos):
            from diagnostico_p2 import conferir_corrida, medir_repouso, conferir_rota_npc
            if not automatico:
                raise ValueError("corrida programada exige roteiro automático")
            if any(e["tipo"] == "backup_rota" or "bloqueios_rota" in e
                   for eventos in dupla for e in eventos):
                for lado, eventos in enumerate(dupla, 1):
                    rota = conferir_rota_npc(eventos)
                    linhas.append(f"Exterior P{lado} | bloqueios {rota['total']} | "
                                  f"em repouso {rota['em_repouso']} | erro máximo {rota['erro']:.2f}")
            for etapa, nome in enumerate(("Casa inicial", "Exterior", "Retorno")):
                for lado, r in enumerate(conferir_corrida(dupla, etapa), 1):
                    linhas.append(f"{nome} P{lado} | corrida | mínimo {r['minimo']:.2f} | "
                                  f"recuo {r['recuo']:.2f} | erro ao separar {r['erro']:.2f}")
                    for j in medir_repouso(dupla, etapa, lado-1):
                        linhas.append(f"{nome} P{lado} | repouso {j['quadros']} quadros | "
                                      f"origens {j['distancia']:.2f} | separação {j['separacao']:.2f} | "
                                      f"erro {j['erro']:.2f} | deslocamento {j['deslocamento']:.2f}")
                    if not (90 <= r["minimo"] <= 114 and r["recuo"] <= 1):
                        raise ValueError(f"{nome} P{lado} fora dos limites da corrida")
        if contato or any(e["tipo"] == "prova_contato" for eventos in dupla for e in eventos):
            from diagnostico_p2 import conferir_reencontro
            if not automatico:
                raise ValueError("contato programado exige roteiro automático")
            for etapa, nome in ((1, "Exterior"), (2, "Retorno")):
                r = conferir_reencontro(dupla, etapa)
                e1, e2 = r["erros_apos_afastamento"]
                linhas.append(f"{nome} | mínimo {r['minimo']:.2f} | "
                              f"{r['quadros_perto']} quadros próximos | "
                              f"deslocamento P1 {r['deslocamento_p1']:.2f} | "
                              f"erros após afastamento {e1:.2f} / {e2:.2f}")
    except (ValueError, RuntimeError, KeyError, TypeError, OSError, IndexError) as erro:
        if (len(dupla) == 2 and all(any(e.get("tipo") == "fim" for e in eventos)
                                     for eventos in dupla)
                and not any(e.get("tipo") in ("preparar_saida", "protegido")
                            for eventos in dupla for e in eventos)):
            linhas.append("A travessia não começou durante a janela da casa.")
        linhas.append(f"Verificação técnica incompleta ou recusada | {erro}")
        aceito = False
    else:
        linhas.append("Verificação técnica aceita | ida, volta e restauração confirmadas")
        aceito = True
    if not automatico:
        linhas += ["", "Observações dos dois operadores, preencher após jogar",
                   "P1 (setas) ____  P2 (I/J/K/L) ____",
                   "O parceiro sumiu nos dois jogos na ida e na volta? ____",
                   "Reapareceu no lugar esperado no exterior e em casa? ____",
                   "Ambos responderam ao teclado após cada reencontro? ____",
                   "Atrasos, colisões ou movimentos sem comando e momento observado ____"]
    texto = "\n".join(linhas)
    with (pasta/"verificacao_f.txt").open("x", encoding="utf8") as arq:
        arq.write(texto+"\n")
    print(texto, flush=True)
    print("Ficha em", pasta/"verificacao_f.txt", flush=True)
    return aceito
