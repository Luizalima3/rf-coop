// ===== 802d7304 FUN_802d7304 =====

void FUN_802d7304(double param_1,int param_2)

{
  *(float *)(param_2 + 0x2c) = (float)((double)*(float *)(param_2 + 0x2c) + param_1);
  return;
}
