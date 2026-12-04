// ===== 801ce1a0 FUN_801ce1a0 =====

void FUN_801ce1a0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  uVar1 = 0;
  do {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x324) + iVar2) + 0x1a0))();
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar1 < 10);
  return;
}
