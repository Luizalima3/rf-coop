// ===== 800dc5ac FUN_800dc5ac =====

void FUN_800dc5ac(int param_1)

{
  int iVar1;
  
  while (iVar1 = *(int *)(param_1 + 8) * 0x1c, *(int *)(param_1 + iVar1 + 0x14) != 0) {
    iVar1 = FUN_8007b09c((int *)(param_1 + iVar1 + 0xc));
    FUN_800dae3c(iVar1,1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}
