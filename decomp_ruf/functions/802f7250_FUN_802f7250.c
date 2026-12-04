// ===== 802f7250 FUN_802f7250 =====

void FUN_802f7250(double param_1,int param_2,int param_3)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805775a8;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_805775ac, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  *(float *)(param_2 + param_3 * 4 + 0xd0) = (float)dVar1;
  return;
}
