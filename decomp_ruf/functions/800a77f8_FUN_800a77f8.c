// ===== 800a77f8 FUN_800a77f8 =====

undefined4 FUN_800a77f8(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_800a51f8(0x13,0xffffffff);
  if (((int)uVar1 < 6) || (0xb < (int)uVar1)) {
    if (((int)uVar1 < 0xc) || (0x11 < (int)uVar1)) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
