// ===== 8008d23c FUN_8008d23c =====

undefined4 FUN_8008d23c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  
  bVar1 = false;
  if ((0x270 < param_1) && (param_1 < 0x276)) {
    bVar1 = true;
  }
  if (bVar1) {
    return 1;
  }
  bVar1 = false;
  if ((0x239 < param_1) && (param_1 < 0x250)) {
    bVar1 = true;
  }
  if (!bVar1) {
    bVar1 = false;
    if ((0x24f < param_1) && (param_1 < 0x266)) {
      bVar1 = true;
    }
    if (!bVar1) {
      return 0;
    }
  }
  if (param_2 == 0) {
    return 1;
  }
  if (param_3 == 1) {
    return 2;
  }
  if (param_3 == 2) {
    return 4;
  }
  if (param_3 == 3) {
    return 6;
  }
  if (param_3 == 4) {
    return 0xc;
  }
  return 1;
}
