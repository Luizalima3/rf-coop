// ===== 80262358 FUN_80262358 =====

double FUN_80262358(double param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint local_8;
  int iStack_4;
  
  local_8 = (uint)((ulonglong)param_1 >> 0x20);
  local_8 = local_8 & 0x7fffffff;
  if (local_8 < 0x44100000) {
    if (local_8 < 0x3fdc0000) {
      if ((local_8 < 0x3e200000) && (DOUBLE_80577220 < DOUBLE_80577218 + param_1)) {
        return param_1;
      }
      iVar1 = -1;
      dVar3 = param_1;
    }
    else {
      dVar3 = ABS(param_1);
      if (local_8 < 0x3ff30000) {
        if (local_8 < 0x3fe60000) {
          iVar1 = 0;
          dVar3 = (DOUBLE_80577228 * dVar3 - DOUBLE_80577220) / (DOUBLE_80577228 + dVar3);
        }
        else {
          iVar1 = 1;
          dVar3 = (dVar3 - DOUBLE_80577220) / (DOUBLE_80577220 + dVar3);
        }
      }
      else if (local_8 < 0x40038000) {
        iVar1 = 2;
        dVar3 = (dVar3 - DOUBLE_80577230) / (DOUBLE_80577220 + DOUBLE_80577230 * dVar3);
      }
      else {
        iVar1 = 3;
        dVar3 = DOUBLE_80577238 / dVar3;
      }
    }
    dVar2 = dVar3 * dVar3;
    dVar5 = dVar2 * dVar2;
    dVar4 = dVar5 * (DAT_8033da38 +
                    dVar5 * (DAT_8033da48 +
                            dVar5 * (DAT_8033da58 + dVar5 * (DAT_8033da68 + dVar5 * DAT_8033da78))))
    ;
    dVar2 = dVar2 * (DAT_8033da30 +
                    dVar5 * (DAT_8033da40 +
                            dVar5 * (DAT_8033da50 +
                                    dVar5 * (DAT_8033da60 +
                                            dVar5 * (DAT_8033da70 + dVar5 * DAT_8033da80)))));
    if (iVar1 < 0) {
      dVar3 = dVar3 - dVar3 * (dVar2 + dVar4);
    }
    else {
      dVar3 = *(double *)(iVar1 * 8 + -0x7fcc2610) -
              ((dVar3 * (dVar2 + dVar4) - *(double *)(&DAT_8033da10 + iVar1 * 8)) - dVar3);
      if ((longlong)param_1 < 0) {
        dVar3 = -dVar3;
      }
    }
  }
  else if ((local_8 < 0x7ff00001) &&
          ((local_8 != 0x7ff00000 || (iStack_4 = SUB84(param_1,0), iStack_4 == 0)))) {
    if ((longlong)param_1 < 0x100000000) {
      dVar3 = -DAT_8033da08 - DAT_8033da28;
    }
    else {
      dVar3 = DAT_8033da08 + DAT_8033da28;
    }
  }
  else {
    dVar3 = param_1 + param_1;
  }
  return dVar3;
}
