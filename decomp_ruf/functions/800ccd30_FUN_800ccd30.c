// ===== 800ccd30 FUN_800ccd30 =====

int FUN_800ccd30(undefined4 param_1,uint param_2)

{
  if ((0x2f < (int)param_2) && ((int)param_2 < 0x3a)) {
    return param_2 - 0x30;
  }
  if ((param_2 < 0xff10) || (0xff19 < param_2)) {
    return -1;
  }
  return param_2 - 0xff10;
}
