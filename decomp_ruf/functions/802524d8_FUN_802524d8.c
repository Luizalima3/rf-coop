// ===== 802524d8 FUN_802524d8 =====

void FUN_802524d8(double param_1,uint *param_2)

{
  if ((double)FLOAT_80576ce0 <= param_1) {
    if ((double)FLOAT_80576ce8 <= param_1) {
      param_1 = (double)FLOAT_80576ce4;
    }
  }
  else {
    param_1 = (double)FLOAT_80576ce0;
  }
  *param_2 = ((int)((double)FLOAT_80576cec * param_1) & 0xffU) << 9 | *param_2 & 0xfffe01ff;
  return;
}
