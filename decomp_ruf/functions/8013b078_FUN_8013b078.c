// ===== 8013b078 FUN_8013b078 =====

void FUN_8013b078(int param_1)

{
  int iVar1;
  
  FUN_801f0ff4(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  return;
}
