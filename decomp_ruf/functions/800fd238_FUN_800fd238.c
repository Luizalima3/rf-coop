// ===== 800fd238 FUN_800fd238 =====

void FUN_800fd238(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xb98,0xe);
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x5c);
  iVar1 = FUN_800fb154(*(int *)(param_1 + 0x1c));
  iVar1 = FUN_80197508(iVar1,iVar2);
  if (iVar1 == 0) {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,3);
  }
  else {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xc08,0xb);
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x434) = 1;
  return;
}
