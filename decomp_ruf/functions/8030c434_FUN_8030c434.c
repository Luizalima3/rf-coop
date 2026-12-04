// ===== 8030c434 FUN_8030c434 =====

void FUN_8030c434(double param_1,double param_2,int param_3)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805777b8;
  if ((param_1 <= dVar2) && (dVar2 = (double)FLOAT_805777bc, dVar2 <= param_1)) {
    dVar2 = param_1;
  }
  dVar1 = (double)FLOAT_805777b8;
  if ((param_2 <= dVar1) && (dVar1 = (double)FLOAT_805777bc, dVar1 <= param_2)) {
    dVar1 = param_2;
  }
  if ((double)FLOAT_805777bc <= dVar1) {
    if ((dVar1 == (double)*(float *)(param_3 + 0x104)) &&
       (dVar2 == (double)*(float *)(param_3 + 0x108))) {
      return;
    }
    *(float *)(param_3 + 0x104) = (float)dVar1;
    *(float *)(param_3 + 0x108) = (float)dVar2;
    *(byte *)(param_3 + 0xa2) = *(byte *)(param_3 + 0xa2) | 8;
    return;
  }
  if (dVar2 == (double)*(float *)(param_3 + 0x108)) {
    return;
  }
  *(float *)(param_3 + 0x108) = (float)dVar2;
  *(byte *)(param_3 + 0xa2) = *(byte *)(param_3 + 0xa2) | 8;
  return;
}
