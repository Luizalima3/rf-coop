// ===== 8023a830 FUN_8023a830 =====

void FUN_8023a830(void)

{
  if (DAT_80571668 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8023a840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_80571668)();
  return;
}
