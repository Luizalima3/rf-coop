// ===== 8022d648 FUN_8022d648 =====

void FUN_8022d648(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_8022c2b0();
  iVar2 = FUN_8022efe4();
  if (param_1[2] == iVar2) {
    iVar1 = param_1[3];
    param_1[3] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      iVar1 = param_1[4];
      iVar3 = param_1[5];
      if (iVar1 == 0) {
        *(int *)(iVar2 + 0x2f8) = iVar3;
      }
      else {
        *(int *)(iVar1 + 0x14) = iVar3;
      }
      if (iVar3 == 0) {
        *(int *)(iVar2 + 0x2f4) = iVar1;
      }
      else {
        *(int *)(iVar3 + 0x10) = iVar1;
      }
      param_1[2] = 0;
      if (*(int *)(iVar2 + 0x2d0) < *(int *)(iVar2 + 0x2d4)) {
        iVar1 = FUN_8022f0d0(iVar2);
        *(int *)(iVar2 + 0x2d0) = iVar1;
      }
      FUN_802300d0(param_1);
    }
  }
  FUN_8022c2d8();
  return;
}
