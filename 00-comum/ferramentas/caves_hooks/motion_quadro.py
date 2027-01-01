"""Variante experimental s05. Montagem offline, instalacao apenas na bancada pausada."""
import hashlib
import json
from pathlib import Path
import struct
import subprocess
import tempfile

import instalar_motion_puppet as mot

CHAMADA = 0x8009383C
ESTADO = mot.CAVE + 0x1F0
ORIGINAL = mot._branch(CHAMADA, 0x800F2C58) | 1
PATCH = mot._branch(CHAMADA, mot.CAVE) | 1
SHA = "af5b47a86019e3c6ec69c6790a62270e14fba158d74cbd7adc6c4c50a83ae63b"
TAMANHO = 400


GUARDAS = {0x80071230: 0x9421FFA0, 0x80066204: 0x9421FFE0, 0x80066ABC: 0x9421FFF0}
TOKEN = ESTADO + 4
TAM_MONITOR = 480
SHA_MONITOR = "9221439e51ec90ad7a311d614a3209c7a7bcc6006d2abcf7a1eba44f663ce32c"
DESVIOS = {a: mot._branch(a, mot.CAVE + 420 + 20*i) for i, a in enumerate(GUARDAS)}
CENA_MUNDO = 0x805706E8  # ep.CENA / mundo_coop.CENA
# Variantes de reencontro de EV-49 (montar_reencontro_offline): diferem do
# monitor apenas nos imediatos de raiz/cena. Aceitas no instalador SOMENTE
# com opt-in explicito instalar(..., reencontro=(etapa, cena, raiz), token=..).
VARIANTE_REENCONTRO = {
    (1, 2, 0x92A01F80+0x60): "60855e7af98fbff561adb7eccdd735e51c52a3badf9df71a0467f4b05c32ab0c",
    (2, 12, 0x92A020C0+0x60): "b2d05ba16583ca4d9b32cf1f37b724856022dff5e9eb66cd403a05d65699b017",
    (1, 2, 0x92A01F80): "fc4cbeab75a76d0d10d7bc85527ac74e4a091e30cf44dbec193a58ff54f46fd5",
    (2, 12, 0x92A020C0): "af9ad1dd9fb832aa69bf292aedc24d3951d292f170c1e93a682529aa52df7417",
}


from conexao_segura import quadro_inicial


def _variante(codigo):
    return next((k for k, h in VARIANTE_REENCONTRO.items()
                 if hashlib.sha256(codigo).hexdigest() == h), None)


def montar(monitor=False):
    return _montar(monitor, [])


def montar_reencontro_offline(etapa, cena, raiz):
    """Apenas comparação offline. O instalador normal continua recusando estas variantes."""
    if (etapa, cena, raiz) not in VARIANTE_REENCONTRO:
        raise mot.Abortado("destino fora de EV-49")
    original = montar(monitor=True)
    if hashlib.sha256(original).hexdigest() != SHA_MONITOR:
        raise mot.Abortado("monitor de referencia divergente")
    codigo = _montar(True, ["--defsym", f"RAIZ_BAIXA={raiz & 0xffff}",
                            "--defsym", f"CENA_REENCONTRO={cena}"])
    esperado = original.replace(bytes.fromhex("614a7fc0"), struct.pack(">I",0x614A0000 | (raiz & 0xffff)), 1)
    esperado = esperado.replace(bytes.fromhex("2c08000c"), struct.pack(">I",0x2C080000 | cena), 1)
    if codigo != esperado or codigo == original:
        raise mot.Abortado("desvio fora das comparacoes de identidade")
    return codigo


def _montar(monitor, parametros):
    prefixo = Path("C:/devkitPro/devkitPPC/bin")
    with tempfile.TemporaryDirectory() as pasta:
        def rodar(ferramenta, *args):
            subprocess.run([prefixo / f"powerpc-eabi-{ferramenta}.exe", *args],
                           check=True, cwd=pasta)
        opcoes = ["--defsym", "MONITOR=1"] if monitor else []
        rodar("as", "-mbig", "-mregnames", *opcoes, *parametros, "-o", "m.o", Path(__file__).resolve().with_suffix(".s"))
        rodar("ld" if (prefixo / "powerpc-eabi-ld.exe").exists() else "ld.bfd", f"-Ttext={mot.CAVE:#x}", "-e", "inicio", "--defsym=motion=0x800f33f8",
              "--defsym=atualizar=0x800f2c58", "--defsym=volta_pool=0x80071234",
              "--defsym=volta_construtor=0x80066208", "--defsym=volta_destrutor=0x80066ac0",
              "-o", "m.elf", "m.o")
        rodar("objcopy", "-O", "binary", "-j", ".text", "m.elf", "m.bin")
        codigo = (Path(pasta) / "m.bin").read_bytes()
    if not codigo or len(codigo) > ESTADO - mot.CAVE or len(codigo) % 4:
        raise mot.Abortado("codigo fora da area reservada")
    return codigo


MAO_MONITOR = {
    "77dff686756a0b029afa4c2eb3d2503c1bf0ef360fd50ac4ac98215a41adea90":
        ((1, 2, 0x92A01F80+0x60), "2f807ff420ddaaf5748faf0eb88dca5638816372dfa7b2bc591b6d2b468133b5"),
    "abfc191e9ae55db28911c95a08e57eb41b35515d667d8c94ca072e88e0b57ed7":
        ((2, 12, 0x92A020C0+0x60), "9eaa05188155ac2aedbc1a6691975b2d02d48c2b83e86086aa7e20dd6ba5e53a"),
    "ff59cc1bc20fffd292cd4f4e0350e972b8fb4956ed8cf0317bbc5370b0696deb":
        ((0, 12, 0x92A07FC0), "e57a5c0c7a4bb8760a13021e1db8e1fea5c7df1cf79cb602ba687114f79a3f2b"),
    "db3c18004a39796f13ef948a5de8f2bcdc12a4f6d5e2d69bf3b06d5d63119698":
        ((1, 2, 0x92A01F80), "71b653d09fb06c749c440fd8e120b3f3cc6f70dcfe504dc65aef7bf306f790ed"),
    "ccb011955edc10e53a247cf218cfec4d7768dd2266eece08caee6574b0c9336a":
        ((2, 12, 0x92A020C0), "4318898aac4eda4827d2a02ab1b8a53ef54559d0af7f137f66bfb03d21f82423"),
}


def divergencias(d, codigo, *, mao=None):
    monitor = len(codigo) == TAM_MONITOR
    aceitos = ({SHA_MONITOR} | set(VARIANTE_REENCONTRO.values())) if monitor else {SHA}
    assinatura = hashlib.sha256(codigo).hexdigest()
    if mao is not None:
        dados = d.read_bytes(mot.CAVE+512, 496)
        if not dados or MAO_MONITOR.get(assinatura) != (mao, hashlib.sha256(dados).hexdigest()):
            yield "mao_divergente"
            return
    elif assinatura not in aceitos:
        yield "binario_local"
        return
    if monitor:
        for endereco, esperado in DESVIOS.items():
            if mot.u32(d, endereco) != esperado:
                yield f"guarda_{endereco:08X}"
    if mot.u32(d, CHAMADA) != PATCH:
        yield f"chamada_{CHAMADA:08X}"
    if mot.u32(d, mot.ENTRY) != 0x9421FFE0:
        yield f"entrada_{mot.ENTRY:08X}"
    atual = d.read_bytes(mot.CAVE, len(codigo))
    if atual != codigo:
        if not atual or len(atual) != len(codigo):
            yield "rotina_ilegivel"
        else:
            i = next(i for i, (a, b) in enumerate(zip(atual, codigo)) if a != b)
            yield f"rotina_{mot.CAVE+i:08X}"


def instalada(d, codigo):
    return next(divergencias(d, codigo), None) is None


def restaurar(d, caminho):
    backup = json.loads(caminho.read_text(encoding="utf-8"))
    esperado = [(CHAMADA, 4), (mot.CAVE, mot.CAVE_TAM), (mot.AUX + mot.MB, mot.MB_TAM)]
    if backup["estrategia"] == "motion_monitor":
        esperado = [(a, 4) for a in GUARDAS] + esperado
    regioes = backup["regioes"]
    if (backup["pid"] != d.get_pid() or
            [(r["endereco"], r["tamanho"]) for r in regioes] != esperado):
        raise mot.Abortado("backup errado")
    for r in regioes:
        dados = bytes.fromhex(r["hex"])
        if len(dados) != r["tamanho"] or hashlib.sha256(dados).hexdigest() != r["sha256"]:
            raise mot.Abortado("backup corrompido")
    for r in regioes:
        d.write_bytes(r["endereco"], bytes.fromhex(r["hex"]))
    if any(d.read_bytes(r["endereco"], r["tamanho"]) != bytes.fromhex(r["hex"]) for r in regioes):
        raise mot.Abortado("rollback divergente")


def instalar(d, pid, codigo, limite, *, token=None, reencontro=None):
    if token is not None and (type(token) is not int or not 0 < token <= 0xFFFFFFFF
                              or any(mot.u32(d, a) != op for a, op in GUARDAS.items())):
        raise mot.Abortado("guardas do s05 divergentes")
    variante = _variante(codigo)
    if reencontro is not None:
        if tuple(reencontro) != variante or token is None:
            raise mot.Abortado("variante de reencontro divergente")
    elif variante is not None:
        raise mot.Abortado("variante de reencontro exige opt-in explicito")
    if reencontro is not None:
        hash_ok = True
        raiz_ok = mot.u32(d, 0x929E8D50) == reencontro[2]
        cena_ok = mot.u32(d, CENA_MUNDO) == reencontro[1]
        frame_ok = mot.u32(d, 0x80570FF4) > quadro_inicial(d)
    else:
        hash_ok = hashlib.sha256(codigo).hexdigest() == (SHA_MONITOR if token else SHA)
        raiz_ok = mot.u32(d, 0x929E8D50) == 0x92A07FC0
        cena_ok = True
        frame_ok = mot.u32(d, 0x80570FF4) == quadro_inicial(d)
    if (not hash_ok or not raiz_ok or not cena_ok or not frame_ok
            or d.get_pid() != pid or mot.u32(d, CHAMADA) != ORIGINAL
            or mot.u32(d, mot.ENTRY) != 0x9421FFE0 or limite != 128
            or mot.validar_puppet(d) != (0x929E8CE0, [])
            or any(d.read_bytes(mot.CAVE, mot.CAVE_TAM))
            or any(d.read_bytes(mot.AUX + mot.MB, mot.MB_TAM))):
        raise mot.Abortado("preflight de motion por quadro")
    regioes = []
    extras = [(a, 4) for a in GUARDAS] if token else []
    for a, n in extras + [(CHAMADA, 4), (mot.CAVE, mot.CAVE_TAM), (mot.AUX + mot.MB, mot.MB_TAM)]:
        dados = d.read_bytes(a, n)
        regioes.append(dict(endereco=a, tamanho=n, hex=dados.hex(),
                            sha256=hashlib.sha256(dados).hexdigest()))
    estrategia = "motion_monitor" if token else "motion_quadro"
    caminho = mot._gravar(dict(pid=pid, estrategia=estrategia, regioes=regioes))
    try:
        d.write_bytes(mot.CAVE, codigo)
        if token:
            d.write_bytes(TOKEN, struct.pack(">I", token))
            for a, op in DESVIOS.items():
                d.write_bytes(a, struct.pack(">I", op))
        d.write_bytes(mot.AUX + mot.MB, struct.pack(">6I", 0xFFFFFFFF, 0, 0, limite, 0, 0))
        d.write_bytes(CHAMADA, struct.pack(">I", PATCH))
        if not instalada(d, codigo) or (token and mot.u32(d, TOKEN) != token):
            raise mot.Abortado("instalacao divergente")
    except Exception:
        restaurar(d, caminho)
        raise
    return caminho
