// ===== 80192a34 FUN_80192a34 =====

undefined4 FUN_80192a34(int *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(*(int *)(DAT_80571398 + 0x38) + 0x20f);
  if (*(short *)(*(int *)(DAT_80571398 + 0x38) + 0x20c) == 0x2e8) {
    uVar1 = 0;
  }
  FUN_80100bb4(param_1,0,uVar1);
  return 1;
}
