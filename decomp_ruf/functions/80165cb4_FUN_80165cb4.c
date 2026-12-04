// ===== 80165cb4 FUN_80165cb4 =====

uint FUN_80165cb4(int param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x100) == 1) &&
     (FLOAT_80574b90 == *(float *)(*(int *)(param_1 + 0x70) + 0x54))) {
    FUN_800f17bc(param_1 + 0xf5c);
    FUN_800f1708((double)FLOAT_80574b94,param_1 + 0xf5c);
  }
  bVar1 = false;
  if ((*(int *)(param_1 + 0x1468) == 1) && (bVar2 = FUN_800b2fe8(param_1), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_800b5248((double)FLOAT_80574b8c,param_1,2,0,1,0,0);
  }
  if ((*(int *)(param_1 + 0x100) == 2) && ((*(byte *)(param_1 + 0x358) >> 6 & 1) != 0)) {
    FUN_800b5248((double)FLOAT_80574b8c,param_1,3,0,0,0,0);
  }
  iVar3 = 0;
  if ((*(int *)(param_1 + 0x1468) == 3) && (bVar2 = FUN_800b2fe8(param_1), bVar2 != 0)) {
    iVar3 = 1;
  }
  return (uint)-iVar3 >> 0x1f;
}
