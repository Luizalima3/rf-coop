// ===== 8020fb5c FUN_8020fb5c =====

void FUN_8020fb5c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8013ecb4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
  if (iVar1 != 0) {
    uVar2 = FUN_8013ece4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
    FUN_80040040(*(int *)(param_1 + 0x78),iVar1,uVar2);
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x4000000;
    iVar1 = FUN_8013ecb4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(iVar1 + 0x14);
  }
  return;
}
