// ===== 80166b84 FUN_80166b84 =====

void FUN_80166b84(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  
  if (*(int *)(param_2 + 0x100) == 8) {
    bVar1 = false;
    if ((*(int *)(param_2 + 0x1468) == 8) && (bVar3 = FUN_800b2fe8(param_2), bVar3 != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
  }
  else {
    iVar2 = FUN_800b3304();
    if (iVar2 != 0) {
      FUN_800b5248((double)FLOAT_80574bc8,param_2,8,1,0,0,0);
    }
  }
  return;
}
