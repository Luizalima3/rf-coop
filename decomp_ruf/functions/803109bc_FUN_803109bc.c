// ===== 803109bc FUN_803109bc =====

undefined4 FUN_803109bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0xf4);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x10) + -1;
    *(int *)(iVar2 + 0x10) = iVar1;
    if ((iVar1 == 0) && (*(int *)(iVar2 + 0xc) == 2)) {
      (**(code **)(*(int *)(iVar2 + 0x1c) + 8))(iVar2);
    }
  }
  iVar2 = *(int *)(param_2 + 0xf8);
  if (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x10) + -1;
    *(int *)(iVar2 + 0x10) = iVar1;
    if (iVar1 == 0) {
      if (*(int *)(iVar2 + 0xc) == 2) {
        (**(code **)(*(int *)(iVar2 + 0x1c) + 8))();
      }
    }
    *(undefined4 *)(param_2 + 0xf8) = 0;
  }
  iVar1 = *(int *)(param_2 + 0xbc);
  iVar2 = *(int *)(iVar1 + 0x10) + -1;
  *(int *)(iVar1 + 0x10) = iVar2;
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0xc) == 2)) {
    (**(code **)(*(int *)(iVar1 + 0x1c) + 8))();
  }
  FUN_802de984((undefined4 *)(param_1 + 0x24),param_2);
  FUN_802de7f4((int *)(param_1 + 0x30),param_2);
  *(undefined4 *)(param_2 + 0xc) = 3;
  return 1;
}
