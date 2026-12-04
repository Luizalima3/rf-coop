// ===== 8030c658 FUN_8030c658 =====

void FUN_8030c658(double param_1,int param_2)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805777b8;
  dVar1 = (double)(float)(param_1 + dVar2);
  if ((dVar1 <= dVar2) && (dVar2 = (double)FLOAT_805777bc, dVar2 <= dVar1)) {
    dVar2 = dVar1;
  }
  if (dVar2 == (double)*(float *)(param_2 + 0xbc)) {
    return;
  }
  *(float *)(param_2 + 0xbc) = (float)dVar2;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}
