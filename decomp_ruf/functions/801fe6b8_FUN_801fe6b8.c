// ===== 801fe6b8 FUN_801fe6b8 =====

undefined4 FUN_801fe6b8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x9dc);
  iVar1 = FUN_801f88d0(iVar2);
  if (iVar1 != 0) {
    iVar1 = FUN_801f87c8(iVar2);
    if (iVar1 == 1) {
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0xd0),0);
    }
    else if ((iVar1 < 1) && (-1 < iVar1)) {
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0xd0),2);
    }
    FUN_80052dc0();
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x9dc) = 0;
  }
  return 1;
}
