import struct
import sys
import unittest
from pathlib import Path

DIAGNOSTICO = Path(__file__).resolve().parents[1] / "diagnostico"
sys.path.insert(0, str(DIAGNOSTICO))
from varrer_escritas_9c import parse_dol_text_sections, scan_sections, \
    _rotacionado_inclui_bit31, _mascara_rlwinm


def ppc_d(op, rt, ra, imm):
    """D-form. Para ori/oris/xori/xoris, `ra` e o destino (campo rA)."""
    return ((op & 0x3F) << 26) | ((rt & 31) << 21) | ((ra & 31) << 16) | (imm & 0xFFFF)


def ppc_x(op, rs, ra, rb, xo, rc=0):
    """X-form: opcode 31."""
    return (op << 26) | ((rs & 31) << 21) | ((ra & 31) << 16) | ((rb & 31) << 11) | ((xo & 0x3FF) << 1) | rc


def ppc_m(op, rs, ra, sh, mb, me, rc=0):
    """M-form (rlwinm=21, rlwimi=20)."""
    return (op << 26) | ((rs & 31) << 21) | ((ra & 31) << 16) | ((sh & 31) << 11) | ((mb & 31) << 6) | ((me & 31) << 1) | rc


STW = lambda rt, ra, disp=0x9C: ppc_d(36, rt, ra, disp)
LWZ9C = lambda rt, ra: ppc_d(32, rt, ra, 0x9C)


def run_words(words):
    code = b"".join(struct.pack(">I", w) for w in words)
    data = bytearray(0x100 + len(code))
    struct.pack_into(">I", data, 0x00, 0x100)
    struct.pack_into(">I", data, 0x48, 0x80010000)
    struct.pack_into(">I", data, 0x90, len(code))
    data[0x100:] = code
    sections = parse_dol_text_sections(bytes(data))
    return scan_sections(sections, [])


def hit0(words):
    result = run_words(words)
    return result, result["hits"][0]


class ScannerTests(unittest.TestCase):
    def test_parses_dol_text_section(self):
        dol_words = [STW(3, 4)]
        code = b"".join(struct.pack(">I", w) for w in dol_words)
        data = bytearray(0x100 + len(code))
        struct.pack_into(">I", data, 0x00, 0x100)
        struct.pack_into(">I", data, 0x48, 0x80010000)
        struct.pack_into(">I", data, 0x90, len(code))
        data[0x100:] = code
        sections = parse_dol_text_sections(bytes(data))
        self.assertEqual(len(sections), 1)
        self.assertEqual(sections[0].address, 0x80010000)
        self.assertEqual(sections[0].size, 4)

    # ------------------------------------------------------------------
    # Mascara rlwinm
    # ------------------------------------------------------------------

    def test_mascara_mb0_me30_inclui_bit31(self):
        # MB=0 => faixa comeca no bit PowerPC 0 (bit numerico 31).
        self.assertTrue(_rotacionado_inclui_bit31(0, 0, 30))
        self.assertTrue(_mascara_rlwinm(0, 30) & 0x80000000)

    def test_mascara_mb1_me31_exclui_bit31(self):
        self.assertFalse(_rotacionado_inclui_bit31(0, 1, 31))
        self.assertFalse(_mascara_rlwinm(1, 31) & 0x80000000)

    def test_mascara_circular_inclui_bit31(self):
        # MB > ME: faixa circular sempre inclui o bit PowerPC 0.
        self.assertTrue(_rotacionado_inclui_bit31(0, 28, 2))

    def test_rlwinm_mb1_me31_elimina_bit31(self):
        # r0 desconhecido; rlwinm r3,r0,0,1,31 ; stw r3,0x9C(r4)
        rlwinm = ppc_m(21, 0, 3, 0, 1, 31)
        result, hit = hit0([rlwinm, STW(3, 4)])
        self.assertIs(hit["bit31_set"], False)
        self.assertEqual(result["bit31_stores_provados"], 0)
        self.assertEqual(result["bit31_stores_provados_cleared"], 1)

    def test_rlwinm_mb0_me30_preserva_posicao_sinal(self):
        # lis r3,0x8000; rlwinm r3,r3,0,0,30 (rS=3,rA=3): bit31 do resultado
        # = bit31 da origem (SH=0, mascara inclui o bit PowerPC 0).
        lis = ppc_d(15, 3, 0, 0x8000)
        rlwinm = ppc_m(21, 3, 3, 0, 0, 30)
        result, hit = hit0([lis, rlwinm, STW(3, 4)])
        self.assertIs(hit["bit31_set"], True)

    def test_rlwinm_rotaciona_bit_para_posicao_sinal(self):
        # lis r3,0x4000 (bit 30); rlwinm r5,r3,1,31,31 (rot 1: bit30 -> bit31);
        # mascara MB=ME=31 => so bit PowerPC 31 (numerico 0)... use MB=ME=0
        lis = ppc_d(15, 3, 0, 0x4000)
        rlwinm = ppc_m(21, 3, 5, 1, 0, 0)  # SH=1, mascara so bit PowerPC 0
        result, hit = hit0([lis, rlwinm, STW(5, 4)])
        self.assertIs(hit["bit31_set"], True)

    def test_rlwinm_origem_desconhecida_nao_inventa(self):
        # rlwinm r3,r0,0,0,30 com r0 desconhecido: bit31 = bit31 de r0 = None.
        rlwinm = ppc_m(21, 0, 3, 0, 0, 30)
        result, hit = hit0([rlwinm, STW(3, 4)])
        self.assertNotIn("bit31_set", hit)

    def test_rlwinm_origem_constante(self):
        lis = ppc_d(15, 3, 0, 0x4000)
        rlwinm = ppc_m(21, 3, 5, 0, 0, 30)  # SH=0, preserva bit31=0
        result, hit = hit0([lis, rlwinm, STW(5, 4)])
        self.assertIs(hit["bit31_set"], False)
        # Valor integral conhecido: lis produz 0x40000000 e a mascara
        # MB=0..ME=30 zera apenas o bit de sinal.
        self.assertEqual(hit["source_constant"], "0x40000000")

    def test_rlwinm_constante_bit31(self):
        lis = ppc_d(15, 3, 0, 0x8000)
        rlwinm = ppc_m(21, 3, 5, 0, 0, 30)
        result, hit = hit0([lis, rlwinm, STW(5, 4)])
        self.assertIs(hit["bit31_set"], True)

    # ------------------------------------------------------------------
    # rlwimi
    # ------------------------------------------------------------------

    def test_rlwimi_preserva_bit31_do_destino_fora_da_mascara(self):
        # destino rA=4 com bit31 provado True (oris em r4),
        # origem rS=0 constante zero, mascara MB=1..ME=31 (nao inclui bit31).
        setup = [
            ppc_d(25, 0, 4, 0x8000),   # oris r4,r0,0x8000 -> bit31 True
            ppc_d(28, 0, 0, 0),        # andi. r0,r0,0 -> const zero (nao toca r4)
            ppc_m(20, 0, 4, 0, 1, 31), # rlwimi r4,r0,0,1,31
        ]
        result, hit = hit0(setup + [STW(4, 5)])
        self.assertIs(hit["bit31_set"], True)

    def test_rlwimi_bit31_da_origem_quando_mascara_inclui(self):
        setup = [
            ppc_d(15, 3, 0, 0x8000),          # lis r3,0x8000 (const)
            ppc_d(24, 3, 4, 0),               # ori r4,r3,0 -> copia de const
            ppc_m(20, 4, 5, 0, 0, 31),        # rlwimi r5,r4,0,0,31 (mascara completa)
        ]
        result, hit = hit0(setup + [STW(5, 6)])
        self.assertIs(hit["bit31_set"], True)
        self.assertEqual(hit["source_provenance"], "derived")

    def test_rlwimi_com_constante_zero_preserva_bit31_do_destino(self):
        # destino r4 = lis 0x8000 (const); origem rS=3 const zero;
        # mascara nao inclui bit31 => bit31 preservado do destino (True).
        setup = [
            ppc_d(15, 4, 0, 0x8000),   # lis r4,0x8000
            ppc_d(14, 0, 3, 0),        # addi r3,r0,0 -> const 0
            ppc_m(20, 3, 4, 0, 1, 31), # rlwimi r4,r3,0,1,31
        ]
        result, hit = hit0(setup + [STW(4, 5)])
        self.assertIs(hit["bit31_set"], True)

    # ------------------------------------------------------------------
    # andi. / andis.
    # ------------------------------------------------------------------

    def test_andi_produz_bit31_zero(self):
        # andi. r3,r4,0xFFFF ; stw r3,0x9C(r5)
        words = [ppc_d(28, 4, 3, 0xFFFF), STW(3, 5)]
        result, hit = hit0(words)
        self.assertIs(hit["bit31_set"], False)

    def test_andis_bit15_do_imediato_zerado_bit31_zero(self):
        # andis. r3,r4,0x7FFF -> parte alta <= 0x7FFF... => bit31 = 0.
        words = [ppc_d(29, 4, 3, 0x7FFF), STW(3, 5)]
        result, hit = hit0(words)
        self.assertIs(hit["bit31_set"], False)

    def test_andis_bit15_do_imediato_ligado_preserva_origem(self):
        # andis. r3,r4,0x8000: bit31 resultado = bit31 de r4.
        # r4 desconhecido => None.
        words = [ppc_d(29, 4, 3, 0x8000), STW(3, 5)]
        result, hit = hit0(words)
        self.assertNotIn("bit31_set", hit)

    def test_andis_bit15_ligado_com_origem_verdadeira(self):
        setup = [ppc_d(15, 4, 0, 0x8000), ppc_d(29, 4, 3, 0x8000), STW(3, 5)]
        result, hit = hit0(setup)
        self.assertIs(hit["bit31_set"], True)

    def test_andis_imediato_zero_e_copia(self):
        # andis. r3,r4,0 = copia exata (nao constante inventada).
        setup = [LWZ9C(4, 9), ppc_d(29, 4, 3, 0), STW(3, 5)]
        result, hit = hit0(setup)
        self.assertEqual(hit["source_provenance"], "load_0x9C")
        self.assertEqual(result["exact_copy_stores_from_0x9C"], 1)

    # ------------------------------------------------------------------
    # and / andc X-form
    # ------------------------------------------------------------------

    def test_and_xform_decodificado_pelo_xo_correto(self):
        # and r3,r4,r5 (XO 28); r4 bit31 True, r5 bit31 False => resultado False.
        setup = [
            ppc_d(15, 4, 0, 0x8000),   # lis r4 -> bit31 True
            ppc_d(15, 5, 0, 0x1000),   # lis r5 -> bit31 False
            ppc_x(31, 4, 3, 5, 28),    # and r3,r4,r5
        ]
        result, hit = hit0(setup + [STW(3, 6)])
        self.assertIs(hit["bit31_set"], False)

    def test_andc_xform_decodificado_pelo_xo_correto(self):
        # andc r3,r4,r5 (XO 60); r4 True, r5 False => resultado True.
        setup = [
            ppc_d(15, 4, 0, 0x8000),
            ppc_d(15, 5, 0, 0x1000),
            ppc_x(31, 4, 3, 5, 60),
        ]
        result, hit = hit0(setup + [STW(3, 6)])
        self.assertIs(hit["bit31_set"], True)

    def test_andc_operando_desconhecido_nao_produz_verdadeiro(self):
        # andc r3,r4,r5 com r4 desconhecido e r5 False => b31 = None.
        setup = [ppc_d(15, 5, 0, 0x1000), ppc_x(31, 4, 3, 5, 60)]
        result, hit = hit0(setup + [STW(3, 6)])
        self.assertNotIn("bit31_set", hit)

    def test_andc_segundo_operando_verdadeiro_produz_falso(self):
        setup = [ppc_d(15, 5, 0, 0x8000), ppc_x(31, 4, 3, 5, 60)]
        result, hit = hit0(setup + [STW(3, 6)])
        self.assertIs(hit["bit31_set"], False)

    def test_andc_segundo_operando_falso_preserva_primeiro(self):
        # r4 derivado de +0x9C (bit31 desconhecido); r5 False => preserva None.
        setup = [LWZ9C(4, 9), ppc_d(15, 5, 0, 0x1000), ppc_x(31, 4, 3, 5, 60)]
        result, hit = hit0(setup + [STW(3, 6)])
        self.assertNotIn("bit31_set", hit)
        self.assertEqual(hit["source_provenance"], "derived")

    def test_and_com_operando_falso_produz_falso(self):
        setup = [LWZ9C(4, 9), ppc_d(15, 5, 0, 0x1000), ppc_x(31, 4, 3, 5, 28)]
        result, hit = hit0(setup + [STW(3, 6)])
        self.assertIs(hit["bit31_set"], False)
        self.assertEqual(hit["source_provenance"], "derived")

    # ------------------------------------------------------------------
    # or / mr / copias
    # ------------------------------------------------------------------

    def test_or_registradores_diferentes_nao_e_copia(self):
        # or r3,r4,r5 com r4 linhagem +0x9C => derived, nao copy.
        setup = [LWZ9C(4, 9), ppc_x(31, 4, 3, 5, 444)]
        result, hit = hit0(setup + [STW(3, 6)])
        self.assertEqual(hit["source_provenance"], "derived")
        self.assertEqual(result["exact_copy_stores_from_0x9C"], 0)
        self.assertEqual(result["derived_stores_from_0x9C"], 1)

    def test_mr_e_copia_exata(self):
        # lwz r4,0x9C(r9) ; or r3,r4,r4 (mr) ; stw r3,0x9C(r5)
        setup = [LWZ9C(4, 9), ppc_x(31, 4, 3, 4, 444)]
        result, hit = hit0(setup + [STW(3, 6)])
        self.assertEqual(hit["source_provenance"], "load_0x9C")
        self.assertEqual(result["exact_copy_stores_from_0x9C"], 1)

    def test_ori_imediato_zero_preserva_copia_exata(self):
        setup = [LWZ9C(4, 9), ppc_d(24, 4, 3, 0), STW(3, 6)]
        result, hit = hit0(setup)
        self.assertEqual(result["exact_copy_stores_from_0x9C"], 1)
        self.assertEqual(hit["source_provenance"], "load_0x9C")

    def test_ori_imediato_naozero_deriva(self):
        setup = [LWZ9C(4, 9), ppc_d(24, 4, 3, 1), STW(3, 6)]
        result, hit = hit0(setup)
        self.assertEqual(hit["source_provenance"], "derived")
        self.assertEqual(result["exact_copy_stores_from_0x9C"], 0)
        self.assertEqual(result["derived_stores_from_0x9C"], 1)
        self.assertIn("transform_chain", hit)

    def test_xoris_inverte_bit31(self):
        setup = [ppc_d(15, 3, 0, 0x8000), ppc_d(27, 3, 5, 0x8000), STW(5, 6)]
        result, hit = hit0(setup)
        self.assertIs(hit["bit31_set"], False)

    def test_addi_zero_e_copia(self):
        # lwz r4,0x9C(r9); addi r3,r4,0 (0x38640000) = copia exata de r4.
        setup = [LWZ9C(4, 9), 0x38640000, STW(3, 6)]
        result, hit = hit0(setup)
        self.assertEqual(result["exact_copy_stores_from_0x9C"], 1)
        self.assertEqual(hit["source_provenance"], "load_0x9C")

    # ------------------------------------------------------------------
    # Constante integral vs bit conhecido
    # ------------------------------------------------------------------

    def test_bit_conhecido_nao_vira_constante_integral(self):
        # oris r3,r0,0x8000 (rS=0, sem estado): bit31 True, kind unknown.
        words = [ppc_d(25, 0, 3, 0x8000), STW(3, 4)]
        result, hit = hit0(words)
        self.assertIs(hit["bit31_set"], True)
        self.assertNotIn("source_constant", hit)
        self.assertEqual(hit["source_provenance"], "unknown")

    def test_or_com_constante_zero_nao_inventa_constante(self):
        # or r3,r0,r5 com r5 const zero e r0 desconhecido => nao constante.
        setup = [ppc_d(14, 0, 5, 0), ppc_x(31, 0, 3, 5, 444)]
        result, hit = hit0(setup + [STW(3, 6)])
        self.assertNotIn("source_constant", hit)
        self.assertNotIn("bit31_set", hit)

    def test_valor_com_um_bit_conhecido_nao_e_constante(self):
        # oris r3,r4,0x8000 com r4 = load_0x9C: bit31 True mas kind derived.
        setup = [LWZ9C(4, 9), ppc_d(25, 4, 3, 0x8000), STW(3, 6)]
        result, hit = hit0(setup)
        self.assertEqual(hit["source_provenance"], "derived")
        self.assertIs(hit["bit31_set"], True)
        self.assertNotIn("source_constant", hit)

    # ------------------------------------------------------------------
    # Identidade de objeto / reatribuicao de GPR
    # ------------------------------------------------------------------

    def test_reatribuicao_de_gpr_nao_prova_identidade(self):
        # lwz r4,0x9C(r9) ; addi r9,r0,0x10 (r9 reatribuido) ; stw r4,0x9C(r9)
        setup = [LWZ9C(4, 9), ppc_d(14, 0, 9, 0x10), STW(4, 9)]
        result, hit = hit0(setup)
        self.assertEqual(hit["source_provenance"], "load_0x9C")
        # Mesmo numero de registrador base NAO prova mesmo objeto:
        # o scanner marca a identificacao de objeto como nao comprovada.
        self.assertEqual(result["object_identity_unproven"], 1)
        self.assertEqual(hit["base_registers_differ"], False)

    def test_bases_diferentes_registradas(self):
        setup = [LWZ9C(4, 9), STW(4, 10)]
        result, hit = hit0(setup)
        self.assertIs(hit["base_registers_differ"], True)

    def test_store_derivado_permite_identificar_como_derivado(self):
        # lwz r4,0x9C(r9); rlwinm r4,r4,0,0,30 (0x5484003C); stw r4,0x9C(r9).
        # SH=0 e mascara MB=0..ME=30: o bit 31 do resultado vem da origem,
        # que e desconhecida => bit31 None (nao inventa). Prova de linhagem
        # derivada com cadeia e registro do carregamento original.
        setup = [LWZ9C(4, 9), 0x5484003C, STW(4, 9)]
        result, hit = hit0(setup)
        self.assertEqual(hit["source_provenance"], "derived")
        self.assertNotIn("bit31_set", hit)
        self.assertEqual(hit["load_base_register"], 9)
        self.assertIn("load_pc", hit)
        self.assertIn("rlwinm", hit["transform_chain"])

    # ------------------------------------------------------------------
    # Casos originais (regressao)
    # ------------------------------------------------------------------

    def test_detects_constant_bit31_store(self):
        # lis r3,0x8000 ; stw r3,0x9C(r4)
        words = [ppc_d(15, 3, 0, 0x8000), STW(3, 4)]
        result = run_words(words)
        self.assertEqual(result["direct_constant_bit31_stores"], 1)
        self.assertEqual(result["hits"][0]["source_constant"], "0x80000000")

    def test_detects_copy_candidate_and_does_not_claim_object_identity(self):
        # lwz r0,0x9C(r3) ; stw r0,0x9C(r4)
        words = [LWZ9C(0, 3), STW(0, 4)]
        result = run_words(words)
        hit = result["hits"][0]
        self.assertEqual(result["exact_copy_stores_from_0x9C"], 1)
        self.assertTrue(hit["base_registers_differ"])
        self.assertEqual(hit["source_provenance"], "load_0x9C")

    def test_detects_partial_write_overlapping_field(self):
        words = [ppc_d(38, 2, 8, 0x9D)]
        result = run_words(words)
        self.assertEqual(result["store_count_touching_field"], 1)
        self.assertEqual(result["hits"][0]["mnemonic"], "stb")

    def test_branch_breaks_linear_provenance(self):
        branch = (18 << 26) | 4
        words = [ppc_d(15, 3, 0, 0x8000), branch, STW(3, 4)]
        result = run_words(words)
        self.assertEqual(result["direct_constant_bit31_stores"], 0)
        self.assertEqual(result["stores_with_unresolved_source"], 1)

    def test_stmw_field_register_is_calculated(self):
        word = ppc_d(47, 24, 3, 0x80)
        result = run_words([word])
        self.assertEqual(result["store_count_touching_field"], 1)
        hit = result["hits"][0]
        self.assertEqual(hit["source_register"], 31)
        self.assertEqual(hit["effective_field_displacement"], 0x9C)

    def test_oris_sets_bit31_without_constant_source(self):
        # oris r3,r0,0x8000 ; stw r3,0x9C(r4)   (rS=0, rA=3)
        words = [ppc_d(25, 0, 3, 0x8000), STW(3, 4)]
        result = run_words(words)
        self.assertEqual(result["bit31_stores_provados"], 1)
        self.assertEqual(result["direct_constant_bit31_stores"], 0)
        self.assertTrue(result["hits"][0]["bit31_set"])

    def test_rejects_section_outside_file(self):
        code = struct.pack(">I", STW(3, 4))
        data = bytearray(0x100 + len(code))
        struct.pack_into(">I", data, 0x00, 0x100)
        struct.pack_into(">I", data, 0x48, 0x80010000)
        struct.pack_into(">I", data, 0x90, 0x1000)
        data[0x100:] = code
        with self.assertRaises(ValueError):
            parse_dol_text_sections(bytes(data))


if __name__ == "__main__":
    unittest.main()
