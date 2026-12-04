// ===== 800d51c0 FUN_800d51c0 =====

undefined4 FUN_800d51c0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = FUN_800d5790(param_1);
  if (uVar1 == 0) {
    uVar1 = *(uint *)(param_1 + 0x72c);
    if (((int)(uVar1 << 3 | uVar1 >> 0x1d) < 0) && ((int)(uVar1 << 4 | uVar1 >> 0x1c) < 0)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
