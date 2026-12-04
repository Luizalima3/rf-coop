// ===== 802f7168 FUN_802f7168 =====

void FUN_802f7168(double param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805775a8;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_805775ac, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  *(float *)(param_2 + 0xa4) = (float)dVar1;
  return;
}
