// ===== 801babe4 FUN_801babe4 =====

void FUN_801babe4(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    FUN_800f8388((undefined4 *)(param_1 + 0x2c));
  }
  return;
}
