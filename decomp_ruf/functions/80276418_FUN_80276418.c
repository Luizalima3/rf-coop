// ===== 80276418 FUN_80276418 =====

undefined4 FUN_80276418(int param_1,int param_2,int param_3,int param_4)

{
  if (param_4 == 0) {
    if (param_3 == 2) {
      return 1;
    }
    if (param_3 < 2) {
      if (0 < param_3) {
        return 2;
      }
    }
    else if (param_3 < 4) {
      return 1;
    }
  }
  else {
    FUN_8000443c(param_1,0,param_2 - 1);
    if (param_3 == 2) {
      *(undefined1 *)(param_1 + param_2 + -1) = 0xd;
      return 1;
    }
    if (param_3 < 2) {
      if (0 < param_3) {
        *(undefined1 *)(param_1 + param_2 + -1) = 0xd;
        FUN_8000443c(param_1 + param_2,0,param_2 - 1);
        *(undefined1 *)(param_1 + param_2 * 2 + -1) = 10;
        return 2;
      }
    }
    else if (param_3 < 4) {
      *(undefined1 *)(param_1 + param_2 + -1) = 10;
      return 1;
    }
  }
  return 0;
}
