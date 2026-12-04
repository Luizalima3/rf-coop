// ===== 80289b40 FUN_80289b40 =====

void FUN_80289b40(void)

{
  int in_r8;
  
  if (in_r8 != 3) {
    FUN_80289ba4();
    return;
  }
  if (DAT_8050f7ec == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80289b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8050f7ec)();
  return;
}
