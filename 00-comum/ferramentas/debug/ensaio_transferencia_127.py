"""EV-95. Prova local de uma unidade, sem persistência ou entrada de PID externo."""
import argparse
from contextlib import ExitStack
import hashlib
import json
from pathlib import Path
import shutil
import socket
import subprocess
import tempfile
import time

from ensaio_mochila_s05 import BASE, ESTADO, SessaoLeitura, ErroLeitura, obs

HASH = "7759d98190fc57bfd1c830455990dceb8b298ff6075a460a08d362bbefda7954"
ITEM = bytes.fromhex("007f0101")
END = obs.BASE + 12


def exigir(ok, motivo):
    if not ok:
        raise RuntimeError(motivo)


def planejar(a, b, limite):
    exigir(len(a) == 240 and a == b and a[:12] == bytes.fromhex("027b01010276010100000101")
           and a[12:16] == ITEM, "grades iniciais divergentes")
    vazio = a[16:20]
    exigir(vazio == bytes.fromhex("02e80000") and a[16:] == vazio * 56, "vagas divergentes")
    exigir(type(limite) is int and 2 <= limite <= 255, "pilha incompatível")
    return (a[:12] + vazio + a[16:], b[:12] + bytes.fromhex("007f0201") + b[16:])


def aplicar(clientes, antes, depois):
    exigir(tuple(c.ler() for c in clientes) == antes, "origem ou destino mudou")
    clientes[0].trocar(antes[0], depois[0])
    exigir(tuple(c.ler() for c in clientes) == (depois[0], antes[1]), "débito incerto")
    clientes[1].trocar(antes[1], depois[1])
    exigir(tuple(c.ler() for c in clientes) == depois, "crédito incerto")


def restaurar(clientes, antes, depois):
    for i in (1, 0):
        c = clientes[i]
        if c.ler() != antes[i]:
            c.trocar(depois[i], antes[i])
        exigir(c.ler() == antes[i], "reversão incerta")


def fechar(proc):
    if proc.poll() is None:
        proc.terminate()
        proc.wait(timeout=10)


class Copia:
    def __init__(self, pilha, lado, log):
        import ensaio_menu_s05 as menu
        self.log = log
        self.banco = menu.bancada
        self.pausa = None
        tmp = Path(pilha.enter_context(tempfile.TemporaryDirectory(prefix="rf127_")))
        menu.coleta.jc.preparar(tmp, lado, False, comandos=dict.fromkeys(("Left", "Right", "Up", "Down"), "0"))
        estado = tmp / ESTADO.name
        shutil.copyfile(ESTADO, estado)
        exigir(hashlib.sha256(estado.read_bytes()).hexdigest() == HASH, "s05 incompatível")
        porta = menu.coleta.jc.porta(socket.SOCK_STREAM)
        cmd = [str(BASE / "Dolphin.exe"), "-u", str(tmp), "-e", str(BASE / "roms/RFF_USA.rvz"),
               "-s", str(estado)]
        for opcao in ("General.GDBStubEnabled=True", f"General.GDBPort={porta}",
                      "Core.EnableCheats=False", "Input.BackgroundInput=False", "Interface.ConfirmStop=True"):
            cmd.extend(["-C", "Dolphin." + opcao])
        self.proc = subprocess.Popen(cmd)
        pilha.callback(fechar, self.proc)
        log("abertura", pid=self.proc.pid, lado=lado)
        self.banco.aguardar(self.proc, porta).un_hook()
        self.rsp = pilha.enter_context(socket.create_connection(("127.0.0.1", porta), 6))
        time.sleep(.3)
        menu.coleta.continuar(self.rsp)
        fim = time.monotonic() + 25
        while time.monotonic() < fim and self.proc.poll() is None:
            try:
                self.sl = SessaoLeitura(pid=self.proc.pid)
                pilha.callback(self.sl.fechar)
                break
            except ErroLeitura:
                time.sleep(.3)
        else:
            raise RuntimeError("sem leitura")
        self.parar()
        self.contexto = self.amostra().contexto
        exigir(self.contexto[:2] == (12, 33), "fora da casa")

    def amostra(self):
        a = obs.capturar(self.sl)
        exigir(a and a.mao == "sem vínculo", "mão ou contexto inconclusivo")
        return a

    def parar(self):
        from sonda_reencontro import confirmar_pausa
        self.pausa = confirmar_pausa(self.rsp, self.log, lambda: self.sl.u32(obs.mc.FRAME))
        self.quadro = self.sl.u32(obs.mc.FRAME)

    def avancar(self):
        from sonda_reencontro import retomar_janela
        aviso, self.pausa = self.pausa, None
        retomar_janela(self.rsp, self.log, aviso)
        time.sleep(1)
        anterior = self.quadro
        self.parar()
        exigir(self.quadro >= anterior + 3, "sem avanço")

    def ler(self):
        exigir(self.proc.poll() is None and self.pausa, "cópia sem pausa")
        a = self.amostra()
        exigir(a.quadro == self.quadro and a.contexto == self.contexto, "identidade divergente")
        return self.sl.ler(obs.BASE, 240)

    def trocar(self, atual, novo):
        d = self.banco.ep.conectar(self.proc.pid)
        try:
            exigir(self.ler() == atual and d.get_pid() == self.proc.pid, "estado desconhecido")
            d.write_bytes(END, novo[12:16])
            exigir(self.ler() == novo, "escrita divergente")
            self.log("troca", pid=self.proc.pid, quadro=self.quadro, valor=novo[12:16].hex())
        finally:
            d.un_hook()


def executar(pasta, log):
    with ExitStack() as pilha:
        dupla = [Copia(pilha, i, log) for i in range(2)]
        antes = tuple(c.ler() for c in dupla)
        limites = [obs.audit.limite_pilha(c.sl.u32, 127) for c in dupla]
        dados = [dict(pid=c.proc.pid, quadro=c.quadro, grade=g.hex(), contexto=c.contexto)
                 for c, g in zip(dupla, antes)]
        backup = pasta / "backup.json"
        backup.write_text(json.dumps(dados), encoding="utf8")
        exigir(json.loads(backup.read_text(encoding="utf8")) == json.loads(json.dumps(dados)), "backup")
        log("início", limites=limites, grades=[g[:24].hex() for g in antes])
        exigir(limites[0] == limites[1], "catálogos divergentes")
        depois = planejar(*antes, limites[0])
        for c in dupla:
            exigir(obs.audit.prever_grade(c.sl.u32, c.amostra().grade[3], grade="mochila") == 3,
                   "destino incompatível")
        try:
            aplicar(dupla, antes, depois)
            for c in dupla:
                c.avancar()
            exigir(tuple(c.ler() for c in dupla) == depois, "mudança após retomada")
            log("confirmado", quadros=[c.quadro for c in dupla], grades=[c.ler().hex() for c in dupla])
        finally:
            restaurar(dupla, antes, depois)
            log("restaurado", pids=[c.proc.pid for c in dupla])


if __name__ == "__main__":
    parser = argparse.ArgumentParser()
    parser.add_argument("--ensaio-127-autorizado", action="store_true", required=True)
    parser.parse_args()
    pasta = obs.audit.RAIZ / "00-comum/evidencias/ev95" / str(time.time_ns())
    pasta.mkdir(parents=True)
    print(pasta)
    with (pasta / "eventos.jsonl").open("x", encoding="utf8") as out:
        def registrar(tipo, **kw):
            print(json.dumps(dict(tipo=tipo, **kw)), file=out, flush=True)
            print(tipo, str(kw)[:130], flush=True)
        try:
            executar(pasta, registrar)
        finally:
            original = hashlib.sha256(ESTADO.read_bytes()).hexdigest()
            registrar("s05", sha256=original)
            exigir(original == HASH, "original divergente")
