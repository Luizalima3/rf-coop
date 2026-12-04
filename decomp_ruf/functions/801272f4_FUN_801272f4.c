// ===== 801272f4 FUN_801272f4 =====

void FUN_801272f4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xb9c,0xe);
  iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 0xf24);
  iVar1 = FUN_8011a4b4(*(int *)(param_1 + 0x1c) + 0x44);
  iVar2 = FUN_8012542c(*(int *)(param_1 + 0x1c));
  iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) +
                  (*(int *)(*(int *)(param_1 + 0x1c) + 0x430) + *(int *)(iVar2 + 0x10)) * 4);
  if (*(short *)(iVar1 + 0xbc) == 0x2e8) {
    iVar1 = FUN_80161f9c(iVar4,iVar2);
    if ((iVar1 == 0) || (*(short *)(iVar2 + 0xbc) == 0x2e8)) {
      FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x19);
    }
    else {
      FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x16);
    }
  }
  else if ((*(short *)(iVar2 + 0xbc) == 0x2e8) && (iVar3 = FUN_80161f9c(iVar2,iVar1), iVar3 != 0)) {
    FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0xc);
  }
  else {
    iVar1 = FUN_80161f9c(iVar2,iVar1);
    if ((iVar1 == 0) || (iVar1 = FUN_80161f9c(iVar4,iVar2), iVar1 == 0)) {
      FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x19);
    }
    else {
      FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x16);
    }
  }
  return;
}
