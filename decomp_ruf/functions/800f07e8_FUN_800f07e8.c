// ===== 800f07e8 FUN_800f07e8 =====

double FUN_800f07e8(int param_1)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (((*(byte *)(iVar2 + 0x358) >> 5 & 1) != 0) &&
     (fVar1 = *(float *)(iVar2 + 0xcf8), dVar3 = FUN_800b42e4(iVar2,(float *)(iVar2 + 0xcf4)),
     dVar3 < (double)fVar1)) {
    return -(double)*(float *)(param_1 + 0x7c);
  }
  return (double)FLOAT_80573ad8;
}
