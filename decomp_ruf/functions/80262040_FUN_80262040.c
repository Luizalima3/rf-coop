// ===== 80262040 FUN_80262040 =====

double FUN_80262040(double param_1,double param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  uint local_18;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  if ((0x3e3fffff < (local_18 & 0x7fffffff)) || ((int)param_1 != 0)) {
    dVar2 = param_1 * param_1;
    dVar3 = dVar2 * param_1;
    dVar1 = DOUBLE_805771a8 +
            dVar2 * (DOUBLE_805771b0 +
                    dVar2 * (DOUBLE_805771b8 + dVar2 * (DOUBLE_805771c0 + DOUBLE_805771c8 * dVar2)))
    ;
    if (param_3 == 0) {
      param_1 = param_1 + dVar3 * (DOUBLE_805771d0 + dVar2 * dVar1);
    }
    else {
      param_1 = param_1 - ((dVar2 * (DOUBLE_805771d8 * param_2 - dVar3 * dVar1) - param_2) -
                          DOUBLE_805771d0 * dVar3);
    }
  }
  return param_1;
}
