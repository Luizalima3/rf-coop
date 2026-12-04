// ===== 8028d564 FUN_8028d564 =====

void FUN_8028d564(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_8053d53c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8028d590. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8053d53c)(6,param_1,param_2,param_3);
  return;
}
