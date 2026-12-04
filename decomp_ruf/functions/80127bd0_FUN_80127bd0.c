// ===== 80127bd0 FUN_80127bd0 =====

void FUN_80127bd0(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xb9c,0xe);
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0xf24);
  iVar1 = FUN_8011a4b4(*(int *)(param_1 + 0x1c) + 0x44);
  iVar1 = FUN_80125044(*(int *)(param_1 + 0x1c),iVar1,iVar2);
  iVar2 = FUN_80197508(*(int *)(*(int *)(param_1 + 0x1c) + 0xc48),iVar2);
  if (iVar2 == 0) {
    FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x11);
  }
  else if (iVar1 == 0) {
    FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0xc0c,0x19);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x1c);
    if (*(int *)(iVar1 + 0xc44) == 0) {
      FUN_8020f18c(iVar1 + 0xc0c,0xf);
    }
    else {
      FUN_8020f18c(iVar1 + 0xc0c,0x10);
    }
  }
  return;
}
