"""Observacao isolada de menu e abertura. Nao escreve na memoria do Dolphin."""
import argparse
import hashlib
import json
from pathlib import Path
import re
import socket
import select
import struct
import subprocess
import sys
import tempfile
import time

RAIZ = Path(__file__).resolve().parents[3]
sys.path.insert(0, str(RAIZ / "02-implementacao/C-dolphin/ponte-real"))
import jogar_casa as jc
from camada_leitura import SessaoLeitura, ErroLeitura
import mundo_coop as mc


def pulsos(instantes):
    return "+".join(f"clamp((timer(300)*300-{t})*50,0,1)*clamp(({t+.23}-timer(300)*300)*50,0,1)"
                    for t in instantes)


def preparar(tmp, modo, *, retorno=False):
    comandos = dict.fromkeys(("Left","Right","Down","Up"), "0")
    if retorno:
        comandos["Right"] = "clamp((timer(300)*300-48)*40,0,1)*clamp((49.5-timer(300)*300)*40,0,1)"
    if modo == "dialogo":
        comandos["Right"] = "clamp((timer(300)*300-15)*40,0,1)*clamp((15.85-timer(300)*300)*40,0,1)"
        comandos["Down"] = "clamp((timer(300)*300-14.55)*40,0,1)*clamp((16.28-timer(300)*300)*40,0,1)"
    jc.preparar(tmp, 0, False, comandos=comandos)
    if retorno:
        botoes = [("+", "Start", (12, 32)), ("B", "B", (41,))]
    elif modo == "menu":
        botoes = [("+", "Start", (12, 43)), ("B", "B", (20, 39, 50)),
                  ("-", "Z", (24,)), ("1", "Y", (29,)), ("2", "X", (34,))]
    elif modo == "dialogo":
        botoes = [("A", "A", (17, 23, 29, 35)), ("B", "B", (41, 47))]
    elif modo == "abertura":
        botoes = [("A", "A", (5, 10, 15, 21, 29, 37, 46))]
    else:
        botoes = [("A", "A", (5, 10, 15, 21)), ("+", "Start", (29, 37))]
    for arquivo, indice in (("WiimoteNew.ini", 0), ("GCPadNew.ini", 1)):
        p = tmp/"Config"/arquivo
        texto = p.read_text(encoding="utf8")
        for par in botoes:
            chave = re.escape("Buttons/" + par[indice])
            texto, n = re.subn(f"^({chave} = ).*$", lambda m:m[1]+pulsos(par[2]), texto, count=1, flags=re.M)
            if not n:
                raise ValueError(chave)
        p.write_text(texto, encoding="utf8")


def localizar(sl):
    achados = []
    for base, tamanho in ((0x80000000,0x1800000), (0x90000000,0x4000000)):
        for i in range(0,tamanho,0x200000):
            dados = sl.ler(base+i, 0x200000)
            if dados:
                for m in re.finditer(rb"\x80\x34\xfe[\x48\x4c\x50]",dados):
                    if m.start()%4 == 0:
                        achados.append(base+i+m.start())
    return achados[:24]


def rastros_menu(sl):
    # Janela ao redor do SP observado na EV-29. Guardar só pares de
    # ponteiro anterior e retorno plausíveis, inclusive rastros antigos.
    base = 0x80587988 - 0x4000
    bloco = sl.ler(base, 0x8000)
    if not bloco or len(bloco) != 0x8000:
        return None
    return [(base+i, anterior, lr) for i, (anterior, lr) in
            enumerate_pares(bloco) if base+i < anterior < base+len(bloco)
            and not anterior % 8 and 0x80004000 <= lr < 0x80340000 and not lr % 4]


def enumerate_pares(bloco):
    for i, par in enumerate(struct.iter_unpack(">II", bloco)):
        yield i*8, par


def modelo_menu(sl, item):
    def valido(p):
        return p and not p % 4 and (0x80000000 <= p < 0x817ff000 or 0x90000000 <= p < 0x93fff000)
    if not valido(item) or sl.u32(item) != 0x803606D0:
        return None
    ator = item + 0x70
    raiz = sl.u32(ator + 0x70)
    grupo, indice = sl.u32(ator + 0xFC), sl.u32(ator + 0x100)
    dados = dict(ator=ator, tipo=sl.u32(ator), raiz=raiz, grupo=grupo, indice=indice)
    if valido(raiz):
        dados["modelo"] = [sl.u32(raiz+i) for i in (0x30, 0x34, 0x38, 0x3C, 0x48, 0x4C, 0x54)]
        _, total, ossos, passo, _, esqueleto, _ = dados["modelo"]
        if valido(esqueleto):
            dados["hxhb"] = [sl.u32(esqueleto+i) for i in (0, 8, 12, 0x28, 0x2C)]
            tabela_osso = dados["hxhb"][-1]
            if valido(tabela_osso):
                dados["baldes"] = sl.u32(tabela_osso)
        if valido(ossos) and total and total <= 256 and passo == 0xC8:
            bloco = sl.ler(ossos, total*passo)
            if bloco and len(bloco) == total*passo:
                dados["trilhas"] = [struct.unpack_from(">I", bloco, i*passo+0xC0)[0]
                                    for i in range(total)]
    if grupo is not None and grupo < 256 and indice is not None:
        tabela = 0x8046A200 + grupo*20
        vetor, n = sl.u32(tabela+4), sl.u32(tabela+8)
        dados.update(vetor=vetor, quantidade=n)
        if valido(vetor) and n and indice < n <= 4096:
            recurso = sl.u32(vetor+4*indice)
            dados["recurso"] = recurso
            if valido(recurso):
                dados["cabecalho"] = [sl.u32(recurso+i) for i in (0, 8, 12, 16)]
    return dados


def observar(sl, achados):
    frame = sl.u32(mc.FRAME)
    dados = {}
    for nome, base, tam in (("estado", 0x805706D0, 0x40), ("flags", 0x80571140, 0xB4),
                            ("tempo", mc.CALENDARIO, 7), ("input", 0x803BFF20, 0x110)):
        bloco = sl.ler(base,tam)
        if not bloco:
            return None
        dados[nome] = bloco.hex()
    def valido(p):
        return p and (0x80000000 <= p < 0x817ff000 or 0x90000000 <= p < 0x93fff000)
    ator = sl.u32(0x804863D8)
    gerente = sl.u32(0x8057110C)
    if valido(gerente) and sl.u32(gerente) == 0x80360478:
        dados["menu"] = (sl.ler(gerente, 0x14) or b"").hex()
        painel = sl.u32(gerente + 0x10)
        if valido(painel):
            dados["painel"] = (sl.ler(painel, 0xCD0) or b"").hex()
            dados["rastros"] = rastros_menu(sl)
            if len(dados["painel"]) == 0xCD0*2:
                itens = struct.unpack_from(">12I", bytes.fromhex(dados["painel"]), 0xCA0)
                dados["tipos"] = [sl.u32(p) if valido(p) else None for p in itens]
                dados["modelo_menu"] = modelo_menu(sl, itens[1])
    dados["ator"] = ator
    if achados:
        dados["bianca"] = sl.floats(0x929E8CE0 + 0x84)
        alvo = sl.u32(0x805711E8)
        if valido(alvo):
            dados["registro"] = (sl.ler(alvo, 0x60) or b"").hex()
            dados["vinculos"] = []
            for slot in range(33):
                estado = sl.u32(0x804866FC + slot*0x34)
                p = sl.u32(0x804863D8 + slot*4)
                if estado and valido(p):
                    dados["vinculos"].append((slot, estado, p, sl.u32(p+0x268), sl.u32(p+0x70)))
            if alvo != sl.u32(0x805711E8):
                return None
    dados["controle"] = sl.u32(ator+0x9C) if valido(ator) else None
    dados["pos"] = sl.floats(ator+0x84) if valido(ator) else None
    dados["objetos"] = {hex(p):(sl.ler(p, 0x40) or b"").hex() for p in achados}
    dados["gerentes"] = {}
    for off, campo in [(0x54, 8),(0x4C,0x58),(0x44,0x490),(0,0xc)]:
        p = sl.u32(0x803D29F8+off)
        if valido(p):
            dados["gerentes"][str(off)] = sl.u32(p+campo)
    if frame and sl.u32(mc.FRAME)==frame:
        return dict(frame=frame, **dados)


def resposta(rsp):
    bloco = bytearray()
    while b"#" not in bloco or len(bloco) < bloco.index(b"#")+3:
        parte = rsp.recv(1)
        if not parte or len(bloco) > 8192:
            raise RuntimeError("resposta incompleta")
        bloco.extend(parte)
    corpo, soma = bytes(bloco).split(b"$", 1)[1].split(b"#", 1)
    if sum(corpo) % 256 != int(soma[:2], 16):
        raise RuntimeError("resposta invalida")
    rsp.sendall(b"+")
    return corpo.decode("ascii")


def continuar(rsp):
    rsp.sendall(b"$c#63")
    if rsp.recv(1) != b"+":
        raise RuntimeError("retomada nao confirmada")


def ler_pausa(rsp, log):
    # O Dolphin inclui PC e ponteiro da pilha no aviso T05.
    # Consultas adicionais podem receber a resposta do comando anterior.
    for _ in range(5):
        aviso = resposta(rsp)
        log("pausa", valor=aviso)
        if not re.match(r"^T[0-9a-fA-F]{2}", aviso):
            continue
        campos = dict(re.findall(r"(?:^|;)([0-9a-fA-F]+):([0-9a-fA-F]{8})(?=;|$)", aviso[3:]))
        if "40" in campos and "01" in campos:
            return campos["40"], int(campos["01"], 16)
    raise RuntimeError("pausa sem PC ou pilha")


def amostrar_pc(rsp, sl, log):
    rsp.sendall(b"\x03")
    pc, sp = ler_pausa(rsp, log)
    pilha = []
    for _ in range(16):
        if not (0x80000000 <= sp < 0x817ffff8 or 0x90000000 <= sp < 0x93fffff8):
            break
        pilha.append(sl.u32(sp+4))
        acima = sl.u32(sp)
        if not acima or acima <= sp:
            break
        sp = acima
    log("execucao", pc=pc, pilha=pilha,
        modo=sl.u32(mc.MODO), frame=sl.u32(mc.FRAME))
    continuar(rsp)


RETORNOS = (0x800FAB6C, 0x80064D18, 0x8003592C, 0x80064D1C, 0x800F34A4,
            0x800F34BC, 0x800F34C4, 0x80062428, 0x800624E4, 0x80062554,
            0x80062568, 0x800F35D4, 0x800F35E8, 0x8006454C, 0x800F35EC,
            0x8006256C, 0x800625A4, 0x800F2B80, 0x800F2B98, 0x800F2BE4, 0x800F2BEC,
            0x800F2C00, 0x800F2C24, 0x80210564, 0x8021057C, 0x802105B4,
            0x802105C8, 0x802105DC, 0x802105F0, 0x80210604, 0x800FAB70,
            0x800FA264, 0x800F9DF8, 0x800F9E08, 0x800F9E14)


def ponto_interno(rsp, pc, instalar, log):
    if pc not in RETORNOS:
        raise ValueError("ponto fora da lista")
    comando = ("%s1,%08X,4" % ("Z" if instalar else "z", pc)).encode()
    rsp.sendall(b"$"+comando+b"#%02x" % (sum(comando) % 256))
    valor = resposta(rsp)
    log("ponto", comando=comando.decode(), resposta=valor)
    if valor != "OK":
        raise RuntimeError("Dolphin recusou ponto interno")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--leitura-autorizada", required=True, choices=["menu","dialogo","abertura","titulo"])
    parser.add_argument("--pausas-menu-autorizadas", action="store_true")
    parser.add_argument("--retornos-menu", action="store_true")
    args = parser.parse_args()
    modo = args.leitura_autorizada
    if args.retornos_menu and not args.pausas_menu_autorizadas:
        parser.error("retornos exigem pausas autorizadas")
    if args.pausas_menu_autorizadas and modo != "menu":
        parser.error("pausas exclusivas do menu")
    porta = jc.porta(socket.SOCK_STREAM) if args.pausas_menu_autorizadas else 0
    rsp = None
    base = Path("E:/GAMES/Dolphin-x64")
    pasta = RAIZ/"00-comum/evidencias/t114b"/str(time.time_ns())
    pasta.mkdir(parents=True)
    def hash_s05():
        return hashlib.sha256(jc.ESTADO.read_bytes()).hexdigest()
    inicial = hash_s05()
    if inicial != "7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954":
        raise RuntimeError("s05 divergente")
    with tempfile.TemporaryDirectory(ignore_cleanup_errors=True) as tmp, (pasta/"eventos.jsonl").open("x") as arq:
        preparar(Path(tmp), modo)
        cmd = [base/"Dolphin.exe", "-u", tmp, "-e", base/"roms/RFF_USA.rvz"]
        if modo in ("menu", "dialogo"):
            cmd.extend(["-s", jc.ESTADO])
        for op in (f"General.GDBPort={porta}",f"General.GDBStubEnabled={bool(porta)}","Core.EnableCheats=False",
                   "Input.BackgroundInput=True","Interface.ConfirmStop=False"):
            cmd.extend(["-C","Dolphin."+op])
        sl = None
        achados = None
        proc = subprocess.Popen(cmd)
        inicio = time.monotonic()
        def log(tipo, **kw):
            print(json.dumps(dict(tipo=tipo,t=round(time.monotonic()-inicio,3),**kw)),file=arq,flush=True)
        try:
            log("boot",pid=proc.pid,modo=modo)
            print(pasta,proc.pid,flush=True)
            time.sleep(5)
            proxima = None
            pendentes = set()
            while proc.poll() is None and time.monotonic()-inicio < (65 if modo in ("menu", "dialogo") else 85):
                time.sleep(.08)
                # SessaoLeitura identifica MEM1 pelo contador em movimento.
                if porta and rsp is None:
                    linhas = subprocess.check_output(["netstat.exe", "-ano", "-p", "tcp"],
                                                     text=True, errors="replace").splitlines()
                    donos = [l.split()[-1] for l in linhas if len(l.split()) == 5
                             and l.split()[1].endswith(f":{porta}") and l.split()[2].endswith(":0")]
                    if donos != [str(proc.pid)]:
                        continue
                    rsp = socket.create_connection(("127.0.0.1", porta), 5)
                    log("depurador", pid=proc.pid, porta=porta)
                    if args.retornos_menu:
                        ponto_interno(rsp, RETORNOS[0], True, log)
                        pendentes.add(RETORNOS[0])
                    continuar(rsp)
                if sl is None:
                    try:
                        sl = SessaoLeitura(pid=proc.pid)
                    except ErroLeitura as erro:
                        log("aguardando", erro=str(erro))
                        continue
                    log("conectado")
                if achados is None:
                    achados = []
                    if modo in ("menu", "dialogo"):
                        achados = localizar(sl)
                        log("objetos", enderecos=achados)
                amostra = observar(sl, achados)
                if amostra:
                    log("amostra",**amostra)
                if args.retornos_menu and select.select([rsp], [], [], 0)[0]:
                    texto, sp = ler_pausa(rsp, log)
                    pc = int(texto, 16)
                    log("retorno", pc=texto, sp=sp, modo=sl.u32(mc.MODO), frame=sl.u32(mc.FRAME),
                        retorno_salvo=sl.u32(sp+0x24) if pc == 0x800F34A4 else None,
                        atualizacao=sl.u32(0x800F35E8), destino=sl.u32(0x803785E0))
                    if pc not in pendentes:
                        raise RuntimeError("parada inesperada")
                    ponto_interno(rsp, pc, False, log)
                    pendentes.remove(pc)
                    if pc == RETORNOS[0]:
                        for alvo in RETORNOS[1:]:
                            ponto_interno(rsp, alvo, True, log)
                            pendentes.add(alvo)
                    continuar(rsp)
                elif not args.retornos_menu and rsp and amostra and "menu" in amostra:
                    if proxima is None:
                        proxima = time.monotonic()+3
                    elif time.monotonic() >= proxima:
                        amostrar_pc(rsp, sl, log)
                        proxima = time.monotonic()+2.13
        finally:
            if rsp:
                rsp.close()
            if sl:
                sl.fechar()
            if proc.poll() is None:
                proc.terminate()
                proc.wait(5)
            log("fim",pid=proc.pid,intacto=hash_s05()==inicial)


if __name__ == "__main__":
    main()
