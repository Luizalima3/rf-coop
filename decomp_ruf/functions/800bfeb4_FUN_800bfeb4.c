// ===== 800bfeb4 FUN_800bfeb4 =====

void FUN_800bfeb4(int *param_1)

{
  param_1[0x282] = 4;
                    /* WARNING: Could not recover jumptable at 0x800bfee4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,DAT_80468f50,0,0);
  return;
}
