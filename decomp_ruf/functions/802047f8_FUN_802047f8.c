// ===== 802047f8 FUN_802047f8 =====

void FUN_802047f8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xb98,0xe);
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x20);
  iVar4 = *(int *)(*(int *)(*(int *)(iVar1 + 0x68) + 0x2c) +
                  (*(int *)(*(int *)(iVar1 + 0x1c) + 0x430) +
                  *(int *)(*(int *)(iVar1 + 0x68) + 0x10)) * 4);
  iVar1 = FUN_80200098(iVar1);
  iVar1 = FUN_8011a4b4(iVar1);
  iVar2 = FUN_80197508(*(int *)(*(int *)(param_1 + 0x1c) + 0x68),iVar3);
  if (iVar2 == 0) {
    if (*(short *)(iVar4 + 0xbc) == 0x2e8) {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0xc);
    }
    else {
      iVar1 = FUN_80161f9c(iVar4,iVar1);
      if ((iVar1 == 0) || (iVar1 = FUN_80161f9c(iVar3,iVar4), iVar1 == 0)) {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
      else {
        FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x16);
      }
    }
  }
  else if (*(short *)(iVar1 + 0xbc) == 0x2e8) {
    if (*(short *)(iVar4 + 0xbc) == 0x2e8) {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x19);
    }
    else {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x16);
    }
  }
  else if (*(short *)(iVar4 + 0xbc) == 0x2e8) {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0xc);
  }
  else {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x16);
  }
  iVar1 = FUN_80200098(*(int *)(param_1 + 0x1c));
  FUN_8011a004(iVar1,0);
  return;
}
