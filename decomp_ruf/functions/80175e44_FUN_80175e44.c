// ===== 80175e44 FUN_80175e44 =====

void FUN_80175e44(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8013ecb4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
  if (iVar1 != 0) {
    uVar2 = FUN_8013ece4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
    FUN_80040040(*(int *)(param_1 + 0x78),iVar1,uVar2);
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x4000000;
  }
  return;
}
