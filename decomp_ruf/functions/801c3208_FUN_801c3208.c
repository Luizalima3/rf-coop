// ===== 801c3208 FUN_801c3208 =====

void FUN_801c3208(int param_1,float *param_2)

{
  *param_2 = *(float *)(param_1 + 0x48);
  param_2[1] = *(float *)(param_1 + 0x58);
  param_2[2] = *(float *)(param_1 + 0x68);
  FUN_802343e4(param_2,param_2);
  return;
}
