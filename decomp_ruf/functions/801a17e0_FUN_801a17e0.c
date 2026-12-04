// ===== 801a17e0 FUN_801a17e0 =====

void FUN_801a17e0(int *param_1)

{
  switch(param_1[0x33f]) {
  case 1:
  case 3:
  case 4:
  case 0x10:
    FUN_8007fb3c((int)param_1);
    param_1[0xac] = 1;
    break;
  case 7:
    if (param_1[0x341] == 0) {
      FUN_801a2f64(param_1);
      param_1[0x341] = 1;
    }
    break;
  case 8:
    param_1[0xac] = 1;
    param_1[0x98] = 6;
    param_1[0x27] = param_1[0x27] & 0xfbffffff;
    break;
  case 0xc:
    if (param_1[0x341] == 1) {
      FUN_801a2f64(param_1);
      param_1[0x341] = 6;
    }
    param_1[0x27] = param_1[0x27] & 0xfbffffff;
  }
  return;
}
