// ===== 80260824 FUN_80260824 =====

double FUN_80260824(double param_1,double param_2)

{
  double dVar1;
  double dVar2;
  uint local_18;
  double local_10;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  local_18 = local_18 & 0x7fffffff;
  if ((local_18 < 0x3e400000) && ((int)param_1 == 0)) {
    dVar1 = DOUBLE_80577120;
  }
  else {
    dVar2 = param_1 * param_1;
    dVar1 = dVar2 * (DOUBLE_80577128 +
                    dVar2 * (DOUBLE_80577130 +
                            dVar2 * (DOUBLE_80577138 +
                                    dVar2 * (DOUBLE_80577140 +
                                            dVar2 * (DOUBLE_80577148 + DOUBLE_80577150 * dVar2)))));
    if (local_18 < 0x3fd33333) {
      dVar1 = DOUBLE_80577120 - (DOUBLE_80577158 * dVar2 - (dVar2 * dVar1 - param_1 * param_2));
    }
    else {
      if (local_18 < 0x3fe90001) {
        local_10 = (double)((ulonglong)(local_18 - 0x200000) << 0x20);
      }
      else {
        local_10 = DOUBLE_80577160;
      }
      dVar1 = (DOUBLE_80577120 - local_10) -
              ((DOUBLE_80577158 * dVar2 - local_10) - (dVar2 * dVar1 - param_1 * param_2));
    }
  }
  return dVar1;
}
