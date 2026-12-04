// ===== 801f6798 FUN_801f6798 =====

void FUN_801f6798(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x28) + 0x1c))();
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  return;
}
