// ===== 8020134c FUN_8020134c =====

void FUN_8020134c(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_802024e4(*(int *)(param_1 + 0x2c));
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_80202704(*(int *)(param_1 + 0x30));
    iVar1 = *(int *)(param_1 + 0x30);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}
