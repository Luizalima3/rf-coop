"""Guardas offline do ciclo de vida do slot 5 (Tarefa 59).

Funcoes PURAS (sem Dolphin) que decidem se uma operacao no slot 5 e segura,
com base nos fatos da T41/T58:

- o despawn nativo `FUN_80073390` libera L1/L3 em MODO 1 (incondicional) e L2
  pelo liberador proprio; modo 1 libera o handle mesmo com titulares;
- o puppet PC00N e o Player compartilham os ids L1=0/L2=0/L3=2;
- restaurar o def com ator vivo NAO e inerte (`+0x8C` -> FUN_800F3888 ->
  FUN_80064D84 reage a divergencia);
- modo 0 decrementa 1 referencia por recurso (exige que o puppet DETENHA a
  referencia).

Qualquer operacao que nao passe nestas guardas deve ser RECUSADA pela
ferramenta que a executa (os injetores devem importar daqui).

Titularidade (preparacao para B3): o jogo nao conta referencias por titular —
um contador global positivo nunca prova, sozinho, quem detém a referencia que
sera decrementada. Por isso o modo 0 de despawn so e autorizado com prova causal
de aquisicao (delta exato +1 por recurso contra um baseline anterior, handle
preservado, leituras estaveis e identidade conferida — T75); o modo 1 (liberacao
incondicional) e sempre recusado. Ver `SnapshotSlot5`, `parse_snapshot` e
`avaliar_titularidade`. Guarda offline aprovada e classe C — nao prova ciclo de
vida real no jogo.
"""
from __future__ import annotations

from dataclasses import dataclass

MODO_CONTADO = 0   # decrementa; so libera ao zerar / flag
MODO_FORCADO = 1   # libera o handle incondicionalmente

RECURSOS = ("L1", "L2", "L3")

# Classificação de titularidade por recurso. O jogo NÃO fornece contagem por
# titular: um contador global positivo nunca prova, sozinho, quem detém a
# referência que será decrementada.
TITULARIDADE_PROVADA = "provada"
TITULARIDADE_INDETERMINADA = "indeterminada"
TITULARIDADE_AUSENTE = "ausente"
TITULARIDADE_DESCONHECIDA = "desconhecida"

# Word de estado do bloco do slot 5 quando o puppet está ativo (T58/T76).
ESTADO_BLOCO_ATIVO = 2

# Sentinela de handle por recurso (T44): L1 vazio = 0; L2 vazio = 0xFFFFFFFF.
SENTINELA_HANDLE = {"L1": 0, "L2": 0xFFFFFFFF}


@dataclass(frozen=True)
class Titular:
    """Quem detem referencia a um conjunto de ids (ex.: 'player', 'puppet')."""
    nome: str
    ids: tuple[int, int, int]
    tem_referencia: bool = True


def ids_do_def(idx: int, l3: int, tabela_l12: dict[int, tuple[int, int]]) -> tuple[int, int, int]:
    """Ids (L1, L2, L3) que o def da classe pede (T30: tabela L1/L2 por idx)."""
    if idx not in tabela_l12:
        raise ValueError("idx %d fora da tabela L1/L2" % idx)
    l1, l2 = tabela_l12[idx]
    return (l1, l2, l3)


def _inteiro(valor) -> bool:
    """Inteiro observado (bool não é inteiro de recurso)."""
    return isinstance(valor, int) and not isinstance(valor, bool)


def _sem_repeticao(itens: list[str]) -> list[str]:
    vistos, saida = set(), []
    for x in itens:
        if x not in vistos:
            vistos.add(x)
            saida.append(x)
    return saida


def _ids_validos(valor) -> tuple[int, int, int] | None:
    if isinstance(valor, (list, tuple)) and len(valor) == len(RECURSOS) \
            and all(_inteiro(x) and x >= 0 for x in valor):
        return tuple(valor)
    return None


def _handle_valido(nome: str, handle) -> bool:
    """Handle observado e que não é a sentinela de recurso vazio."""
    if not _inteiro(handle) or handle == 0:
        return False
    return handle != SENTINELA_HANDLE.get(nome)


def _prova_valida(snapshot) -> bool:
    """Verifica a prova causal transportada pelo snapshot: delta EXATO de +1 por
    recurso entre o baseline declarado e os contadores atuais, E a procedência do
    baseline — mesmo processo (`baseline_pid` == pid da captura atual) e leitura
    anterior (`baseline_quadro` < quadro atual). Uma declaração avulsa
    (`aquisicao_comprovada=True` sem prova verificável) não é prova; um baseline de
    outro processo, de quadro posterior ou sem procedência declarada também não é —
    o parser transporta a prova validada, não a fabrica. A procedência fechada aqui
    é estrutural (mesma instância, ordem temporal); eliminar evento concorrente
    entre baseline e captura continua sendo observação dinâmica."""
    prova = snapshot.prova_aquisicao
    cont = snapshot.contadores if isinstance(snapshot.contadores, dict) else {}
    if not isinstance(prova, dict):
        return False
    base = prova.get("contadores_baseline")
    if not isinstance(base, dict):
        return False
    for r in RECURSOS:
        antes, depois = base.get(r), cont.get(r)
        if not _inteiro(antes) or not _inteiro(depois) or depois - antes != 1:
            return False
    # Procedência do baseline: mesma instância (pid) e leitura anterior (quadro).
    if not _inteiro(prova.get("baseline_pid")) or prova["baseline_pid"] != snapshot.pid:
        return False
    if not _inteiro(prova.get("baseline_quadro")) or not _inteiro(snapshot.quadro) \
            or prova["baseline_quadro"] >= snapshot.quadro:
        return False
    return True


@dataclass(frozen=True)
class SnapshotSlot5:
    """Snapshot somente-leitura do slot 5 e dos recursos L1/L2/L3.

    `None` = indisponível: **nenhum campo ausente vira autorização** — para o
    modo 0 ser autorizado o snapshot precisa estar completo (pid, sessão, quadro,
    vivo=True, estado_slot ativo, handles L1/L2 válidos, ids def==puppet,
    contadores ≥ 1). O jogo fornece contadores GLOBAIS por id, não contagem por
    titular: a titularidade nunca é lida diretamente. `aquisicao_comprovada` é a
    declaração do chamador; a prova é `prova_aquisicao` (baseline por recurso +
    procedência `baseline_pid`/`baseline_quadro`), que a guarda verifica (delta
    exato +1, mesmo processo, quadro anterior) — declaração avulsa ou baseline sem
    procedência verificável não autoriza (T75). `origens` registra origem/validade
    de cada campo (ver `parse_snapshot`); campo com origem `invalido` invalida o
    snapshot.
    """
    pid: int | None = None
    sessao: str | None = None
    quadro: int | None = None
    estado_slot: int | None = None
    vivo: bool | None = None
    ids_def: tuple[int, int, int] | None = None
    ids_puppet: tuple[int, int, int] | None = None
    contadores: dict | None = None
    handles: dict | None = None
    titulares: tuple[Titular, ...] = ()
    ids_player: tuple[int, int, int] | None = None
    aquisicao_comprovada: bool | None = None
    prova_aquisicao: dict | None = None
    origens: dict | None = None


def parse_snapshot(dados) -> SnapshotSlot5:
    """Constrói um `SnapshotSlot5` a partir de um dict/JSON de leitura. Puro e
    offline (funciona com snapshots sintéticos). Campo ausente vira `None`
    (indisponível); campo com tipo inválido vira `None` e é registrado como
    `invalido` em `origens` (o que invalida o snapshot na guarda). Não fabrica
    titularidade: `aquisicao_comprovada` é apenas a declaração do chamador — a
    prova é `prova_aquisicao` (baseline por recurso), transportada como está e
    verificada pela guarda (delta +1); um booleano avulso sem prova verificável
    não autoriza. Item inválido em `titulares` invalida o campo (não é ignorado).
    Chaves desconhecidas são registradas em `origens["desconhecidos"]` e não
    alimentam nenhuma classificação."""
    if not isinstance(dados, dict):
        raise ValueError("snapshot não é um dict")
    conhecidos = {"versao", "pid", "sessao", "quadro", "estado_slot", "vivo",
                  "ids_def", "ids_puppet", "contadores", "handles", "ids_player",
                  "titulares", "aquisicao_comprovada", "prova_aquisicao", "origens"}
    origens = {"desconhecidos": sorted(set(dados) - conhecidos)}

    def obs(nome, validator):
        valor = dados.get(nome)
        if valor is None:
            origens[nome] = "ausente"
            return None
        resultado = validator(valor)
        origens[nome] = "observado" if resultado is not None else "invalido"
        return resultado

    def v_int(x):
        return x if _inteiro(x) else None

    def v_bool(x):
        return x if isinstance(x, bool) else None

    def v_str(x):
        return x if isinstance(x, str) and x else None

    def v_ids(x):
        return _ids_validos(x)

    def v_contadores(x):
        if not isinstance(x, dict):
            return None
        saida = {r: (x.get(r) if _inteiro(x.get(r)) else None) for r in RECURSOS}
        return saida if any(saida[r] is not None for r in RECURSOS) else None

    def v_handles(x):
        if not isinstance(x, dict):
            return None
        return {r: (x.get(r) if _inteiro(x.get(r)) else None) for r in ("L1", "L2")}

    def v_titulares(x):
        # Item inválido invalida o campo inteiro (não é silenciosamente ignorado).
        if not isinstance(x, list):
            return None
        titulares = []
        for item in x:
            if not isinstance(item, dict):
                return None
            ids = _ids_validos(item.get("ids"))
            nome = item.get("nome")
            if ids is None or not isinstance(nome, str) or not nome:
                return None
            titulares.append(Titular(nome, ids, bool(item.get("tem_referencia", True))))
        return tuple(titulares)

    def v_prova(x):
        # Prova causal transportada: baseline por recurso + procedência (pid/quadro
        # da leitura de baseline). A guarda verifica delta +1 e a procedência.
        if not isinstance(x, dict):
            return None
        base = x.get("contadores_baseline")
        if not isinstance(base, dict):
            return None
        saida = {r: (base.get(r) if _inteiro(base.get(r)) else None) for r in RECURSOS}
        if any(saida[r] is None for r in RECURSOS):
            return None
        pid, quadro = x.get("baseline_pid"), x.get("baseline_quadro")
        return {"contadores_baseline": saida,
                "baseline_pid": pid if _inteiro(pid) else None,
                "baseline_quadro": quadro if _inteiro(quadro) else None}

    pid = obs("pid", v_int)
    return SnapshotSlot5(
        pid=pid,
        sessao=obs("sessao", v_str),
        quadro=obs("quadro", v_int),
        estado_slot=obs("estado_slot", v_int),
        vivo=obs("vivo", v_bool),
        ids_def=obs("ids_def", v_ids),
        ids_puppet=obs("ids_puppet", v_ids),
        contadores=obs("contadores", v_contadores),
        handles=obs("handles", v_handles),
        titulares=obs("titulares", v_titulares) or (),
        ids_player=obs("ids_player", v_ids),
        aquisicao_comprovada=obs("aquisicao_comprovada", v_bool),
        prova_aquisicao=obs("prova_aquisicao", v_prova),
        origens=origens,
    )


def avaliar_titularidade(snapshot: SnapshotSlot5, *, pid_esperado=None,
                         sessao_esperada=None) -> dict:
    """Classifica a titularidade do puppet por recurso. Função pura; `None` =
    indisponível. Retorna `{"L1": cls, "L2": cls, "L3": cls, "valido": bool,
    "motivos": [...]}`.

    Para o modo 0 ser autorizado o snapshot precisa estar COMPLETO: pid, sessão e
    quadro observados; vivo=True; estado_slot ativo; handles L1/L2 válidos; ids do
    def e adquiridos observados; contadores L1/L2/L3 observados. Qualquer campo
    ausente/inválido => snapshot inválido => recusa (nenhum `None` vira
    autorização). Sobre um snapshot válido, a titularidade é PROVADA somente com
    prova causal verificável (`aquisicao_comprovada is True` + `prova_aquisicao`
    com delta exato +1 por recurso) + ids do def iguais aos adquiridos + contador
    >= 1. Ids compartilhados com outro titular não impedem a prova (o delta +1
    atribui ao puppet a referência adicionada), mas sem prova verificável o
    contador global não é atribuível. Limitações: a prova assume nenhum evento
    concorrente não observado entre o baseline e o atual; os titulares refletem
    apenas o que o snapshot observou. Contador global positivo, sozinho, nunca
    comprova propriedade.
    """
    motivos: list[str] = []
    if not _inteiro(snapshot.pid):
        motivos.append("pid não observado")
    elif pid_esperado is not None and snapshot.pid != pid_esperado:
        motivos.append("pid do snapshot (%r) divergente do esperado (%r)"
                       % (snapshot.pid, pid_esperado))
    if not (isinstance(snapshot.sessao, str) and snapshot.sessao):
        motivos.append("sessão não observada")
    elif sessao_esperada is not None and snapshot.sessao != sessao_esperada:
        motivos.append("sessão do snapshot (%r) divergente da esperada (%r)"
                       % (snapshot.sessao, sessao_esperada))
    if not _inteiro(snapshot.quadro):
        motivos.append("quadro não observado: atualidade da captura não verificável")
    if snapshot.vivo is not True:
        motivos.append("puppet não vivo ou não observado (+0x260 != 1): aquisição não concluída")
    if snapshot.estado_slot != ESTADO_BLOCO_ATIVO:
        motivos.append("estado do bloco %r != ativo %d: aquisição não concluída"
                       % (snapshot.estado_slot, ESTADO_BLOCO_ATIVO))
    if snapshot.ids_def is None:
        motivos.append("ids do def não observados ou inválidos")
    if snapshot.ids_puppet is None:
        motivos.append("ids adquiridos pelo puppet não observados ou inválidos")
    handles = snapshot.handles if isinstance(snapshot.handles, dict) else {}
    for nome in ("L1", "L2"):
        if not _handle_valido(nome, handles.get(nome)):
            motivos.append("handle %s inválido ou não observado: %r" % (nome, handles.get(nome)))
    cont = snapshot.contadores if isinstance(snapshot.contadores, dict) else {}
    for r in RECURSOS:
        if r not in cont:
            motivos.append("contador %s não observado" % r)
        elif not _inteiro(cont[r]):
            motivos.append("contador %s com dado desconhecido: %r" % (r, cont[r]))
        elif cont[r] < 0:
            motivos.append("contador %s negativo (inconsistente): %r" % (r, cont[r]))
    if isinstance(snapshot.origens, dict):
        invalidos = sorted(k for k, v in snapshot.origens.items() if v == "invalido")
        if invalidos:
            motivos.append("campos com origem inválida: %s" % ", ".join(invalidos))
    valido = not motivos

    prova_ok = _prova_valida(snapshot)
    titularidade: dict[str, str] = {}
    for r in RECURSOS:
        c = cont.get(r)
        if not valido or not _inteiro(c) or c < 0:
            titularidade[r] = TITULARIDADE_DESCONHECIDA
        elif c == 0:
            titularidade[r] = TITULARIDADE_AUSENTE
        elif snapshot.ids_def != snapshot.ids_puppet:
            # Def divergente dos ids adquiridos: quem detém a referência é outro.
            titularidade[r] = TITULARIDADE_DESCONHECIDA
        elif snapshot.aquisicao_comprovada is True and prova_ok:
            titularidade[r] = TITULARIDADE_PROVADA
        else:
            titularidade[r] = TITULARIDADE_INDETERMINADA
    return {"L1": titularidade["L1"], "L2": titularidade["L2"],
            "L3": titularidade["L3"], "valido": valido,
            "motivos": _sem_repeticao(motivos)}


def avaliar_despawn(*, snapshot: SnapshotSlot5 | None = None, modo: int,
                    ids_def=None, ids_puppet=None, contadores=None, titulares=(),
                    ids_player=None, aquisicao_comprovada=None, prova_aquisicao=None,
                    pid=None, sessao=None, quadro=None, estado_slot=None, vivo=None,
                    handles=None, origens=None, pid_esperado=None,
                    sessao_esperada=None) -> dict:
    """Decide se um despawn do slot 5 é seguro. Conservadora: recusa na dúvida.

    Regras:
    - modo 1 (liberação forçada) é sempre recusado: o despawn nativo do slot 5
      libera handles incondicionalmente (T40) e o rollback por despawn é inseguro;
    - modo 0 (decremento contado) só é autorizado quando TODOS os recursos têm
      titularidade PROVADA — prova causal de aquisição + snapshot válido + def
      igual aos ids adquiridos + contador >= 1;
    - contador global positivo, sozinho, nunca comprova propriedade;
    - snapshot incompleto/inconsistente/desatualizado ou PID/sessão divergente
      é recusado como inconclusivo, sem completar por inferência;
    - def divergente dos ids adquiridos bloqueia;
    - a ausência de informação nunca vira autorização.

    Retorna dict com `permitido`, `classificacao` (autorizado/recusado/
    inconclusivo), `riscos`, `avisos`, `motivos`, `titularidade` e `modo`.
    """
    if modo not in (MODO_CONTADO, MODO_FORCADO):
        raise ValueError("modo invalido: %r" % (modo,))
    if snapshot is None:
        snapshot = SnapshotSlot5(
            pid=pid, sessao=sessao, quadro=quadro, estado_slot=estado_slot, vivo=vivo,
            ids_def=_ids_validos(ids_def) if isinstance(ids_def, (list, tuple)) else ids_def,
            ids_puppet=_ids_validos(ids_puppet) if isinstance(ids_puppet, (list, tuple)) else ids_puppet,
            contadores=contadores, handles=handles,
            titulares=tuple(t for t in titulares if getattr(t, "nome", None) != "puppet"),
            ids_player=_ids_validos(ids_player) if isinstance(ids_player, (list, tuple)) else ids_player,
            aquisicao_comprovada=aquisicao_comprovada, prova_aquisicao=prova_aquisicao,
            origens=origens)

    # Modo 1: liberação incondicional — nunca autorizada para o slot 5.
    if modo == MODO_FORCADO:
        riscos = ["modo 1 libera o handle mesmo com contador/titulares (T40): "
                  "rollback por despawn é inseguro; usar modo 0 com prova causal de aquisição"]
        if snapshot.ids_def is not None and snapshot.ids_def == snapshot.ids_player:
            riscos.append("modo 1 liberaria recursos do Player (%s)" % (snapshot.ids_player,))
        for t in snapshot.titulares:
            if t.tem_referencia and snapshot.ids_def is not None and t.ids == snapshot.ids_def:
                riscos.append("modo 1 liberaria recurso do titular '%s' nos mesmos ids %s"
                              % (t.nome, t.ids))
        return {"permitido": False, "classificacao": "recusado", "riscos": riscos,
                "avisos": [], "motivos": list(riscos), "modo": modo,
                "titularidade": {r: TITULARIDADE_DESCONHECIDA for r in RECURSOS}}

    # Modo 0: riscos observáveis primeiro; a autorização exige snapshot completo
    # + prova causal verificável. Riscos específicos (def divergente, contador
    # zerado) são fatos lidos e são reportados mesmo em snapshot incompleto —
    # reportar um risco não é autorizar; a ausência de campos nunca autoriza.
    tit = avaliar_titularidade(snapshot, pid_esperado=pid_esperado,
                               sessao_esperada=sessao_esperada)
    cont = snapshot.contadores if isinstance(snapshot.contadores, dict) else {}
    riscos: list[str] = []
    avisos: list[str] = []
    motivos = list(tit["motivos"])
    if snapshot.ids_def is not None and snapshot.ids_puppet is not None \
            and snapshot.ids_def != snapshot.ids_puppet:
        riscos.append("def corrente %s diverge dos ids adquiridos %s"
                      % (snapshot.ids_def, snapshot.ids_puppet))
    for r in RECURSOS:
        c = cont.get(r)
        if _inteiro(c) and c == 0:
            riscos.append("referência %s ausente (contador zerado): nada a liberar com segurança" % r)
    for r in RECURSOS:
        if tit[r] == TITULARIDADE_INDETERMINADA:
            motivos.append("titularidade %s indeterminada: contador global positivo sem prova causal de aquisição" % r)
        elif tit[r] == TITULARIDADE_DESCONHECIDA:
            motivos.append("titularidade %s desconhecida: dados ausentes ou inconsistentes" % r)
    if riscos:
        return {"permitido": False, "classificacao": "recusado", "riscos": riscos,
                "avisos": [], "motivos": _sem_repeticao(riscos + motivos), "modo": modo,
                "titularidade": {r: tit[r] for r in RECURSOS}}
    if tit["valido"] and all(tit[r] == TITULARIDADE_PROVADA for r in RECURSOS):
        compartilhado = (snapshot.ids_player is not None
                         and snapshot.ids_def == snapshot.ids_player) or any(
            t.tem_referencia and t.ids == snapshot.ids_def for t in snapshot.titulares)
        avisos.append("modo 0 decrementa exatamente a referência provada do puppet "
                      "(delta +1 do baseline); demais titulares, incl. o Player, "
                      "preservam suas referências")
        if compartilhado:
            avisos.append("ids compartilhados com outro titular: a atribuição usa a "
                          "prova causal (delta +1); limitação: assume nenhum evento "
                          "concorrente não observado entre o baseline e o atual")
        return {"permitido": True, "classificacao": "autorizado", "riscos": [],
                "avisos": avisos, "motivos": [], "modo": modo,
                "titularidade": {r: tit[r] for r in RECURSOS}}
    # Snapshot incompleto ou titularidade não provada: recusa inconclusiva, sem
    # completar por inferência.
    return {"permitido": False, "classificacao": "inconclusivo", "riscos": [],
            "avisos": [], "motivos": _sem_repeticao(motivos), "modo": modo,
            "titularidade": {r: tit[r] for r in RECURSOS}}


def pode_restaurar_def(*, def_atual: tuple[int, int], def_original: tuple[int, int],
                       ator_vivo: bool) -> dict:
    """Restaurar o def e seguro? (T41 §4: com ator vivo NAO e inerte.)"""
    motivos: list[str] = []
    if def_atual == def_original:
        motivos.append("def ja esta no valor original")
    if ator_vivo:
        motivos.append("ator vivo: +0x8C pode reagir a divergencia e reconstruir")
    return {"permitido": not motivos, "motivos": motivos}


def estado_do_ciclo(*, puppet_vivo: bool, ids_puppet: tuple[int, int, int] | None,
                    ids_player: tuple[int, int, int],
                    def_atual: tuple[int, int]) -> str:
    """Classificacao textual do estado para verificadores."""
    if not puppet_vivo:
        return "slot_livre"
    if ids_puppet is None:
        return "puppet_sem_ids"
    if ids_puppet == ids_player:
        return "puppet_compartilha_recursos_do_player"
    return "puppet_com_recursos_proprios"
