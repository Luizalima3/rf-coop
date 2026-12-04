// ===== 800fc708 FUN_800fc708 =====

void FUN_800fc708(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  iVar1 = FUN_800fb154(*(int *)(param_1 + 0x1c));
  FUN_80184584(iVar1,iVar3 + 0x44);
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xb98,0xe);
  iVar1 = FUN_8011a4b4(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x44);
  iVar5 = *(int *)(*(int *)(param_1 + 0x20) + 0x5c);
  FUN_800fa7c0(*(int *)(param_1 + 0x1c));
  iVar3 = FUN_800fa7c0(*(int *)(param_1 + 0x1c));
  iVar4 = *(int *)(*(int *)(iVar3 + 0x2c) +
                  (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x430) +
                  *(int *)(iVar3 + 0x10)) * 4);
  iVar2 = FUN_800fb154(*(int *)(param_1 + 0x1c));
  iVar2 = FUN_80197508(iVar2,iVar5);
  if (iVar2 == 0) {
    iVar2 = FUN_800fb154(*(int *)(param_1 + 0x1c));
    if (iVar3 == iVar2) {
      iVar1 = FUN_80161f9c(iVar4,iVar1);
      if ((iVar1 == 0) || (iVar1 = FUN_80161f9c(iVar5,iVar4), iVar1 == 0)) {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
      else {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,3);
      }
    }
    else if (*(short *)(iVar4 + 0xbc) == 0x2e8) {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0xc);
    }
    else {
      iVar1 = FUN_80161f9c(iVar4,iVar1);
      if (((iVar1 == 0) || (iVar1 = FUN_80161f9c(iVar5,iVar4), iVar1 == 0)) ||
         (*(short *)(iVar5 + 0xbc) != 0x2e8)) {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
      else {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x16);
      }
    }
  }
  else {
    iVar1 = FUN_80161f9c(iVar4,iVar1);
    if ((iVar1 == 0) || (iVar1 = FUN_80161f9c(iVar5,iVar4), iVar1 == 0)) {
      if (*(short *)(iVar4 + 0xbc) == 0x2e8) {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0xc);
      }
      else {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
    }
    else {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,3);
    }
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x434) = 1;
  return;
}
