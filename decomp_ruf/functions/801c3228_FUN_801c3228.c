// ===== 801c3228 FUN_801c3228 =====

void FUN_801c3228(int param_1,float *param_2)

{
  *param_2 = *(float *)(param_1 + 0x40);
  param_2[1] = *(float *)(param_1 + 0x50);
  param_2[2] = *(float *)(param_1 + 0x60);
  FUN_802343e4(param_2,param_2);
  return;
}
