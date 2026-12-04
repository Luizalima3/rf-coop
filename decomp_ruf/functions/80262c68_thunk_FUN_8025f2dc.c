// ===== 80262c68 thunk_FUN_8025f2dc =====

/* WARNING: Removing unreachable block (ram,0x8025f43c) */
/* WARNING: Removing unreachable block (ram,0x8025f380) */
/* WARNING: Removing unreachable block (ram,0x8025f3f4) */
/* WARNING: Removing unreachable block (ram,0x8025f4ec) */

double thunk_FUN_8025f2dc(double param_1,double param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  double dStack_18;
  
  uStack_1c = SUB84(param_2,0);
  uStack_20 = (uint)((ulonglong)param_2 >> 0x20);
  uVar2 = uStack_20 & 0x7fffffff;
  uStack_28 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_24 = SUB84(param_1,0);
  uVar3 = uStack_28 & 0x7fffffff;
  if (((uVar2 | (uStack_1c | -uStack_1c) >> 0x1f) < 0x7ff00001) &&
     ((uVar3 | (uStack_24 | -uStack_24) >> 0x1f) < 0x7ff00001)) {
    if (param_2 == 1.0) {
      dStack_18 = FUN_80262358(param_1);
    }
    else {
      uVar4 = uStack_28 >> 0x1f | uStack_20 >> 0x1e & 2;
      if (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && uStack_24 == 0) {
        if (uVar4 == 2) {
          return DOUBLE_80576eb0;
        }
        if (uVar4 < 2) {
          return param_1;
        }
        if (uVar4 < 4) {
          return DOUBLE_80576eb8;
        }
      }
      dStack_18 = DOUBLE_80576ec0;
      if (((ulonglong)param_2 & 0x7fffffff00000000) == 0 && uStack_1c == 0) {
        if (-1 < (longlong)param_1) {
          dStack_18 = DOUBLE_80576ec8;
        }
      }
      else {
        if (uVar2 == 0x7ff00000) {
          if (uVar3 == 0x7ff00000) {
            if (uVar4 == 2) {
              return DOUBLE_80576ee0;
            }
            if (uVar4 < 2) {
              if (uVar4 == 0) {
                return DOUBLE_80576ed0;
              }
              return DOUBLE_80576ed8;
            }
            if (uVar4 < 4) {
              return DOUBLE_80576ee8;
            }
          }
          else {
            if (uVar4 == 2) {
              return DOUBLE_80576eb0;
            }
            if (uVar4 < 2) {
              if (uVar4 == 0) {
                return DOUBLE_80576ef0;
              }
              return DOUBLE_80576ef8;
            }
            if (uVar4 < 4) {
              return DOUBLE_80576eb8;
            }
          }
        }
        if (uVar3 == 0x7ff00000) {
          if (-1 < (longlong)param_1) {
            dStack_18 = DOUBLE_80576ec8;
          }
        }
        else {
          iVar1 = (int)(uVar3 - uVar2) >> 0x14;
          if (iVar1 < 0x3d) {
            if (((longlong)param_2 < 0) && (iVar1 < -0x3c)) {
              dStack_18 = DOUBLE_80576ef0;
            }
            else {
              dStack_18 = FUN_80262358(ABS(param_1 / param_2));
            }
          }
          else {
            dStack_18 = DOUBLE_80576ec8;
          }
          if (uVar4 == 1) {
            dStack_18 = -dStack_18;
          }
          else if (uVar4 != 0) {
            if (uVar4 < 3) {
              dStack_18 = DOUBLE_80576eb0 - (dStack_18 - DOUBLE_80576f00);
            }
            else {
              dStack_18 = (dStack_18 - DOUBLE_80576f00) - DOUBLE_80576eb0;
            }
          }
        }
      }
    }
  }
  else {
    dStack_18 = param_2 + param_1;
  }
  return dStack_18;
}
