// ===== 8020607c FUN_8020607c =====

void FUN_8020607c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xb98,0xe);
  iVar1 = FUN_802001cc(*(int *)(param_1 + 0x1c));
  iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x20);
  iVar2 = FUN_80200098(*(int *)(param_1 + 0x1c));
  iVar2 = FUN_8011a4b4(iVar2);
  iVar3 = FUN_80197508(*(int *)(*(int *)(param_1 + 0x1c) + 0x68),iVar3);
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar1 == *(int *)(*(int *)(iVar3 + 0x28) + 0x2c)) {
      if (*(short *)(iVar2 + 0xbc) == 0x2e8) {
        FUN_8020f18c(*(int *)(iVar3 + 0x1c) + 0xc08,0x16);
      }
      else {
        FUN_8020f18c(*(int *)(iVar3 + 0x1c) + 0xc08,0xd);
      }
    }
    else if (*(short *)(iVar2 + 0xbc) == 0x2e8) {
      FUN_8020f18c(*(int *)(iVar3 + 0x1c) + 0xc08,0x16);
    }
    else {
      FUN_8020f18c(*(int *)(iVar3 + 0x1c) + 0xc08,0xd);
    }
  }
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0xd);
  iVar1 = FUN_80200098(*(int *)(param_1 + 0x1c));
  FUN_8011a004(iVar1,1);
  return;
}
