// ===== 8008d1b4 FUN_8008d1b4 =====

undefined4 FUN_8008d1b4(int param_1)

{
  if ((0 < param_1) && (param_1 < 0x95)) {
    return 1;
  }
  if ((param_1 == 0x95) || (((param_1 == 0x98 || (param_1 == 0xa7)) || (param_1 == 0xaa)))) {
    return 1;
  }
  if ((param_1 == 0x96) || (param_1 == 0xa8)) {
    return 2;
  }
  if ((param_1 == 0x97) || (((param_1 == 0x99 || (param_1 == 0xa9)) || (param_1 == 0xab)))) {
    return 0xc;
  }
  return 1;
}
