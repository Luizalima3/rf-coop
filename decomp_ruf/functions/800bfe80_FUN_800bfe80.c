// ===== 800bfe80 FUN_800bfe80 =====

void FUN_800bfe80(int *param_1)

{
  param_1[0x282] = 8;
                    /* WARNING: Could not recover jumptable at 0x800bfeb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x54))((double)FLOAT_80572e78,param_1,DAT_804690b0,0,0);
  return;
}
