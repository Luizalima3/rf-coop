// ===== 801ffe28 FUN_801ffe28 =====

void FUN_801ffe28(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_802006f0(*(int *)(param_1 + 0x68));
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
    }
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_8020134c(*(int *)(param_1 + 0x28));
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  FUN_800f8388((undefined4 *)(param_1 + 0x2c));
  return;
}
