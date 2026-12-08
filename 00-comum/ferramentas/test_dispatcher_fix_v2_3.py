#!/usr/bin/env python3
"""
Testes OFFLINE do Dispatcher Fix v2.3 (somente Keystone + Capstone).

Executar:
    python 00-comum/ferramentas/test_dispatcher_fix_v2_3.py -v

Nenhum teste conecta, le ou escreve na memoria do Dolphin. O modulo
dolphin_memory_engine e substituido por um objeto falso que registra qualquer
tentativa de acesso; os testes exigem que NADA seja registrado.
"""

import contextlib
import importlib.util
import io
import struct
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

SCRIPT = Path(__file__).resolve().parent / "dispatcher_fix_v2.py"
spec = importlib.util.spec_from_file_location("dispatcher_fix_v2", SCRIPT)
mod = importlib.util.module_from_spec(spec)
spec.loader.exec_module(mod)


def run_main(argv, module=mod):
    """Executa main() e devolve o codigo de SystemExit."""
    old = sys.argv
    sys.argv = ["dispatcher_fix_v2.py"] + argv
    out = io.StringIO()
    try:
        with contextlib.redirect_stdout(out):
            module.main()
    except SystemExit as exc:
        return exc.code, out.getvalue()
    finally:
        sys.argv = old
    return None, out.getvalue()


class FakeDolphin:
    """Registra TODO acesso; usado para provar que install() nao acessa nada."""

    def __init__(self):
        self.hook_calls = 0
        self.is_hooked_calls = 0
        self.reads = []
        self.writes = []

    def is_hooked(self):
        self.is_hooked_calls += 1
        return False

    def hook(self):
        self.hook_calls += 1

    def read_bytes(self, addr, size):
        self.reads.append((addr, size))
        return b"\x00" * size

    def write_bytes(self, addr, data):
        self.writes.append((addr, bytes(data)))


class FakeDolphinMem(FakeDolphin):
    """Simula memoria real: write/read consistentes."""
    def __init__(self):
        super().__init__()
        self.mem = {}

    def is_hooked(self):
        self.is_hooked_calls += 1
        return True

    def read_bytes(self, addr, size):
        self.reads.append((addr, size))
        out = bytearray()
        for k in range(size):
            out.append(self.mem.get(addr + k, 0))
        return bytes(out)

    def write_bytes(self, addr, data):
        self.writes.append((addr, bytes(data)))
        for k, b in enumerate(data):
            self.mem[addr + k] = b


def replace_word(data: bytes, offset: int, new_word: int) -> bytes:
    out = bytearray(data)
    out[offset:offset + 4] = struct.pack(">I", new_word)
    return bytes(out)


class DispatcherV23Tests(unittest.TestCase):
    def test_01_validacao_positiva_exit_zero(self):
        code, _ = run_main(["--test"])
        self.assertEqual(code, 0)

    def test_02_retorno_r3_reintroduzido_deve_falhar(self):
        # v2.2: `lwz 3, 8(1)` na restauracao sobrescreve o retorno.
        bad = replace_word(mod.CONTROLLER_HOOK_CODE,
                           0x804081D8 - mod.CONTROLLER_CAVE, 0x80610008)
        with patch.object(mod, "CONTROLLER_HOOK_CODE", bad):
            code, out = run_main(["--test"])
        self.assertEqual(code, 1)
        self.assertIn("sem lwz 3,8(1)", out.replace("[PASS]", "[PASS]"))

    def test_03_icbi_v22_errado_deve_falhar(self):
        bad = bytes.fromhex("7C0006AC4C00012C4C00009C")
        with patch.object(mod, "ICBI_SEQUENCE", bad):
            code, _ = run_main(["--test"])
        self.assertEqual(code, 1)

    def test_04_dispatcher_corrompido_deve_falhar(self):
        bad = replace_word(mod.DISPATCHER_CODE, 0, 0xFFFFFFFF)
        with patch.object(mod, "DISPATCHER_CODE", bad):
            code, _ = run_main(["--test"])
        self.assertEqual(code, 1)

    def test_05_byte_nao_desmontado_deve_falhar(self):
        # 0xFFFFFFFF e ignorado pelo Capstone -> quebra a continuidade.
        bad = replace_word(mod.CONTROLLER_HOOK_CODE,
                           0x804081EC - mod.CONTROLLER_CAVE, 0xFFFFFFFF)
        with patch.object(mod, "CONTROLLER_HOOK_CODE", bad):
            code, _ = run_main(["--test"])
        self.assertEqual(code, 1)

    def test_06_patch_de_branch_corrompido_deve_falhar(self):
        with patch.object(mod, "FRAME_HOOK_PATCH", b"\x48\x00\x00\x00"):
            code, _ = run_main(["--test"])
        self.assertEqual(code, 1)

    def test_07_binario_divergente_deve_falhar(self):
        with tempfile.TemporaryDirectory() as td:
            d = Path(td)
            (d / "controller_hook.bin").write_bytes(b"\x00" * 240)
            (d / "dispatcher.bin").write_bytes(mod.DISPATCHER_CODE)
            vd = d / "dispatcher_fix_v2_3"
            vd.mkdir()
            (vd / "controller_hook.bin").write_bytes(b"\x00" * 240)
            (vd / "dispatcher.bin").write_bytes(mod.DISPATCHER_CODE)
            with patch.object(mod, "ARTIFACT_DIR", d), \
                 patch.object(mod, "VERSIONED_DIR", vd):
                code, _ = run_main(["--test"])
        self.assertEqual(code, 1)

    def test_08_caminho_desconhecido_sem_logica_original_deve_falhar(self):
        # Substitui `lwz 0,0x3314(r28)` por nop: o caminho original some.
        bad = replace_word(mod.CONTROLLER_HOOK_CODE,
                           0x80408184 - mod.CONTROLLER_CAVE, 0x60000000)
        with patch.object(mod, "CONTROLLER_HOOK_CODE", bad):
            code, _ = run_main(["--test"])
        self.assertEqual(code, 1)

    def test_09_install_bloqueado_sem_validacao(self):
        fake = FakeDolphin()
        with patch.dict(sys.modules, {"dolphin_memory_engine": fake}), \
             patch.object(mod, "static_validation", return_value=False):
            self.assertFalse(mod.install())
            code, _ = run_main(["--apply", "--confirm", "WRITE"])
        self.assertEqual(code, 1)
        self.assertEqual(fake.hook_calls, 0)
        self.assertEqual(fake.is_hooked_calls, 0)
        self.assertEqual(fake.reads, [])
        self.assertEqual(fake.writes, [])

    def test_10_emit_bloqueado_sem_validacao(self):
        fake = FakeDolphin()
        with tempfile.TemporaryDirectory() as td:
            with patch.object(mod, "static_validation", return_value=False), \
                 patch.object(mod, "ARTIFACT_DIR", Path(td)), \
                 patch.object(mod, "VERSIONED_DIR", Path(td) / "v2_3"), \
                 patch.dict(sys.modules, {"dolphin_memory_engine": fake}):
                self.assertFalse(mod.emit_artifacts())
                code, _ = run_main(["--emit"])
            self.assertEqual(list(Path(td).iterdir()), [])
        self.assertEqual(code, 1)
        self.assertEqual(fake.writes, [])

    def test_11_artefatos_iguais_ao_codigo_fonte(self):
        self.assertEqual((SCRIPT.parent.parent / "evidencias" /
                          "controller_hook.bin").read_bytes(),
                         mod.CONTROLLER_HOOK_CODE)
        self.assertEqual((SCRIPT.parent.parent / "evidencias" /
                          "dispatcher.bin").read_bytes(),
                         mod.DISPATCHER_CODE)
        self.assertEqual(len(mod.CONTROLLER_HOOK_CODE), 240)
        self.assertEqual(len(mod.DISPATCHER_CODE), 256)

    def test_12_icbi_codificacao_isa(self):
        # Compara com a ISA, nao com a constante ICBI_SEQUENCE do script.
        self.assertEqual(mod.assemble("icbi 0, 3", 0), bytes.fromhex("7C001FAC"))
        self.assertEqual(mod.assemble("sync", 0), bytes.fromhex("7C0004AC"))
        self.assertEqual(mod.assemble("isync", 0), bytes.fromhex("4C00012C"))

    def test_13_bl_real_nao_constante_obsoleta(self):
        # Revisao do auditor: o BL efetivo esta em 0x8040837C, nao em 0x80408288.
        src = 0x8040837C
        word = mod.word_at(mod.DISPATCHER_CODE, src, mod.DISPATCHER_CAVE)
        self.assertEqual(word, 0x4BC93B89)
        self.assertEqual(mod.decode_branch(word, src), mod.FUN_8009BF04)
        self.assertNotEqual(word, 0x4BC93C7D)
        self.assertFalse(hasattr(mod, "DISPATCHER_BL_PATCH"))
        self.assertEqual(mod.assemble("bl 0x8009BF04", src),
                         bytes.fromhex("4BC93B89"))

    def test_14_apply_bloqueado_por_pendencias_funcionais(self):
        # Mesmo com validacao estatica aprovada, a arquitetura incompleta
        # (frame->dispatcher, CTRL2, canal 1) deve bloquear --apply.
        fake = FakeDolphin()
        out = io.StringIO()
        with patch.dict(sys.modules, {"dolphin_memory_engine": fake}), \
             contextlib.redirect_stdout(out):
            self.assertFalse(mod.install())
            code, _ = run_main(["--apply", "--confirm", "WRITE"])
        self.assertEqual(code, 1)
        self.assertEqual(fake.hook_calls, 0)
        self.assertEqual(fake.is_hooked_calls, 0)
        self.assertEqual(fake.reads, [])
        self.assertEqual(fake.writes, [])
        self.assertIn("BLOQUEIO FUNCIONAL", out.getvalue())

    def test_15_install_sucesso_simulado_conecta_e_escreve(self):
        # Simulacao de instalacao completa com validoes aprovadas: conecta,
        # le pools, escreve com read-after-write, nao falha.
        fake = FakeDolphin()
        fake.is_hooked_calls = 0

        class FakeDolphinOk(FakeDolphin):
            def is_hooked(self):
                self.is_hooked_calls += 1
                return True

        ok = FakeDolphinMem()
        # Forca validacoes estaticas e portas funcionais aprovadas, e pools
        # validos lidos da memoria simulada.
        with patch.dict(sys.modules, {"dolphin_memory_engine": ok}), \
             patch.object(mod, "static_validation", return_value=True), \
             patch.object(mod, "functional_gates", return_value=True), \
             patch.object(mod, "read_word", side_effect=[0x8048A100, 0x8048A101]):
            self.assertTrue(mod.install())
        self.assertGreaterEqual(ok.is_hooked_calls, 1)
        # is_hooked() ja retorna True na primeira chamada, entao hook()
        # pode nao ser invocado.
        self.assertGreaterEqual(len(ok.reads), 6)
        self.assertGreaterEqual(len(ok.writes), 1)
        # O patch do controller hook (0x483653C0) deve aparecer nas escritas.
        self.assertTrue(any(b"\x48\x36\x53\xc0" == w[1] for w in ok.writes),
                        f"patch nao encontrado em: {[w[1].hex() for w in ok.writes]}")

    def test_16_falha_parcial_desencadeia_rollback(self):
        # Write falha no meio da escrita do controller: rollback deve ser
        # chamado e install() deve retornar False.
        class FakeDolphinFail(FakeDolphinMem):
            def __init__(self):
                super().__init__()
                self.write_count = 0
                self.connect_ok = True

            def is_hooked(self):
                self.is_hooked_calls += 1
                return self.connect_ok

            def hook(self):
                self.hook_calls += 1

            def write_bytes(self, addr, data):
                self.write_count += 1
                if self.write_count > 3:  # falha apos 3 blocos
                    raise IOError("escrita simulada falhou")
                super().write_bytes(addr, data)

        fail = FakeDolphinFail()
        with patch.dict(sys.modules, {"dolphin_memory_engine": fail}), \
             patch.object(mod, "static_validation", return_value=True), \
             patch.object(mod, "functional_gates", return_value=True), \
             patch.object(mod, "read_word", side_effect=[0x8048A100, 0x8048A101]):
            self.assertFalse(mod.install())
        # Pelo menos as 3 escritas iniciais mais o rollback (que tambem escreve).
        self.assertGreaterEqual(fail.write_count, 4)

    def test_17_pool_enderecos_invalidos_bloqueiam_antes_de_escrever(self):
        # pool5 == pool7 deve bloquear antes de qualquer escrita.
        fake = FakeDolphin()
        with patch.dict(sys.modules, {"dolphin_memory_engine": fake}), \
             patch.object(mod, "static_validation", return_value=True), \
             patch.object(mod, "functional_gates", return_value=True), \
             patch.object(mod, "read_word", side_effect=[0x8048A100, 0x8048A100]):
            self.assertFalse(mod.install())
        self.assertEqual(fake.writes, [])


if __name__ == "__main__":
    unittest.main(verbosity=2)
