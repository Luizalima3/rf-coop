// ===== 80108284 FUN_80108284 =====

undefined4 FUN_80108284(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x1c) + (uint)DAT_80499082;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (999 < (int)uVar1) {
    uVar1 = 999;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}
