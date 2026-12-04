// ===== 80159418 FUN_80159418 =====

void FUN_80159418(double param_1,int param_2)

{
  *(float *)(param_2 + 0x1c) = (float)((double)*(float *)(param_2 + 0x18) + param_1);
  FUN_80159888(param_2,1);
  return;
}
