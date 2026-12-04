// ===== 801069f0 FUN_801069f0 =====

void FUN_801069f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}
