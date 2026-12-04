// ===== 8013d2cc FUN_8013d2cc =====

int FUN_8013d2cc(int param_1,int param_2)

{
  if (3 < param_1) {
    return -1;
  }
  if (param_1 == 2) {
    if (param_2 == 0x7a) {
      return 0x7e;
    }
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      if (param_2 == 0x53) {
        return 0x22;
      }
      if ((param_2 < 0x25) || (0x54 < param_2)) {
        return 0x2e8;
      }
      if ((0x46 < param_2) && (param_2 < 0x52)) {
        return 0x2e8;
      }
      if (0x51 < param_2) {
        param_2 = param_2 + -0xb;
      }
      return param_2 + -0x25;
    }
    if ((-1 < param_1) && (param_2 == 400)) {
      return 0x191;
    }
  }
  else if (param_2 == 0x7a) {
    return 0x7d;
  }
  return 0x2e8;
}
