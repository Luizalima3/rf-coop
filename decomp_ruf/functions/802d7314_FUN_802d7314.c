// ===== 802d7314 FUN_802d7314 =====

void FUN_802d7314(double param_1,int param_2)

{
  *(float *)(param_2 + 0x30) = (float)((double)*(float *)(param_2 + 0x30) + param_1);
  return;
}
