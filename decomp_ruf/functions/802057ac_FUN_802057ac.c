// ===== 802057ac FUN_802057ac =====

void FUN_802057ac(int param_1)

{
  int iVar1;
  
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xb98,0xe);
  iVar1 = FUN_80200098(*(int *)(param_1 + 0x1c));
  iVar1 = FUN_8011a4b4(iVar1);
  if (*(short *)(iVar1 + 0xbc) == 0x2e8) {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0x19);
  }
  else {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0xb);
  }
  iVar1 = FUN_80200098(*(int *)(param_1 + 0x1c));
  FUN_8011a004(iVar1,1);
  return;
}
