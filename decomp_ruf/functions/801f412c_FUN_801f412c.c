// ===== 801f412c FUN_801f412c =====

undefined1 FUN_801f412c(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(param_1 + 0xfd0) != *(int *)(param_1 + 0xfd4)) &&
     (*(int *)(param_1 + 0xfd0) != *(int *)(*(int *)(param_1 + 0xfd8) + 4))) {
    uVar1 = 1;
  }
  return uVar1;
}
