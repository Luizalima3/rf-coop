// ===== 8030c558 FUN_8030c558 =====

void FUN_8030c558(double param_1,int param_2)

{
  if (param_1 == (double)*(float *)(param_2 + 0xac)) {
    return;
  }
  *(float *)(param_2 + 0xac) = (float)param_1;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}
