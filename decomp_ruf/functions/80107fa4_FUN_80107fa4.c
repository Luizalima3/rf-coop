// ===== 80107fa4 FUN_80107fa4 =====

undefined4 FUN_80107fa4(int *param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)(*(int *)(DAT_80571398 + 0x38) + 0x2c) + (uint)DAT_804990a0;
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (99 < (int)uVar1) {
    uVar1 = 99;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}
