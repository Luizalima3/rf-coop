// ===== 801bade8 FUN_801bade8 =====

bool FUN_801bade8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x28) + 0x18))();
  }
  iVar1 = FUN_800f857c((int *)(param_1 + 0x2c),1);
  if (iVar1 != 0) {
    FUN_801ba9a4(param_1);
  }
  return iVar1 != 0;
}
