# Hook at 0x80233834 (psq_st f13,0x8(r5),0,3 in FUN_802337A0).
# This is the LAST write of the draw matrix (translation col) before render.
# We replace it with: bl to our cave that (a) stores f13 pair normally,
# (b) if the mailbox valid!=0, adds dx/dy/dz to the translation floats
#     at r5+0x8 (X pair via psq_st covers +0x8/+0xC? psq writes TWO floats
#     with GQR0; the watchpoint hit was the X translation write).
#
# Simpler and safer approach: run the ORIGINAL store, then patch the two
# floats at r5+0x8 and r5+0xC (and +0x1C/+0x2C handled by other stores)
# when valid. Actually FUN_802337A0 writes the full matrix at several
# stores; the watchpoint showed PC 0x80233834 writing r5+0x8 = translation X.
# We hook ONLY 0x80233834: replace instruction with branch to cave; cave
# does the original psq_st, then adds mailbox dx to float at r5+0x8 and
# dz to r5+0x10? r5 offsets here: store 0x8 (f13), 0x10 (f14), 0x18 (f15).
# From the watchpoint evidence: translation X lands at r5+0x8.
# Y/Z translation: psq_st f14,0x10(r5) writes pair (Y and something);
# psq_st f15,0x18(r5) writes (Z, w). We add dx->r5+0x8, dy->r5+0x10,
# dz->r5+0x18 when valid.
#
# Mailbox 0x80408280 (NEW): +0 seq, +4 dx, +8 dy, +0xC dz, +0x10 valid.
#
# Instruction sizes: original at 0x80233834 = F1A50008 (psq_st f13,8(r5)).
# We branch 0x80233834 -> cave; cave executes psq_st f13,8(r5) (same
# encoding), adds the translations, then branches back to 0x80233838.
#
# IMPORTANT: r13 must not be clobbered (it is the small data anchor and
# psq_l uses GQR0 - we do not touch GQR). We use r14+ (nonvolatile in
# PPC, but available since the function saved them? NO - r14+ are callee
# saved; the function's prologue saved what it uses. Using r14 without
# saving would corrupt. Use only r0/r11/r12 (volatile) and f13 as is.
# Reading floats: use lfs on r5 offsets. Store with stfs (not psq) for
# the patched values to avoid GQR scaling issues - GQR0 is 3 (psq_st
# single precision? GQR0 default = 0x0000000C? for u16s...). The original
# psq_st f13,8(r5),0,3: GQR3 used, not GQR0. To be safe we re-execute the
# original psq_st (same GQR), then patch with lfs/stfs (these ignore GQR).

.globl ModDraw
ModDraw:
    .long   0xF1A50008              # original psq_st f13,8(r5),0,3 — binario cru
    lis     12, 0x8040
    ori     12, 12, 0x8280
    lwz     11, 0x10(12)            # valid
    cmplwi  11, 0
    beq     volta
    lfs     11, 0x04(12)            # dx
    lfs     0, 0x08(5)
    fadds   0, 0, 11
    stfs    0, 0x08(5)
    lfs     11, 0x08(12)            # dy
    lfs     0, 0x10(5)
    fadds   0, 0, 11
    stfs    0, 0x10(5)
    lfs     11, 0x0C(12)            # dz
    lfs     0, 0x18(5)
    fadds   0, 0, 11
    stfs    0, 0x18(5)
volta:
    # return to 0x80233838 (next original instruction)
    lis     12, 0x8023
    ori     12, 12, 0x3838
    mtctr   12
    bctr
