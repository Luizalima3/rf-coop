// ===== 80162f5c FUN_80162f5c =====

undefined4 FUN_80162f5c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if ((0 < param_2) && (param_2 < 0x19)) {
    return 1;
  }
  if ((0x29 < param_2) && (param_2 < 0x2b)) {
    return 3;
  }
  if ((0x2a < param_2) && (param_2 < 0x38)) {
    return 3;
  }
  if ((0x37 < param_2) && (param_2 < 0x65)) {
    return 3;
  }
  if ((100 < param_2) && (param_2 < 0x66)) {
    return 3;
  }
  if ((0x65 < param_2) && (param_2 < 0x67)) {
    return 3;
  }
  if ((0x66 < param_2) && (param_2 < 0x68)) {
    return 0;
  }
  if (param_2 < 0x68) {
    return 0xffffffff;
  }
  if (param_2 < 0x6c) {
    return 3;
  }
  return 0xffffffff;
}
