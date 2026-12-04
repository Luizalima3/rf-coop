// ===== 801a043c FUN_801a043c =====

undefined4 FUN_801a043c(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_2 + 0x30);
  if ((uVar1 & 0x8000) == 0) {
    if ((uVar1 & 0x2000) != 0) {
      if (param_3 == 0) {
        return 8;
      }
      return 9;
    }
    if ((uVar1 & 0xc00) == 0) {
      return 6;
    }
    if (param_3 == 0) {
      return 6;
    }
    return 7;
  }
  if ((uVar1 & 0x100000) != 0) {
    return 0x6a;
  }
  if ((uVar1 & 0x200000) != 0) {
    return 0x6b;
  }
  if ((uVar1 & 0x400000) != 0) {
    return 0x6c;
  }
  if ((uVar1 & 0x800000) == 0) {
    return 6;
  }
  return 0x6d;
}
