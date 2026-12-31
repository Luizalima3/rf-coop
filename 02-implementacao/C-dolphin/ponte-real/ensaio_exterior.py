"""Ensaio isolado do percurso s05 -> exterior. Nunca conecta a um jogo existente."""
import argparse
import hashlib
import json
import struct
import tempfile
import time
from pathlib import Path

import jogar_casa as jogo
import endpoint_coop as rede
import instalar_spawn_call_4c as spawn
import instalar_despawn_modo0 as modo

PLAYER = 0x929E48E0
PUPPET = 0x929E8CE0
ENTRADA = 0x803500D0 + 0x4C
HANDLES = dict(L1=2442270368, L2=1103)
LIVRE = dict(L1=1, L2=1, L3=0)
VIVO = dict(L1=2, L2=2, L3=1)
ROTA = {
    "Down": "clamp((timer(300)*300-13)*2,0,1)",
    "Right": "clamp((timer(300)*300-18)*40,0,1)*clamp((19.15-timer(300)*300)*40,0,1)",
    "Up": "0", "Left": "0",
}


def exigir(ok, motivo):
    if not ok:
        raise RuntimeError(motivo)


def verificar(d, entrada=spawn.FUN_ORIGINAL, *, cena=2, npc=0x8040C000):
    def u(addr):
        return modo.u32(d, addr)

    exigir(npc in (spawn.CAVE, 0x8040C000), "NPC fora do perfil")
    exigir(u(rede.CENA) == cena and u(rede.MAPA) >> 24 == 33, "Cena inesperada")
    exigir(u(rede.L.POOL) == PLAYER and u(PLAYER) == 0x803500D0
           and u(PLAYER + 112) == 0x929FC940, "Jogador divergente")
    exigir(not u(0x804866FC + 5*0x34) and not u(PUPPET + 0x260)
           and u(rede.L.POOL + 20) == PUPPET and spawn._slot5_livre(d)["livre"]
           and not u(PUPPET + 112), "Slot 5 ocupado")
    exigir(u(ENTRADA) == entrada and u(spawn.VTABLE_ENTRY) == npc,
           "Vtable alterada")
    exigir(not any(u(a) for a in (spawn.MAILBOX, 0x8040B3F0, jogo.cave.AUX + 272)),
           "Comando pendente")
    for a, codigo in {spawn.CAVE: spawn.gerar_cave(), **modo.carregar_caves()}.items():
        exigir(bytes(d.read_bytes(a, len(codigo))) == codigo, "Codigo divergente")
    for s in modo.SITES:
        a = s["endereco"]
        exigir(u(a) == modo.codificar_branch(a, s["cave"], True), "Desvio alterado")
    base = modo.ler_estado(d)
    exigir(modo.ids_do_def(d) == (0, 0, 2) and base["contadores"] == LIVRE
           and base["handles"] == HANDLES, "Recursos divergentes")
    return base


def aguardar_avancos(ler):
    base = ler()
    for _ in range(3):
        anterior = base["frame"]
        for _ in range(8):
            time.sleep(.15)
            base = ler()
            exigir(base["frame"] >= anterior, "Recuo de quadro")
            if base["frame"] > anterior:
                break
        else:
            raise RuntimeError("Frame parado")
    return base


def origem_lateral(pos, lado):
    """EV-135. Trecho percorrido ao voltar na dupla 1798615621613195500."""
    if lado not in (0, 1) or not pos:
        return False
    x, y, z = pos
    return (4850 < x < 4940 if lado == 0 else 5060 < x < 5150) and 0 < y < 10 and 388 < z < 440


def faixa_segunda_saida(pos):
    """Corredor observado após a segunda saída na sessão 1798676151854460400."""
    if not pos:
        return False
    x, y, z = pos
    return -2060 < x < -1850 and 665 < y < 702 and 1250 < z < 1910


def reconstruir(d, log, *, cena=2, isolado=False, confirmar=None, observar_espera=None,
                lado_retorno=None, segunda_saida=False):
    exigir(cena == 2 or (isolado and cena == 12), "Cena nao prevista")
    npc = modo.u32(d, spawn.VTABLE_ENTRY) if isolado else 0x8040C000
    exigir(npc == (spawn.CAVE if isolado else 0x8040C000), f"NPC inesperado {npc:#x}")
    base = aguardar_avancos(lambda: verificar(d, cena=cena, npc=npc))
    x, y, z = struct.unpack(">fff", d.read_bytes(PLAYER + 132, 12))
    if segunda_saida:
        exigir(isolado and cena == 2 and confirmar is not None and lado_retorno is None
               and faixa_segunda_saida((x, y, z)), "Segunda saída fora do corredor")
    elif lado_retorno is not None:
        exigir(cena == 12 and isolado and confirmar is not None and
               origem_lateral((x, y, z), lado_retorno), "Origem lateral divergente")
    else:
        exigir((-2100 < x < -1700 and 680 < y < 720 and 2200 < z < 2500) if cena == 2
               else (4950 < x < 5050 and 0 < y < 10 and 400 < z < 470), "Fora da rota")
    destino = (x + 105, y, z - 50)
    remoto = None
    if confirmar is not None:
        remoto = confirmar()
        if segunda_saida:
            exigir(faixa_segunda_saida(remoto), "Parceiro fora do corredor")
            destino = remoto
        elif lado_retorno is not None:
            exigir(origem_lateral(remoto, 1-lado_retorno), "Parceiro fora da faixa lateral")
            destino = remoto
        elif remoto is not None:
            rx, ry, rz = remoto
            exigir(isolado and ((cena == 2 and -2100 < rx < -1700 and 680 < ry < 720
                   and 2200 < rz < 2500) or (cena == 12 and 4950 < rx < 5050 and 0 < ry < 10
                   and 400 < rz < 470)), "Origem remota fora da rota")
            destino = remoto
        verificar(d, cena=cena, npc=npc)
    mb = spawn.MAILBOX
    backup = {a: bytes(d.read_bytes(a, n)) for a, n in [(ENTRADA, 4), (mb, 16)]}
    log("livre", base=base, backup={hex(a): v.hex() for a, v in backup.items()})
    try:
        vetor = struct.pack(">fff", *destino)
        d.write_bytes(mb + 4, vetor)
        exigir(bytes(d.read_bytes(mb + 4, 12)) == vetor, "Vetor divergente")
        d.write_bytes(ENTRADA, struct.pack(">I", spawn.CAVE))
        verificar(d, spawn.CAVE, cena=cena, npc=npc)
        d.write_bytes(mb, struct.pack(">I", 1))
        for _ in range(100):
            time.sleep(.02)
            if not modo.u32(d, mb):
                break
        else:
            raise RuntimeError("Comando nao consumido")
    finally:
        try:
            d.write_bytes(mb, bytes(4))
        finally:
            d.write_bytes(ENTRADA, backup[ENTRADA])
        time.sleep(.1)
        d.write_bytes(mb, backup[mb])
        exigir(all(bytes(d.read_bytes(a, len(v))) == v for a, v in backup.items()),
               "Falha na restauracao")
        log("chamada_restaurada", npc=hex(npc))
    # A chamada retorna antes da ativacao do bloco. Nunca repetir o pedido.
    for _ in range(80):
        exigir(modo.u32(d, rede.CENA) == cena and modo.u32(d, rede.L.POOL + 20) == PUPPET,
               "Transicao durante a construcao")
        vivo = modo.u32(d, PUPPET + 0x260)
        if observar_espera is not None:
            observar_espera(vivo)
        if vivo == 1:
            break
        time.sleep(.1)
    else:
        raise RuntimeError("Parceiro nao ativado")
    raiz = None
    frame = base["frame"]
    if remoto is not None:
        ativacao = modo.u32(d, rede.FRAME)
        exigir(ativacao >= frame, "Recuo antes da ativacao")
        frame = ativacao
        log("ativacao_exterior", frame=frame)
    for _ in range(5):
        if remoto is None:
            time.sleep(.4)
        else:
            # Amostrar cinco avanços reais sem acrescentar dois segundos de atraso.
            for _ in range(200 if raiz is None else 40):
                time.sleep(.025)
                exigir(modo.u32(d, rede.CENA) == cena and modo.u32(d, rede.L.POOL + 20) == PUPPET
                       and modo.u32(d, PUPPET + 0x260) == 1, "Parceiro mudou apos ativacao")
                novo = modo.u32(d, rede.FRAME)
                exigir(novo >= frame, "Recuo durante a reconstrucao")
                if novo > frame:
                    break
            else:
                raise RuntimeError("Reconstrucao sem avanco")
            if raiz is None:
                log("avanco_exterior", frame=novo)
        atual = modo.ler_estado(d)
        ptr, erros = jogo.cave.validar_puppet(d)
        nova = modo.u32(d, PUPPET + 112)
        exigir(ptr == PUPPET and not erros and nova not in (0, 0x92A07FC0)
               and raiz in (None, nova), f"Avatar divergente {erros}")
        exigir(modo.u32(d, rede.CENA) == cena and modo.u32(d, rede.MAPA) >> 24 == 33
               and modo.u32(d, rede.L.POOL) == PLAYER and modo.u32(d, PLAYER+112) == 0x929FC940
               and atual["frame"] > frame and atual["handles"] == HANDLES
               and atual["contadores"] == VIVO and not modo.OWN.avaliar_aquisicao(base, atual),
               "Reconstrucao instavel")
        raiz, frame = nova, atual["frame"]
        log("reconstruido", raiz=hex(raiz), estado=atual)
    return raiz


def preparar_saida(d, pid, log):
    baseline = modo.carregar_baseline(modo.EVID / "baseline_pc00n.json")
    for _ in range(45):
        if modo.u32(d, rede.FRAME) > 1502408:
            break
        time.sleep(.2)
    exigir(modo.u32(d, rede.CENA) == 12, "Origem incorreta")
    modo.aplicar(d, pid, modo.carregar_caves(), jogo.ESTADO, baseline=baseline)
    log("origem", estado=modo.ler_estado(d))


def percurso(d, pid, log, *, adiar=False, preparado=False):
    if not preparado:
        preparar_saida(d, pid, log)
    limite = time.monotonic() + 100
    while time.monotonic() < limite:
        cena = modo.u32(d, rede.CENA)
        estado = modo.ler_estado(d)
        pos = struct.unpack(">fff", d.read_bytes(PLAYER + 132, 12))
        log("rota", cena=cena, frame=estado["frame"], pos=pos,
            contadores=estado["contadores"], handles=estado["handles"])
        if cena == 2 and 2400 < pos[2] < 2500:
            return verificar(d) if adiar else reconstruir(d, log)
        time.sleep(.15)
    raise RuntimeError("Nao chegou ao exterior")


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--dolphin", type=Path, default=Path("E:/GAMES/Dolphin-x64/Dolphin.exe"))
    p.add_argument("--rom", type=Path, default=Path("E:/GAMES/Dolphin-x64/roms/RFF_USA.rvz"))
    args = p.parse_args()
    args.teste = False
    exigir(hashlib.sha256(jogo.ESTADO.read_bytes()).hexdigest() ==
           "7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954", "s05 incorreto")
    filhos = []
    with tempfile.TemporaryDirectory(prefix="rfcoop_rota_", ignore_cleanup_errors=True) as tmp:
        try:
            proc = jogo.iniciar(args, Path(tmp), 0, filhos, comandos=ROTA)
            caminho = modo.EVID / f"exterior_{proc.pid}_{time.time_ns()}.jsonl"
            print(caminho)
            d = jogo.conectar(proc.pid)
            try:
                with caminho.open("x", encoding="utf8") as f:
                    def log(evento, **dados):
                        print(json.dumps(dict(evento=evento, **dados)), file=f, flush=True)
                    raiz = percurso(d, proc.pid, log)
                    print("Reconstrucao confirmada", hex(raiz))
            finally:
                d.un_hook()
        finally:
            for proc in filhos:
                if proc.poll() is None:
                    proc.terminate()
                    proc.wait()


if __name__ == "__main__":
    main()

