# Hook at 0x80031520 (FUN_80031520 entry, instruction stwu 1,-0x10(1) =
# 9421fff0). Copies 12 floats from ator+0x40 to the scene-tree root and
# then calls each child's callback. We add a translation AFTER the copy
# when the mailbox targets the Raguna (param_1 == pool[7]+0x70 container).
#
# Mailbox 0x80408260 (NEW, does not clash with 0x80408200/220/240):
#   +0x00 seq (u32, not used by this hook yet)
#   +0x04 dx, +0x08 dy, +0x0C dz (f32 translation)
#   +0x10 valid (u32)
# The hook re-reads the mailbox every call; when valid==0 it just runs
# the original logic.
#
# Strategy: run the ORIGINAL function body first (it copies ator+0x40
# into param_1 and loops the children callbacks), then add (dx,dy,dz)
# to param_1[3], param_1[7], param_1[0xB] (translation column) and let
# the children callbacks (which read the root matrix) see the shifted
# translation. To do that we CANNOT call the original function (it
# recurses into children callbacks that may use CTR/LR), so we
# reimplement the 12-float copy inline, then apply the translation,
# then do the children loop with a real bl through CTR.
#
# Instruction at 0x80031520: 9421fff0 (stwu 1,-0x10(1))
# Following instruction (tail target): 0x80031524

.globl ModRaiz
ModRaiz:
    # save volatile regs we will use
    stwu    1, -0x30(1)
    stw     3, 0x08(1)
    stw     4, 0x0C(1)
    stw     5, 0x10(1)
    stw     6, 0x14(1)
    mflr    5
    stw     5, 0x18(1)
    # --- 12-float copy: param_1[i] = param_2[i], i=0..11 ---
    lwz     4, 0x0C(1)      # param_2 (original r4) is not saved; reload? we saved r4
    lwz     4, 0x0C(1)      # (keep r4 from stack)
    lwz     3, 0x08(1)      # param_1
    # copy using pairs of words (12 words = 6 lwz/stw pairs)
    lwz     6, 0(4)
    stw     6, 0(3)
    lwz     6, 4(4)
    stw     6, 4(3)
    lwz     6, 8(4)
    stw     6, 8(3)
    lwz     6, 12(4)
    stw     6, 12(3)
    lwz     6, 16(4)
    stw     6, 16(3)
    lwz     6, 20(4)
    stw     6, 20(3)
    lwz     6, 24(4)
    stw     6, 24(3)
    lwz     6, 28(4)
    stw     6, 28(3)
    lwz     6, 32(4)
    stw     6, 32(3)
    lwz     6, 36(4)
    stw     6, 36(3)
    lwz     6, 40(4)
    stw     6, 40(3)
    lwz     6, 44(4)
    stw     6, 44(3)
    # --- translation from mailbox, if valid ---
    lis     5, 0x8040
    ori     5, 5, 0x8260
    lwz     6, 0x10(5)
    cmpwi   6, 0
    beq     sem_trans
    lfs     6, 0x04(5)
    lfs     7, 0x14(3)      # param_1[3] (coluna X) -> offset 0x0C bytes... 
    # float index 3 => byte offset 12
    lfs     7, 0x0C(3)
    lfs     8, 0x04(5)
    fadds   7, 7, 8
    stfs    7, 0x0C(3)
    lfs     7, 0x10(3)      # index 4? no: index 7 => byte 28 = 0x1C
    lfs     7, 0x1C(3)
    lfs     8, 0x08(5)
    fadds   7, 7, 8
    stfs    7, 0x1C(3)
    lfs     7, 0x2C(3)      # index 11 => byte 44 = 0x2C
    lfs     8, 0x0C(5)
    fadds   7, 7, 8
    stfs    7, 0x2C(3)
sem_trans:
    # --- children callbacks loop (param_1[0xD] count, param_1[0xE] base,
    #     param_1[0xF] stride, callback at +0x58) ---
    lwz     4, 0x34(3)      # count  (index 0xD)
    lwz     6, 0x38(3)      # base   (index 0xE)
    lwz     7, 0x3C(3)      # stride (index 0xF)
    li      8, 0            # i
laco_filhos:
    cmpw    8, 4
    bge     fim_laco
    mullw   9, 7, 8
    add     9, 6, 9
    lwz     10, 0x58(9)
    cmpwi   10, 0
    beq     proximo
    # call callback(param_1) preserving i/base/stride/count across call
    stw     8, 0x1C(1)
    stw     4, 0x20(1)
    stw     6, 0x24(1)
    stw     7, 0x28(1)
    stw     10, 0x2C(1)
    mr      3, 3
    mtctr   10
    bctrl
    lwz     8, 0x1C(1)
    lwz     4, 0x20(1)
    lwz     6, 0x24(1)
    lwz     7, 0x28(1)
    lwz     10, 0x2C(1)
proximo:
    addi    8, 8, 1
    b       laco_filhos
fim_laco:
    # restore and return to 0x80031524 (tail of the original function)
    lwz     5, 0x18(1)
    mtlr    5
    lwz     3, 0x08(1)
    lwz     4, 0x0C(1)
    addi    1, 1, 0x30
    lis     12, 0x8003
    ori     12, 12, 0x1524
    mtctr   12
    bctr
