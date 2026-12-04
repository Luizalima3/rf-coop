// ===== 8004b528 FUN_8004b528 =====

undefined4 FUN_8004b528(int param_1)

{
  if (param_1 != 0x40) {
    if (param_1 < 0x40) {
      if (param_1 != 8) {
        if (param_1 < 8) {
          if (param_1 == 3) {
            return 0;
          }
          if (param_1 < 3) {
            if (param_1 < 1) {
              return 0;
            }
          }
          else if (4 < param_1) {
            return 0;
          }
        }
        else if (param_1 != 0x20) {
          if (0x1f < param_1) {
            return 0;
          }
          if (param_1 != 0x10) {
            return 0;
          }
        }
      }
    }
    else if (param_1 != 0x200) {
      if (param_1 < 0x200) {
        if (param_1 != 0x100) {
          if (0xff < param_1) {
            return 0;
          }
          if (param_1 != 0x80) {
            return 0;
          }
        }
      }
      else if (param_1 != 0x400) {
        return 0;
      }
    }
  }
  return 1;
}
