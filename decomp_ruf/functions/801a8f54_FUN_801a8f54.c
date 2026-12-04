// ===== 801a8f54 FUN_801a8f54 =====

undefined4 FUN_801a8f54(char param_1)

{
  if (param_1 < '<') {
    if (param_1 < '\x1e') {
      if ('\x13' < param_1) {
        if (param_1 < '\x18') {
          return 2;
        }
        return 0;
      }
      if (param_1 < '\x0e') {
        if (param_1 < '\0') {
          return 0;
        }
        return 1;
      }
    }
    else {
      if ('1' < param_1) {
        if (param_1 < '6') {
          return 2;
        }
        return 0;
      }
      if (param_1 < ',') {
        return 1;
      }
    }
  }
  else {
    if (param_1 == 'N') {
      return 4;
    }
    if (param_1 < 'N') {
      if (param_1 != 'J') {
        if (param_1 < 'J') {
          if (param_1 < 'D') {
            return 1;
          }
          return 0;
        }
        if (param_1 < 'L') {
          return 1;
        }
      }
      return 0;
    }
    if ('Q' < param_1) {
      return 0;
    }
    if ('O' < param_1) {
      return 2;
    }
  }
  return 0;
}
