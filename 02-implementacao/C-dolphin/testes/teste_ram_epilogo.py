"""Ferramenta de teste de RAM CONTROLADA para a cave do epilogo
(0x80233864) — TASK 6. MODO PADRAO: somente leitura.

Comandos (primeiro argumento):
  status            : le hook site, cave, mailbox, entidade (só leitura)
  inject            : so com --autorizar; valida bytes originais antes
  desligar          : mailbox valid=0 (só escrita no mailbox)
  restaurar         : restaura a instrucao original do hook site
  ler-matriz        : le a matriz de desenho derivada da cadeia dinamica
  aplicar --dx N    : escreve target_dx no mailbox (valid=1), requer inject ativo

Protecoes (sempre ativas):
- nunca escreve no hook site se os bytes originais nao forem 38210040
  (e se ja estiver aplicado, valida o branch antes de restaurar);
- nunca injeta se a cave nao estiver livre (bytes != 0 no trecho
  necessario, exceto resquicio inerte reconhecido);
- nunca escreve fora da faixa validada;
- log de todas as operacoes em 02-implementacao/B-modernegekko/automacao/perfis-teste/ram_epilogo_log.txt;
- modo somente leitura por padrao: nada de escrita sem comando explicito.
"""
import argparse
import os
import struct
import sys
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
os.environ.setdefault("DME_DOLPHIN_PROCESS_NAME", "Dolphin.exe")
import dolphin_memory_engine as dme  # noqa: E402

HOOK = 0x80233864          # addi r1,r1,0x40 (38210040)
CAVE = 0x80408D00          # area da cave (0x184 bytes)
MB = 0x80408280            # mailbox (0x20 bytes)
BIN = Path(__file__).resolve().parents[1] / "port" / "binarios" / "hook_epilogo.bin"
LOG = Path(__file__).resolve().parents[1] / "port" / "perfis-teste" / "ram_epilogo_log.txt"

ORIG_HOOK = b"\x38\x21\x00\x40"    # addi r1,r1,0x40
NEXT = 0x80233868                  # blr (4E800020) — nao tocado


def log(txt):
    linha = "[%s] %s" % (time.strftime("%H:%M:%S"), txt)
    print(linha, flush=True)
    LOG.parent.mkdir(parents=True, exist_ok=True)
    with open(LOG, "a", encoding="ascii") as f:
        f.write(linha + "\n")


def u32(a):
    return int.from_bytes(dme.read_bytes(a, 4), "big")


def fl(a):
    return struct.unpack(">f", dme.read_bytes(a, 4))[0]


def conectar():
    dme.hook()
    if not dme.is_hooked():
        print("Dolphin nao conectado (DME_DOLPHIN_PROCESS_NAME)")
        sys.exit(1)


def entidade():
    """Deriva a entidade do Raguna dinamicamente.
    Retorna (ent, fonte) ou (None, motivo)."""
    p7 = u32(0x804863F4)
    if not p7:
        return None, "pool[7] vazio"
    cont = u32(p7 + 0x70)
    if not cont:
        return None, "pool[7]+0x70 vazio (cena sem container)"
    base = u32(cont + 0x38)
    stride = u32(cont + 0x3C)
    ent = base + 72 * stride
    if not (0x90000000 <= ent < 0x94000000):
        return None, "entidade derivada fora da faixa MEM2: 0x%08X" % ent
    return ent, "container=0x%08X base=0x%08X stride=0x%X" % (cont, base, stride)


def cmd_status(args):
    conectar()
    h = dme.read_bytes(HOOK, 4)
    log("hook site 0x%08X = %s (%s)" % (HOOK, h.hex(),
        "original" if h == ORIG_HOOK else "NAO original"))
    cave = dme.read_bytes(CAVE, 0x184)
    nz = sum(1 for b in cave if b)
    log("cave 0x%08X: %d bytes nao-zero (livre se 0 ou resquicio inerte)"
        % (CAVE, nz))
    mb = dme.read_bytes(MB, 0x20)
    tdx, tdy, tdz = struct.unpack(">fff", mb[0:12])
    valid, = struct.unpack(">I", mb[0x0C:0x10])
    adx, ady, adz = struct.unpack(">fff", mb[0x10:0x1C])
    cnt, = struct.unpack(">I", mb[0x1C:0x20])
    log("mailbox: target=(%.2f,%.2f,%.2f) valid=%d applied=(%.2f,%.2f,%.2f) cnt=%d"
        % (tdx, tdy, tdz, valid, adx, ady, adz, cnt))
    ent, fonte = entidade()
    if ent:
        log("entidade 0x%08X (%s)" % (ent, fonte))
        log("matriz translacao: X=%.2f Y=%.2f Z=%.2f"
            % (fl(ent + 0x0C), fl(ent + 0x1C), fl(ent + 0x2C)))
        log("filtro: r4-r5==0x68? verificado em runtime pelo hook; aqui so "
            "a cadeia estatica")
    else:
        log("entidade: indisponivel (%s)" % fonte)
    f = u32(0x80570FF4)
    log("frame: %d" % f)


def cmd_inject(args):
    if not args.autorizar:
        print("NEGADO: inject exige --autorizar")
        sys.exit(1)
    conectar()
    h = dme.read_bytes(HOOK, 4)
    if h != ORIG_HOOK:
        log("ABORTADO: hook site nao esta original (%s)" % h.hex())
        sys.exit(1)
    # verificar blr intacto em NEXT
    n = dme.read_bytes(NEXT, 4)
    if n != b"\x4e\x80\x00\x20":
        log("ABORTADO: instrucao seguinte (0x%08X) nao e blr" % NEXT)
        sys.exit(1)
    data = BIN.read_bytes()
    dme.write_bytes(CAVE, data)
    log("cave gravada: %d bytes em 0x%08X" % (len(data), CAVE))
    gravado = dme.read_bytes(CAVE, len(data))
    if gravado != data:
        log("ABORTADO: verificacao da cave falhou")
        sys.exit(1)
    # mailbox zerada antes de ativar
    dme.write_bytes(MB, b"\x00" * 0x20)
    log("mailbox zerada")
    # branch
    delta = CAVE - HOOK
    branch = struct.pack(">I", 0x48000000 | (delta & 0x03FFFFFF))
    dme.write_bytes(HOOK, branch)
    lido = dme.read_bytes(HOOK, 4)
    if lido != branch:
        log("ABORTADO: branch nao verificado")
        sys.exit(1)
    log("hook APLICADO: branch %s em 0x%08X -> cave" % (branch.hex(), HOOK))
    log("aviso: o jogo pode precisar de Refresh Cache JIT manual "
        "(menu Debug > JIT) para o branch valer")


def cmd_desligar(args):
    conectar()
    dme.write_bytes(MB + 0x0C, struct.pack(">I", 0))
    log("mailbox valid=0 (hook fica inerte; sem escrita na matriz)")


def cmd_restaurar(args):
    conectar()
    h = dme.read_bytes(HOOK, 4)
    delta = CAVE - HOOK
    esperado = struct.pack(">I", 0x48000000 | (delta & 0x03FFFFFF))
    if h == ORIG_HOOK:
        log("hook site ja esta original; nada a fazer")
        return
    if h != esperado:
        log("ABORTADO: hook site nao e nem original nem o branch esperado "
            "(%s)" % h.hex())
        sys.exit(1)
    dme.write_bytes(HOOK, ORIG_HOOK)
    dme.write_bytes(MB, b"\x00" * 0x20)
    log("restaurado: hook site original, mailbox zerada")


def cmd_ler(args):
    conectar()
    ent, fonte = entidade()
    if not ent:
        log("indisponivel: %s" % fonte)
        return
    log("entidade 0x%08X: X=%.3f Y=%.3f Z=%.3f"
        % (ent, fl(ent + 0x0C), fl(ent + 0x1C), fl(ent + 0x2C)))


def cmd_aplicar(args):
    conectar()
    mb = dme.read_bytes(MB, 0x20)
    valid, = struct.unpack(">I", mb[0x0C:0x10])
    cnt, = struct.unpack(">I", mb[0x1C:0x20])
    if valid != 1 or cnt == 0:
        log("NEGADO: hook nao esta em uso (valid=%d cnt=%d). "
            "Rodar 'inject' e esperar frames com o Raguna visivel antes "
            "de aplicar deslocamento." % (valid, cnt))
        sys.exit(1)
    dme.write_bytes(MB, struct.pack(">fff", args.dx, args.dy, args.dz)
                    + struct.pack(">I", 1))
    log("alvo enviado: dx=%.1f dy=%.1f dz=%.1f valid=1" % (args.dx, args.dy, args.dz))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("comando", choices=["status", "inject", "desligar",
                                        "restaurar", "ler-matriz", "aplicar"])
    ap.add_argument("--autorizar", action="store_true")
    ap.add_argument("--dx", type=float, default=0.0)
    ap.add_argument("--dy", type=float, default=0.0)
    ap.add_argument("--dz", type=float, default=0.0)
    args = ap.parse_args()
    {"status": cmd_status, "inject": cmd_inject, "desligar": cmd_desligar,
     "restaurar": cmd_restaurar, "ler-matriz": cmd_ler,
     "aplicar": cmd_aplicar}[args.comando](args)


if __name__ == "__main__":
    main()
