"""EV-131. Ensaio isolado com autorização específica, exclusivamente s05."""
import argparse
from contextlib import ExitStack
import hashlib
import json
from pathlib import Path
import shutil
import socket
import struct
import subprocess
import tempfile
import time

import ensaio_motion_udp as banco
import sonda_reencontro as pausa
import objeto_remoto_s05 as obj
from camada_leitura import SessaoLeitura

mq, exigir = banco.mq, banco.exigir
BASE = mq.mot.CAVE
SHA_ITEM = "7f006f1e275adf19d86e23c9bc925d8d48b447f7bde39eb7a95f65c5b22cbf20"
SHA_COMBINADO = "5180e4ae6cc81ff95a5f809383ac2abd9c462fc36c26dd9a9689c11a6580d945"
FUNCOES = dict(atualizar=0x800F2C58, alocar=0x80094E80, construir=0x800D5C2C,
               instanciar=0x800D5D30, registrar=0x800CF688, escala=0x800D6248,
               anexar=0x800D612C, separar=0x800D6150, desregistrar=0x800D60A4,
               destruir=0x800D5C7C)


def montar(combinado=False):
    base_item = BASE + (512 if combinado else 0)
    prefixo = Path("C:/devkitPro/devkitPPC/bin")
    with tempfile.TemporaryDirectory() as tmp:
        def rodar(f, *args):
            subprocess.run([prefixo/f"powerpc-eabi-{f}.exe", *args], cwd=tmp, check=True)
        fonte = Path(mq.__file__).with_name("item_parceiro.s")
        opcoes = ["--defsym", "COMBINADO=1"] if combinado else []
        rodar("as", "-mbig", "-mregnames", *opcoes, "-o", "i.o", fonte)
        rodar("ld" if (prefixo/"powerpc-eabi-ld.exe").exists() else "ld.bfd",
              f"-Ttext={base_item:#x}", "-e", "inicio",
              *(f"--defsym={nome}={pc:#x}" for nome, pc in FUNCOES.items()), "-o", "i.elf", "i.o")
        rodar("objcopy", "-O", "binary", "-j", ".text", "i.elf", "i.bin")
        codigo = (Path(tmp)/"i.bin").read_bytes()
    exigir(BASE == 0x80800600 and 0 < len(codigo) <= 496, "reserva divergente")
    item = codigo.ljust(496, bytes(1))
    if not combinado:
        return item
    movimento = mq.montar()
    saida = BASE + len(movimento) - 4
    exigir(hashlib.sha256(movimento).hexdigest() == mq.SHA and
           movimento[-4:] == struct.pack(">I", mq.mot._branch(saida, FUNCOES["atualizar"])),
           "saída de motion divergente")
    ligado = movimento[:-4] + struct.pack(">I", mq.mot._branch(saida, base_item))
    return ligado.ljust(512, bytes(1)) + item


def foto(pid, destino, log):
    """Somente PrintWindow da área cliente, sem fallback para o desktop."""
    import ctypes as c
    from ctypes import wintypes as w
    from PIL import Image
    user, gdi = c.windll.user32, c.windll.gdi32
    janelas = []

    def do_jogo(h):
        dono = w.DWORD()
        user.GetWindowThreadProcessId(h, c.byref(dono))
        if dono.value != pid or not user.IsWindowVisible(h):
            return False
        titulo = c.create_unicode_buffer(512)
        user.GetWindowTextW(h, titulo, 512)
        return any(s in titulo.value for s in ("FPS", "RUFEMV", "Rune Factory"))

    @c.WINFUNCTYPE(w.BOOL, w.HWND, w.LPARAM)
    def visitar(h, _):
        if do_jogo(h):
            janelas.append(h)
        return True
    user.EnumWindows(visitar, 0)
    if len(janelas) != 1:
        log("sem_janela", quantidade=len(janelas))
        return
    h = janelas[0]
    rect = w.RECT()
    if not user.GetClientRect(h, c.byref(rect)):
        return
    x, y = rect.right, rect.bottom
    if not (100 <= x <= 4096 and 100 <= y <= 4096):
        return
    gdi.CreateCompatibleDC.restype = w.HDC
    gdi.CreateDIBSection.restype = w.HBITMAP
    gdi.SelectObject.restype = w.HANDLE
    dc = w.HDC(gdi.CreateCompatibleDC(None))
    bits = c.c_void_p()
    info = struct.pack("<IiiHHIIiiII", 40, x, -y, 1, 32, 0, x*y*4, 0, 0, 0, 0)
    bmp = w.HBITMAP(gdi.CreateDIBSection(dc, info, 0, c.byref(bits), None, 0))
    anterior = w.HANDLE(gdi.SelectObject(dc, bmp))
    try:
        if bits.value and do_jogo(h) and user.PrintWindow(h, dc, 3) and do_jogo(h):
            imagem = Image.frombytes("RGB", (x, y), c.string_at(bits, 4*x*y), "raw", "BGRX")
            log("video", arquivo=destino.name, tamanho=imagem.size, conteudo=bool(imagem.getbbox()))
            if imagem.getbbox():
                imagem.save(destino)
    finally:
        gdi.SelectObject(dc, anterior)
        gdi.DeleteObject(bmp)
        gdi.DeleteDC(dc)


def conferir_reserva(d, codigo):
    """Apenas o estado de motion e o comando de item podem mudar."""
    dados = bytes(d.read_bytes(BASE, len(codigo)+16))
    exigir(len(dados) == len(codigo)+16, "reserva ilegível")
    if len(codigo) == 1008:
        exigir(dados[:496] == codigo[:496] and dados[500:1008] == codigo[500:],
               "rotina combinada alterada")
        exigir(struct.unpack_from(">I", dados, 496)[0] in (0, 1, 2), "motion inválido")
    else:
        exigir(dados[:496] == codigo, "rotina do item alterada")
    exigir(dados[-4:] == bytes(4), "fim da reserva alterado")


class FonteLocal:
    """Substitui apenas a observação dos PIDs por sinais de teste da EV-95."""

    def __init__(self, pilha, emissor):
        from dupla_mochila import EnsaioUDP
        exigir(emissor in (1, 2), "emissor inválido")
        self.dupla = EnsaioUDP(pilha, 11, 22)
        self.pid = self.dupla.dupla.pids[emissor-1]
        self.j = 3-emissor
        self.destino = self.dupla.visuais[self.j]

    def enviar(self, fase):
        ponte = self.dupla.ponte
        agora = ponte.partida.agora()
        sinal = dict(fase=fase, codigo=127, quantidade=1, atributo=1)
        s, cliente = self.dupla.clientes[self.j]
        ponte.visor.avancos = {pid: (cliente.seq+1, agora) for pid in self.dupla.dupla.pids}
        ponte.visor.sinais = {self.pid: (agora, sinal)}
        s.sendto(cliente.pedir("consultar"), self.dupla.servidor.getsockname())
        ponte.atender_um(self.dupla.servidor)
        exigir(cliente.receber(*s.recvfrom(65535)), "resposta UDP rejeitada")
        estado = cliente.estado
        exigir(estado["parceiro_nativo"] == sinal and not any(
            estado[k] for k in ("mochila", "chao", "maos")), "resposta da ponte divergente")
        t = ponte.partida.agora()
        exigir(self.destino.observar_visor(estado, t), "sinal rejeitado")
        exigir(not self.destino.observar_visor(estado, t), "duplicado aceito")


def ciclo(proc, d, rsp, ler, pasta, log, codigo, aviso, aproximar=False, ciclos=1, fonte=None,
          travessia=False, *, reencontro=None):
    combinado = len(codigo) == 1008
    if reencontro is not None:
        from item_reencontro import variante
        exigir(codigo == variante(montar(), reencontro) and not aproximar and ciclos == 1,
               "variante divergente")
    else:
        exigir(hashlib.sha256(codigo).hexdigest() == (SHA_COMBINADO if combinado else SHA_ITEM),
               "assinatura inválida")
    def captura(nome):
        if reencontro is None:
            foto(pid, destino/nome, log)
    CMD = BASE + len(codigo)
    tamanho = len(codigo)+16
    pid = proc.pid
    frame = lambda: ler(obj.mao.FRAME)
    exigir(d.get_pid() == pid and frame() > 1502348 and ler(mq.CHAMADA) == mq.ORIGINAL
           and mq.mot.validar_puppet(d) == (banco.NPC, []), "s05 divergente")
    plano = obj.planejar(ler, destino=reencontro)
    exigir(plano.pronto and obj.roteiro_alocacao(ler) == (FUNCOES["alocar"], (0x80468DCC, 32, 184)),
           f"plano ou pool incompatível {plano.motivos}")
    lista = obj.vinculo.membros(ler)
    registros, fila = obj.registros_auxiliares(ler)
    local = ler(obj.mao.JOGADOR+0xA48)
    exigir(not fila and (not lista or (reencontro and set(lista) == {local}
           and ler(local+0x9C) == obj.mao.JOGADOR)), "cena ocupada")
    dono = obj.DONO
    def identidade():
        return (obj.mao._identidade(ler)[1:], ler(dono+0xA48), ler(obj.mao.JOGADOR+0xA48))
    inicial = identidade()
    copia = bytes(d.read_bytes(BASE, tamanho))
    if combinado:
        exigir(d.read_bytes(banco.MB, 24) == bytes(24), "mailbox ocupada")
        exigir(all(banco.limite_motion(d, dono, k) > 12 for k in (0, 11, 12)), "motion inválido")
        receptor = fonte.destino
        log("origem", tipo_sinal="visor sintético via PonteColetaLocal", reserva=tamanho,
            receptor=fonte.j)
    def sinal(fase):
        fonte.enviar(fase)
        return receptor.comando(ler(CMD), time.monotonic())

    exigir(copia == bytes(tamanho), "área ocupada")
    original = struct.pack(">I", mq.ORIGINAL)
    patch = struct.pack(">I", mq.PATCH)
    (pasta/"backup.json").write_text(json.dumps(dict(pid=pid, chamada=original.hex(),
                                                     reserva=copia.hex(), mailbox=bytes(24).hex() if combinado else None)), encoding="utf8")
    def gravar(p, dados):
        exigir(proc.poll() is None and d.get_pid() == pid, "PID divergente")
        d.write_bytes(p, dados)
        exigir(d.read_bytes(p, len(dados)) == dados, "escrita divergente")
    rodando = False

    def avancar(segundos, renovar=False):
        nonlocal rodando, aviso
        antes = frame()
        pausa.retomar_janela(rsp, log, aviso)
        rodando = True
        fim = time.monotonic()+segundos
        while time.monotonic() < fim:
            if renovar:
                fonte.enviar("na_mao")
            time.sleep(max(0, min(.12, fim-time.monotonic())))
        aviso = pausa.confirmar_pausa(rsp, log, frame)
        rodando = False
        pc = int(aviso.split("40:")[1][:8], 16)
        exigir(not BASE <= pc < BASE+tamanho and ler(CMD) != 0xffffffff, "rotina ainda ativa")
        exigir(frame() > antes and identidade() == inicial, "identidade ou quadro divergente")
        conferir_reserva(d, codigo)
        log("amostra", quadro=frame(), estado=ler(CMD), objeto=hex(ler(CMD+4)),
            auxiliar=hex(ler(CMD+8)))

    try:
        if combinado:
            gravar(banco.MB, struct.pack(">6I", 0xffffffff, 0, 0, 128, 0, 0))
        gravar(BASE, codigo)
        gravar(mq.CHAMADA, patch)
        pausa.ponto_chamada(rsp, True, log)
        pausa.ponto_chamada(rsp, False, log)
        if aproximar:
            pausa.retomar_janela(rsp, log, aviso)
            rodando = True
            limite = time.monotonic()+35
            proximo = 0
            ultimo = None
            estavel = time.monotonic()
            while time.monotonic() < limite:
                xyz = obj.transformacao._floats(ler, banco.LOCAL+132, 3)
                if time.monotonic() >= proximo:
                    log("rota", xyz=xyz, quadro=frame())
                    proximo = time.monotonic()+2
                if ultimo is None or abs(xyz[2]-ultimo[2]) > 2 or abs(xyz[0]-ultimo[0]) > 2:
                    estavel = time.monotonic()
                    ultimo = xyz
                exigir(ler(obj.mao.CENA) == 12, "mudança de cena")
                if xyz[2] > 270 or (xyz[2] >= 85 and time.monotonic()-estavel > .55):
                    break
                time.sleep(.04)
            aviso = pausa.confirmar_pausa(rsp, log, frame)
            rodando = False
            log("camera", local=xyz, parceiro=obj.transformacao._floats(ler, dono+132, 3))
            exigir(identidade() == inicial and xyz[2] < 420, "fora da área do teste")
        else:
            if reencontro is None:
                avancar(2)
        for numero in range(1, ciclos+1):
            conferir_reserva(d, codigo)
            log("ciclo", numero=numero)
            destino = pasta if numero == 1 else pasta/f"ciclo{numero}"
            destino.mkdir(exist_ok=True)
            if numero > 1:
                exigir(ler(CMD) == 4 and identidade() == inicial, "ciclo incompleto")
                gravar(CMD, bytes(12))
            captura("antes.png")
            exigir(obj.planejar(ler, destino=reencontro).pronto and obj.vinculo.membros(ler) == lista and
                   obj.roteiro_alocacao(ler) == (FUNCOES["alocar"], (0x80468DCC, 32, 184)), "pré-criação")
            if combinado:
                exigir(sinal("na_mao") == 1, "criação recusada")
                gravar(banco.MB, struct.pack(">6I", 11, numero*4, 1, 128, 0, 0))
            elif reencontro:
                exigir(fonte.comando(ler(CMD), time.monotonic()) == 1, "sinal expirado")
            gravar(CMD, struct.pack(">I", 1))
            avancar(2, combinado)
            captura("item.png")
            exigir(ler(CMD) == 2, "criação não completada")
            item, aux = ler(CMD+4), ler(CMD+8)
            def conferir():
                membros = obj.vinculo.membros(ler)
                exigir(item not in lista and set(membros) == set(lista) | {item}
                       and all(membros[k] == v for k, v in lista.items()) and ler(item) == 0x80355C70
                       and ler(item+0x74) == 127 and ler(item+0x9C) == dono
                       and ler(item+0xA4) == aux and ler(aux+32) == item
                       and ler(item+0xA0) == 21 and ler(item+0x98) == 0, "vínculo divergente")
                regs, pendentes = obj.registros_auxiliares(ler)
                exigir(regs[aux][0] == 1 and aux not in pendentes, "registro divergente")
                modelo = ler(item+0x70)
                exigir(obj.desenho.estrutura(ler, modelo), "modelo divergente")
                pose = obj.transformacao.comparar(ler, item, modelo,
                     raiz_dono=reencontro[1] if reencontro else obj.mao.MODELO)
                log("pose", modelo=hex(modelo), no=hex(membros[item]), **vars(pose))
                exigir(pose.coincide and pose.escala == (1.75,)*3, "pose divergente")
                return modelo, membros[item], regs[aux]
            chave = conferir()
            if combinado:
                exigir(ler(dono+0x100) == 11 and ler(banco.MB+20) == numero*4, "marcha ausente")
                exigir(sinal("na_mao") is None, "criação duplicada")
                gravar(banco.MB, struct.pack(">6I", 12, numero*4+1, 1, 128, 0, 0))
                log("marcha", motion=11, item=hex(item))
            avancar(2, combinado and numero % 2 == 1)
            captura("item2.png")
            exigir(conferir() == chave and ler(CMD) == 2 and ler(CMD+4) == item and ler(CMD+8) == aux,
                   "objeto substituído")
            if combinado:
                exigir(ler(dono+0x100) == 12 and ler(banco.MB+20) == numero*4+1, "corrida ausente")
                corte = numero % 2 == 0
                if travessia:
                    receptor.iniciar_saida()
                comando = receptor.comando(ler(CMD), time.monotonic()) if corte or travessia else sinal("guardado")
                exigir(comando == 3, "retirada recusada")
                log("corrida", motion=12, item=hex(item),
                    motivo="saida" if travessia else "timeout" if corte else "guardado")
                gravar(banco.MB+8, bytes(4))
            if reencontro:
                fonte.iniciar_saida()
                exigir(fonte.comando(ler(CMD), time.monotonic()) == 3, "retirada recusada")
            gravar(CMD, struct.pack(">I", 3))
            avancar(2)
            captura("depois.png")
            exigir(ler(CMD) == 4 and obj.vinculo.membros(ler) == lista, "retirada incompleta")
            if combinado:
                exigir(ler(dono+0x100) == 0, "repouso ausente")
            atuais, fila = obj.registros_auxiliares(ler)
            exigir(aux not in atuais and aux not in fila, "auxiliar pendente")
            log("retirada", registros_iguais=atuais == registros)
            exigir(atuais == registros and not fila, "registro residual")
    finally:
        if rodando:
            aviso = pausa.confirmar_pausa(rsp, log, frame)
        if aviso:
            exigir(not BASE <= int(aviso.split("40:")[1][:8], 16) < BASE+tamanho, "PC na rotina")
        exigir(ler(CMD) != 0xffffffff and ler(mq.CHAMADA) in (mq.PATCH, mq.ORIGINAL), "estado inseguro")
        gravar(mq.CHAMADA, original)
        pausa.ponto_chamada(rsp, True, log)
        pausa.ponto_chamada(rsp, False, log)
        if combinado:
            exigir(d.read_bytes(BASE, 400) in (codigo[:400], bytes(400)) and
                   d.read_bytes(BASE+512, 496) in (codigo[512:], bytes(496)), "código desconhecido")
            gravar(banco.MB, bytes(24))
        else:
            exigir(d.read_bytes(BASE, 496) in (codigo, bytes(496)), "código desconhecido")
        gravar(BASE, copia)
        log("restaurado", chamada=hex(ler(mq.CHAMADA)), reserva=tamanho)
    return aviso


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument("--ensaio-autorizado", action="store_true")
    parser.add_argument("--aproximar", action="store_true")
    parser.add_argument("--ciclos", type=int, choices=(1, 2, 3), default=1)
    parser.add_argument("--combinado", action="store_true")
    parser.add_argument("--separar", action="store_true")
    parser.add_argument("--travessia", action="store_true")
    parser.add_argument("--emissor", type=int, choices=(1, 2), default=1)
    args = parser.parse_args()
    if args.travessia and not (args.combinado and args.separar and args.ciclos == 1):
        parser.error("travessia exige separação, combinado e um ciclo")
    codigo = montar(args.combinado)
    print("SHA", hashlib.sha256(codigo).hexdigest(), flush=True)
    if not args.ensaio_autorizado:
        return
    exigir(hashlib.sha256(codigo).hexdigest() ==
           (SHA_COMBINADO if args.combinado else SHA_ITEM), "rotina divergente")
    exigir(hashlib.sha256(banco.jc.ESTADO.read_bytes()).hexdigest() == banco.S05, "s05 divergente")
    etapa = "ev133" if args.separar else "ev132" if args.combinado else "ev131"
    pasta = banco.RAIZ/"00-comum/evidencias"/etapa/str(time.time_ns())
    pasta.mkdir(parents=True)
    print(pasta, flush=True)
    def log(tipo, **kw):
        linha = json.dumps(dict(tipo=tipo, **kw))
        with (pasta/"ensaio.jsonl").open("a", encoding="utf8") as arquivo:
            print(linha, file=arquivo)
        print(linha, flush=True)
    with tempfile.TemporaryDirectory(ignore_cleanup_errors=True) as tmp, ExitStack() as pilha:
        fonte = FonteLocal(pilha, args.emissor) if args.combinado else None
        comandos = dict.fromkeys(("Left", "Right", "Up", "Down"), "0")
        if args.aproximar:
            def pulso(a, b):
                return f"clamp((timer(300)*300-{a})*40,0,1)*clamp(({b}-timer(300)*300)*40,0,1)"
            comandos.update(Down=pulso(10, 22.5), Right=pulso(11, 14.3))
            if args.travessia:
                comandos["Down"] += "+" + pulso(60, 102)
        elif args.travessia:
            comandos.update(Down="clamp((timer(300)*300-42)*2,0,1)*clamp((86-timer(300)*300)*40,0,1)",
                            Right="clamp((timer(300)*300-47)*40,0,1)*clamp((48.15-timer(300)*300)*40,0,1)"
                                  "+clamp((timer(300)*300-75)*40,0,1)*clamp((79.5-timer(300)*300)*40,0,1)")
        banco.jc.preparar(Path(tmp), 0, False, comandos=comandos)
        estado = shutil.copyfile(banco.jc.ESTADO, Path(tmp)/"teste.s05")
        porta = banco.jc.porta(socket.SOCK_STREAM)
        cmd = [banco.PASTA/"Dolphin.exe", "-u", tmp, "-e", banco.PASTA/"roms/RFF_USA.rvz", "-s", estado]
        for op in (f"General.GDBPort={porta}", "General.GDBStubEnabled=True", "Core.EnableCheats=False",
                  "Interface.ConfirmStop=False", f"Input.BackgroundInput={args.aproximar or args.travessia}"):
            cmd.extend(["-C", "Dolphin."+op])
        import threading
        if args.separar:
            cmd.extend(["-C", "Dolphin.Core.DisableICache=True"])
        import ctypes
        ctypes.windll.user32.SetProcessDPIAware()
        proc = subprocess.Popen(cmd)
        inicio = time.monotonic()
        limite = threading.Timer(148 if args.travessia else 88, lambda: proc.terminate() if proc.poll() is None else None)
        limite.start()
        d = sl = None
        try:
            log("boot", pid=proc.pid)
            d = banco.aguardar(proc, porta)
            with socket.create_connection(("127.0.0.1", porta), 5) as rsp:
                time.sleep(.3)
                exigir(banco.cave.u32(d, obj.mao.FRAME) == 1502348, "carga divergente")
                pausa.retomar_janela(rsp, log)
                time.sleep(1)
                sl = SessaoLeitura(pid=proc.pid)
                aviso = pausa.confirmar_pausa(rsp, log, lambda: sl.u32(obj.mao.FRAME))
                if args.separar:
                    import area_item_s05 as area
                    aviso = area.separar(d, proc.pid, rsp, sl.u32, aviso, log)
                aviso = ciclo(proc, d, rsp, sl.u32, pasta, log, codigo, aviso, args.aproximar,
                              args.ciclos, fonte, args.travessia)
                if args.separar:
                    a, b = area.posicoes(sl.u32)
                    log("separacao_final", slot5=a, slot7=b)
                    exigir(area.passo(a, b) is None, "sobreposição após animação")
                    if args.travessia:
                        area.atravessar(d, proc.pid, rsp, sl.u32, aviso, log, inicio)
                        foto(proc.pid, pasta/"exterior.png", log)
        finally:
            limite.cancel()
            if proc.poll() is None:
                proc.terminate()
            log("fim", pid=proc.pid, retorno=proc.wait(timeout=8))
            if sl:
                sl.fechar()
            if d:
                d.un_hook()


if __name__ == "__main__":
    main()
