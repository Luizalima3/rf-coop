// ===== 8030c538 FUN_8030c538 =====

void FUN_8030c538(double param_1,int param_2)

{
  if (param_1 == (double)*(float *)(param_2 + 0xa8)) {
    return;
  }
  *(float *)(param_2 + 0xa8) = (float)param_1;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}
