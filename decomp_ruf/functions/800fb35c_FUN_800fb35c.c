// ===== 800fb35c FUN_800fb35c =====

undefined4 FUN_800fb35c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80197508(*(int *)(param_1 + 0x24),param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_80197508(*(int *)(param_1 + 0x28),param_3);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x28) + 0x1c))
                        (*(int *)(param_1 + 0x24),param_2);
    }
  }
  else {
    uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x28) + 0x1c))
                      (*(int *)(param_1 + 0x28),param_2);
  }
  return uVar2;
}
