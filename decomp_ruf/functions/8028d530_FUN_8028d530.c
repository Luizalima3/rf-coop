// ===== 8028d530 FUN_8028d530 =====

void FUN_8028d530(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  if (DAT_8053d53c == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x8028d55c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_8053d53c)(5,param_1,param_2,param_3);
  return;
}
