// ===== 8007f0c4 FUN_8007f0c4 =====

undefined4 FUN_8007f0c4(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  if ((uVar1 & 0x8000) == 0) {
    if ((uVar1 & 0x400) == 0) {
      if ((uVar1 & 0x800) == 0) {
        if (((uVar1 & 0x2000) == 0) && ((uVar1 & 0x1000) == 0)) {
          return 6;
        }
        if (param_2 == 0) {
          return 8;
        }
        return 9;
      }
    }
    if (param_2 == 0) {
      return 6;
    }
    return 7;
  }
  if ((uVar1 & 0x100000) != 0) {
    return 0x73;
  }
  if ((uVar1 & 0x200000) != 0) {
    return 0x6b;
  }
  if ((uVar1 & 0x400000) != 0) {
    return 0x6c;
  }
  if ((uVar1 & 0x800000) == 0) {
    return 0x6a;
  }
  return 0x6d;
}
