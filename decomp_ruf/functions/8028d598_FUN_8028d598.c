// ===== 8028d598 FUN_8028d598 =====

void FUN_8028d598(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_8053d53c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8028d5c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8053d53c)(7,param_1,param_2,param_3);
  return;
}
