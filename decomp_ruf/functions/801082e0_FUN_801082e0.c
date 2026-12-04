// ===== 801082e0 FUN_801082e0 =====

undefined4 FUN_801082e0(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x20) + (uint)DAT_80499084;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (999 < (int)uVar1) {
    uVar1 = 999;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}
