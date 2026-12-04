// ===== 8030c738 FUN_8030c738 =====

void FUN_8030c738(double param_1,int param_2,int param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_805777b8;
  dVar2 = (double)(float)(param_1 + dVar3);
  if ((dVar2 <= dVar3) && (dVar3 = (double)FLOAT_805777bc, dVar3 <= dVar2)) {
    dVar3 = dVar2;
  }
  iVar1 = param_2 + param_3 * 4;
  if (dVar3 == (double)*(float *)(iVar1 + 0xdc)) {
    return;
  }
  *(float *)(iVar1 + 0xdc) = (float)dVar3;
  *(byte *)(param_2 + 0xa2) = *(byte *)(param_2 + 0xa2) | 0x10;
  return;
}
