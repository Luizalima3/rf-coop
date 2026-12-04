// ===== 8007e210 FUN_8007e210 =====

void FUN_8007e210(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  param_1[0x54] = param_2;
                    /* WARNING: Could not recover jumptable at 0x8007e234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc0))(param_1,param_3,param_4,param_5,param_6);
  return;
}
