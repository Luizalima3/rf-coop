"""Pose e rotacao do estado s05, exclusivamente no ensaio local da casa."""
import hashlib
import json
import math
import struct
import endpoint_pose as pose
import protocolo_coop as pc

TAMANHO = pc.TAMANHO + 4 + pose.POSE_TAM
HASH = "3a6ba014732cb40f0fda7df8d5b42ccac1105ac4786026bbe5ab09bc4847ce7a"
JOGADOR = 0x929E48E0
PUPPET = 0x929E8CE0


class DirecaoCasa:
    """Extensao local explicita de V3, sem copiar ossos ou instalar pose."""
    def __init__(self):
        self.seq = self.extra = None

    @staticmethod
    def separar(pacote, *, v3=False):
        if not v3 or len(pacote) != pc.TAMANHO_V3 + 4:
            return None
        angulo = struct.unpack(">f", pacote[-4:])[0]
        if not math.isfinite(angulo) or abs(angulo) > math.tau + .01:
            return None
        return pacote[:-4], pacote[-4:]

    def para(self, msg):
        if msg is None or msg.seq != self.seq or self.extra is None:
            return None
        return self.extra


def bases(d, raiz_puppet=0x92A07FC0):
    # Slot 0 (vtable 0x803500D0) recebeu movimento na captura T83. A T108
    # rebaixou isso: receber escrita nao prova que este ator e o corpo
    # renderizado — identidade visual pendente. Nao reafirmar como fato.
    for slot, ator, vt, raiz in [(0, JOGADOR, 0x803500D0, 0x929FC940),
                                 (5, PUPPET, 0x80363E80, raiz_puppet)]:
        if (pose._u32(d, pose.POOL + slot * 4) != ator or pose._u32(d, ator) != vt
                or pose._u32(d, ator+0x70) != raiz):
            raise RuntimeError("Ator da casa substituido")
    orig, dest = (pose._base_entradas(d, slot) for slot in (0, 5))
    if (not all(0x90000000 <= b <= 0x94000000 - pose.OSSOS * pose.STRIDE for b in (orig, dest))
            or abs(orig - dest) < pose.OSSOS * pose.STRIDE):
        raise RuntimeError(f"Bases de pose invalidas: {orig:x}, {dest:x}")
    return orig, dest


def instalar(d, pid):
    bases(d)
    codigo = pose.CAVE_BIN.read_bytes()
    import instalar_spawn_call_4c as spawn
    anterior = pose._u32(d, pose.VTABLE_ENTRADA)
    if anterior == spawn.CAVE:
        esperado = spawn.gerar_cave()
        if (bytes(d.read_bytes(spawn.CAVE, len(esperado))) != esperado
                or pose._u32(d, spawn.MAILBOX) != 0):
            raise RuntimeError("Spawn pendente ou codigo divergente")
    elif anterior != pose.FUN_80064B54:
        raise RuntimeError("Entrada de pose desconhecida")
    if (hashlib.sha256(codigo).hexdigest() != HASH or pose._u32(d, pose.MB_ENABLE)
            or any(d.read_bytes(pose.CAVE, pose.CAVE_TAM))):
        raise RuntimeError("Cave de pose ocupada ou divergente")
    backup = pose._backup(d, pid, PUPPET)
    backup["regioes"].append(pose._regiao(d, pose.CONT_COPIA, 4))
    pose.EVID.mkdir(parents=True, exist_ok=True)
    caminho = pose.EVID / f"backup_pose_casa_{pid}_{backup['timestamp'].replace(':', '')}.json"
    caminho.write_text(json.dumps(backup), encoding="utf8")
    try:
        d.write_bytes(pose.CAVE, codigo)
        if bytes(d.read_bytes(pose.CAVE, len(codigo))) != codigo:
            raise RuntimeError("Falha de leitura da cave de pose")
        d.write_bytes(pose.VTABLE_ENTRADA, struct.pack(">I", pose.CAVE))
        if pose._u32(d, pose.VTABLE_ENTRADA) != pose.CAVE:
            raise RuntimeError("Falha na instalacao da pose")
    except Exception:
        for reg in reversed(backup["regioes"]):
            d.write_bytes(reg["endereco"], bytes.fromhex(reg["hex"]))
        raise


def separar(pacote, *, v3=False):
    tamanho = pc.TAMANHO_V3 if v3 else pc.TAMANHO
    if len(pacote) != tamanho + 4 + pose.POSE_TAM:
        return None
    extra = pacote[tamanho:]
    valores = struct.unpack(">591f", extra)
    if not all(math.isfinite(v) for v in valores) or abs(valores[0]) > 2 * math.pi + .01:
        return None
    return pacote[:tamanho], extra


class PoseCasa:
    def __init__(self, d, raiz_exterior=None):
        self.cena = 2 if raiz_exterior is not None else 12
        self.raiz = raiz_exterior if raiz_exterior is not None else 0x92A07FC0
        self.bases = bases(d, self.raiz)
        self.seq = self.extra = None

    def validar(self, d):
        if (bases(d, self.raiz) != self.bases or pose._u32(d, pose.VTABLE_ENTRADA) != pose.CAVE
                or pose._u32(d, pose.CENA) != self.cena or d.read_bytes(0x8049912A, 1)[0] != 33):
            raise RuntimeError("Cena ou pose da casa alterada")

    def enviar(self, d, pacote, *, v3=False):
        self.validar(d)
        yaw = bytes(d.read_bytes(JOGADOR + 0x14, 4))
        dados = pacote + yaw + pose.ler_pose(d, self.bases[0])
        self.validar(d)
        return dados if separar(dados, v3=v3) else None

    def aplicar(self, d, remoto, *, motion_nativo=False):
        if remoto is None or remoto.seq != self.seq or self.extra is None:
            d.write_bytes(pose.MB_ENABLE, bytes(4))
            return
        self.validar(d)
        d.write_bytes(pose.MB_ENABLE, bytes(4))
        if motion_nativo:
            # Conservar yaw sem sobrepor a avaliacao nativa dos ossos.
            d.write_bytes(PUPPET + 0x14, self.extra[:4])
            return
        d.write_bytes(pose.MB_POSE, self.extra[4:])
        d.write_bytes(PUPPET + 0x14, self.extra[:4])
        d.write_bytes(pose.MB_ENABLE, struct.pack(">I", 1))
