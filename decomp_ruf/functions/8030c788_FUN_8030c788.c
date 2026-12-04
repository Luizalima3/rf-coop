// ===== 8030c788 FUN_8030c788 =====

void FUN_8030c788(double param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_805777b8;
  if ((param_1 <= dVar2) && (dVar2 = (double)FLOAT_805777bc, dVar2 <= param_1)) {
    dVar2 = param_1;
  }
  iVar1 = param_2 + param_3 * 4;
  if (dVar2 == (double)*(float *)(iVar1 + 0xec)) {
    return;
  }
  *(float *)(iVar1 + 0xec) = (float)dVar2;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}
