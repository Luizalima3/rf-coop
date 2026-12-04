// ===== 80298e74 FUN_80298e74 =====

void FUN_80298e74(void)

{
  uint uVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)0x0;
  uVar1 = (uint)DAT_8053debd;
  if ((uVar1 != 0x80) && (((&DAT_8053deb0)[uVar1 * 8] & 2) != 0)) {
    UNRECOVERED_JUMPTABLE = (code *)(&DAT_8053deac)[uVar1 * 2];
  }
  DAT_8053deb0 = 0;
  DAT_8053debc = 4;
  DAT_8053deb8 = 0;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80298ee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&DAT_8053de04,5,0xc,0);
  return;
}
