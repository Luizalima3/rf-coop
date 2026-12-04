// ===== 80252830 FUN_80252830 =====

void FUN_80252830(uint *param_1,undefined1 param_2,uint param_3,uint param_4,uint param_5,
                 int param_6)

{
  if (param_4 == 1) {
    param_4 = 4;
  }
  else if ((int)param_4 < 1) {
    if (-1 < (int)param_4) {
      param_4 = 3;
    }
  }
  else if ((int)param_4 < 3) {
    param_4 = 5;
  }
  *param_1 = (param_4 & 7) << 0x12 | (param_4 & 7) << 0xf | param_3 >> 5 & 0x7fff;
  if (param_6 == 2) {
    param_4 = 5;
  }
  else if (param_6 < 2) {
    if (param_6 == 0) {
      param_4 = 3;
    }
    else if (-1 < param_6) {
      param_4 = 4;
    }
  }
  else if (param_6 < 4) {
    param_4 = 0;
  }
  *(undefined1 *)(param_1 + 3) = param_2;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  param_1[1] = (param_4 & 7) << 0x12 | (param_4 & 7) << 0xf | param_5 >> 5 & 0x7fff;
  return;
}
