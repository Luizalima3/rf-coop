// ===== 800c9498 FUN_800c9498 =====

undefined4 FUN_800c9498(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (((uVar1 >> 0x1c == 1) && ((uVar1 >> 0x18 & 0xf) == 1)) && ((uVar1 & 0xffff) == 0x4a50)) {
    return 1;
  }
  return 0;
}
