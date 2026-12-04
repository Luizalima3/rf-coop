// ===== 8008dd18 FUN_8008dd18 =====

double FUN_8008dd18(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80572968;
  if (((param_3 != 0) && (param_2 < 0x12)) && (2 < param_2)) {
    if (param_3 == 1) {
      dVar1 = (double)(float)(dVar1 * (double)FLOAT_80572974);
    }
    else if ((param_3 < 2) || (4 < param_3)) {
      if ((param_3 < 5) || (7 < param_3)) {
        dVar1 = (double)(float)(dVar1 * (double)FLOAT_80572980);
      }
      else {
        dVar1 = (double)(float)(dVar1 * (double)FLOAT_8057297c);
      }
    }
    else {
      dVar1 = (double)(float)(dVar1 * (double)FLOAT_80572978);
    }
  }
  if (param_4 == 0) {
    return dVar1;
  }
  if (0x11 < param_2) {
    return dVar1;
  }
  if (param_2 < 3) {
    return dVar1;
  }
  if (param_4 == 1) {
    return (double)(float)(dVar1 * (double)FLOAT_80572984);
  }
  if ((1 < param_4) && (param_4 < 5)) {
    return (double)(float)(dVar1 * (double)FLOAT_80572988);
  }
  if ((param_4 < 5) || (7 < param_4)) {
    return (double)(float)(dVar1 * (double)FLOAT_8057296c);
  }
  return (double)(float)(dVar1 * (double)FLOAT_8057298c);
}
