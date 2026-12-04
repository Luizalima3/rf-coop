// ===== 800fb074 FUN_800fb074 =====

void FUN_800fb074(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(*(int *)(param_1 + 0x70) + 0x18))();
    *(undefined4 *)(param_1 + 0x30) = 0;
    FUN_800f8388((undefined4 *)(param_1 + 0x34));
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      *(undefined4 *)(param_1 + 0x28) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  return;
}
