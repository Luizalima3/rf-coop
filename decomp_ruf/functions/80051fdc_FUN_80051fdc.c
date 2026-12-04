// ===== 80051fdc FUN_80051fdc =====

void FUN_80051fdc(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_80059e38();
  if (iVar1 != 0) {
    if ((param_1 & 0x10) != 0) {
      FUN_80052cf8();
    }
    if ((param_1 & 0x20) != 0) {
      FUN_80052e5c();
    }
    if ((param_1 & 0x40) != 0) {
      FUN_80052df8();
    }
    if ((param_1 & 1) != 0) {
      FUN_800520dc();
    }
    if ((param_1 & 8) != 0) {
      FUN_80052728();
    }
  }
  return;
}
