// ===== 80131b00 FUN_80131b00 =====

int FUN_80131b00(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = FUN_80197508(*(int *)(param_1 + 0x454),param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_80197508(*(int *)(param_1 + 0x458),param_3);
    if (iVar1 != 0) {
      iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x454) + 0x28) + 0x1c))
                        (*(int *)(param_1 + 0x454),param_2);
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x458) + 0x28) + 0x1c))
                      (*(int *)(param_1 + 0x458),0);
    iVar1 = FUN_8019774c(*(int *)(param_1 + 0x458),iVar2);
    if (*(int *)(param_1 + 0x8e0) << 1 <= iVar1) {
      iVar2 = 0;
    }
  }
  iVar1 = FUN_80131bec(param_1,param_2);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  return iVar2;
}
