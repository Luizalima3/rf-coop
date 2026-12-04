// ===== 80125044 FUN_80125044 =====

undefined4 FUN_80125044(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80197508(*(int *)(param_1 + 0xc48),param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_80197508(*(int *)(param_1 + 0xc4c),param_3);
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc48) + 0x28) + 0x1c))
                        (*(int *)(param_1 + 0xc48),param_2);
    }
  }
  else {
    uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc4c) + 0x28) + 0x1c))
                      (*(int *)(param_1 + 0xc4c),param_2);
  }
  return uVar2;
}
