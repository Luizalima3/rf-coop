// ===== 80045c98 FUN_80045c98 =====

void FUN_80045c98(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  iVar1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int *)(param_1 + 8) != 0) {
    iVar1 = param_1 + *(int *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = iVar1;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}
