// ===== 8030c4d8 FUN_8030c4d8 =====

void FUN_8030c4d8(double param_1,int param_2)

{
  if (param_1 == (double)*(float *)(param_2 + 0xfc)) {
    return;
  }
  *(float *)(param_2 + 0xfc) = (float)param_1;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 4;
  return;
}
