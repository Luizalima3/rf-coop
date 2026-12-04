// ===== 80296ee8 FUN_80296ee8 =====

void FUN_80296ee8(void)

{
  if (DAT_8053dec0 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80296f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8053dec0)();
  return;
}
