// ===== 80139538 FUN_80139538 =====

undefined4 FUN_80139538(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x5c0);
  iVar1 = FUN_801f88d0(iVar2);
  if (iVar1 != 0) {
    iVar1 = FUN_801f87c8(iVar2);
    if (iVar1 == 1) {
      FUN_80138f24(param_1,1);
    }
    else if ((iVar1 < 1) && (-1 < iVar1)) {
      FUN_80138f24(param_1,3);
      if (DAT_80571138 == 0) {
        FUN_8003c20c();
        DAT_80571124 = 0;
        FUN_80035b6c(0);
      }
    }
    else {
      FUN_80138f24(param_1,1);
    }
    FUN_80052dc0();
    *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x5c0) = 0;
  }
  return 1;
}
