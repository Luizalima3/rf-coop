// ===== 8015e03c FUN_8015e03c =====

void FUN_8015e03c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8013ec7c(-0x7fb951c0,*(int *)(param_1 + 0xf8),0);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    iVar1 = FUN_8013ec7c(-0x7fb951c0,*(int *)(param_1 + 0xf8),0);
    FUN_80035740(uVar2,iVar1,0);
    FUN_800355ac(*(int *)(param_1 + 0x78),0);
  }
  return;
}
