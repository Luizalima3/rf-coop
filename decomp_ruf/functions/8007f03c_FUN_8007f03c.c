// ===== 8007f03c FUN_8007f03c =====

undefined4 FUN_8007f03c(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  if ((uVar1 & 0x8000) != 0) {
    if ((uVar1 & 0x100000) != 0) {
      return 0xffffffff;
    }
    if ((uVar1 & 0x200000) == 0) {
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  if (param_2 != 0) {
    return 0x7db;
  }
  if ((uVar1 & 0x400) != 0) {
    return 0x7d7;
  }
  if ((uVar1 & 0x800) != 0) {
    return 0x7d8;
  }
  if ((uVar1 & 0x1000) != 0) {
    return 0x7d9;
  }
  if ((uVar1 & 0x2000) == 0) {
    return 0xffffffff;
  }
  return 0x7da;
}
