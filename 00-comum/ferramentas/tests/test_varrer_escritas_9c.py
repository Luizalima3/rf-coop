import struct
import sys
import unittest
from pathlib import Path

DIAGNOSTICO = Path(__file__).resolve().parents[1] / "diagnostico"
sys.path.insert(0, str(DIAGNOSTICO))
from varrer_escritas_9c import parse_dol_text_sections, scan_sections


def ppc_d(op, rt, ra, imm):
    return ((op & 0x3F) << 26) | ((rt & 31) << 21) | ((ra & 31) << 16) | (imm & 0xFFFF)


class ScannerTests(unittest.TestCase):
    def make_dol(self, words):
        code = b"".join(struct.pack(">I", w) for w in words)
        data = bytearray(0x100 + len(code))
        struct.pack_into(">I", data, 0x00, 0x100)       # text[0] file offset
        struct.pack_into(">I", data, 0x48, 0x80010000) # text[0] virtual address
        struct.pack_into(">I", data, 0x90, len(code))  # text[0] size
        data[0x100:] = code
        return bytes(data)

    def test_parses_dol_text_section(self):
        dol = self.make_dol([ppc_d(36, 3, 4, 0x9C)])
        sections = parse_dol_text_sections(dol)
        self.assertEqual(len(sections), 1)
        self.assertEqual(sections[0].address, 0x80010000)
        self.assertEqual(sections[0].size, 4)

    def test_detects_constant_bit31_store(self):
        # lis r3,0x8000 ; stw r3,0x9C(r4)
        words = [ppc_d(15, 3, 0, 0x8000), ppc_d(36, 3, 4, 0x9C)]
        sections = parse_dol_text_sections(self.make_dol(words))
        result = scan_sections(sections, [])
        self.assertEqual(result["direct_constant_bit31_stores"], 1)
        self.assertEqual(result["hits"][0]["source_constant"], "0x80000000")

    def test_detects_copy_candidate_and_does_not_claim_object_identity(self):
        # lwz r0,0x9C(r3) ; stw r0,0x9C(r4)
        words = [ppc_d(32, 0, 3, 0x9C), ppc_d(36, 0, 4, 0x9C)]
        sections = parse_dol_text_sections(self.make_dol(words))
        result = scan_sections(sections, [])
        hit = result["hits"][0]
        self.assertEqual(result["copy_candidates_from_0x9C"], 1)
        self.assertTrue(hit["base_registers_differ"])
        self.assertEqual(hit["source_provenance"], "load_0x9C")

    def test_detects_partial_write_overlapping_field(self):
        # stb r2,0x9D(r8) touches byte 0x9D inside the +0x9C dword.
        words = [ppc_d(38, 2, 8, 0x9D)]
        sections = parse_dol_text_sections(self.make_dol(words))
        result = scan_sections(sections, [])
        self.assertEqual(result["store_count_touching_field"], 1)
        self.assertEqual(result["hits"][0]["mnemonic"], "stb")

    def test_branch_breaks_linear_provenance(self):
        # lis r3,0x8000 ; b +4 ; stw r3,0x9C(r4)
        branch = (18 << 26) | 4
        words = [ppc_d(15, 3, 0, 0x8000), branch, ppc_d(36, 3, 4, 0x9C)]
        sections = parse_dol_text_sections(self.make_dol(words))
        result = scan_sections(sections, [])
        self.assertEqual(result["direct_constant_bit31_stores"], 0)
        self.assertEqual(result["stores_with_unresolved_source"], 1)

    def test_stmw_field_register_is_calculated(self):
        # stmw r24,0x80(r3): r31 is stored at 0x9C.
        word = ppc_d(47, 24, 3, 0x80)
        sections = parse_dol_text_sections(self.make_dol([word]))
        result = scan_sections(sections, [])
        self.assertEqual(result["store_count_touching_field"], 1)
        hit = result["hits"][0]
        self.assertEqual(hit["source_register"], 31)
        self.assertEqual(hit["effective_field_displacement"], 0x9C)

    def test_oris_sets_bit31_without_constant_source(self):
        # oris r3,r0,0x8000 ; stw r3,0x9C(r4)   (rS=0, rA=3)
        words = [ppc_d(25, 0, 3, 0x8000), ppc_d(36, 3, 4, 0x9C)]
        sections = parse_dol_text_sections(self.make_dol(words))
        result = scan_sections(sections, [])
        self.assertEqual(result["bit31_stores_provados"], 1)
        self.assertEqual(result["direct_constant_bit31_stores"], 0)
        self.assertTrue(result["hits"][0]["bit31_set"])

    def test_rlwinm_can_clear_bit31(self):
        # rlwinm r3,r0,0,0,30 (mascara exclui o bit 31) ; stw r3,0x9C(r4)
        rlwinm = (21 << 26) | (0 << 21) | (3 << 16) | (0 << 11) | (0 << 6) | (30 << 1)
        words = [rlwinm, ppc_d(36, 3, 4, 0x9C)]
        sections = parse_dol_text_sections(self.make_dol(words))
        result = scan_sections(sections, [])
        self.assertFalse(result["hits"][0]["bit31_set"])
        self.assertEqual(result["bit31_stores_provados"], 0)

    def test_rejects_section_outside_file(self):
        dol = bytearray(self.make_dol([ppc_d(36, 3, 4, 0x9C)]))
        struct.pack_into(">I", dol, 0x90, 0x1000)
        with self.assertRaises(ValueError):
            parse_dol_text_sections(bytes(dol))


if __name__ == "__main__":
    unittest.main()
