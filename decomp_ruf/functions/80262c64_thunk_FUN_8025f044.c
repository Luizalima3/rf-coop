// ===== 80262c64 thunk_FUN_8025f044 =====

/* WARNING: Removing unreachable block (ram,0x8025f2bc) */
/* WARNING: Removing unreachable block (ram,0x8025f2b4) */
/* WARNING: Removing unreachable block (ram,0x8025f2ac) */
/* WARNING: Removing unreachable block (ram,0x8025f064) */
/* WARNING: Removing unreachable block (ram,0x8025f05c) */
/* WARNING: Removing unreachable block (ram,0x8025f054) */

double thunk_FUN_8025f044(double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double in_f31;
  uint uStack_48;
  int iStack_44;
  double dStack_40;
  
  uStack_48 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_48 = uStack_48 & 0x7fffffff;
  if (uStack_48 < 0x3ff00000) {
    if (uStack_48 < 0x3fe00000) {
      if (uStack_48 < 0x3e400000) {
        if (DOUBLE_80576e40 < DOUBLE_80576e38 + param_1) {
          return param_1;
        }
      }
      else {
        in_f31 = param_1 * param_1;
      }
      dVar1 = param_1 + param_1 * ((in_f31 * (DOUBLE_80576e48 +
                                             in_f31 * (DOUBLE_80576e50 +
                                                      in_f31 * (DOUBLE_80576e58 +
                                                               in_f31 * (DOUBLE_80576e60 +
                                                                        in_f31 * (DOUBLE_80576e68 +
                                                                                 DOUBLE_80576e70 *
                                                                                 in_f31)))))) /
                                  (DOUBLE_80576e40 +
                                  in_f31 * (DOUBLE_80576e78 +
                                           in_f31 * (DOUBLE_80576e80 +
                                                    in_f31 * (DOUBLE_80576e88 +
                                                             DOUBLE_80576e90 * in_f31)))));
    }
    else {
      dVar4 = DOUBLE_80576e98 * (DOUBLE_80576e40 - ABS(param_1));
      dVar2 = DOUBLE_80576e40 +
              dVar4 * (DOUBLE_80576e78 +
                      dVar4 * (DOUBLE_80576e80 + dVar4 * (DOUBLE_80576e88 + DOUBLE_80576e90 * dVar4)
                              ));
      dVar3 = dVar4 * (DOUBLE_80576e48 +
                      dVar4 * (DOUBLE_80576e50 +
                              dVar4 * (DOUBLE_80576e58 +
                                      dVar4 * (DOUBLE_80576e60 +
                                              dVar4 * (DOUBLE_80576e68 + DOUBLE_80576e70 * dVar4))))
                      );
      dVar1 = thunk_FUN_80262c78(dVar4);
      if (uStack_48 < 0x3fef3333) {
        dStack_40 = (double)((ulonglong)dVar1 & 0xffffffff00000000);
        dVar1 = DOUBLE_80576ea8 -
                ((DOUBLE_80576ea0 * dVar1 * (dVar3 / dVar2) -
                 (DOUBLE_80576e30 -
                 DOUBLE_80576ea0 * ((dVar4 - dStack_40 * dStack_40) / (dVar1 + dStack_40)))) -
                (DOUBLE_80576ea8 - DOUBLE_80576ea0 * dStack_40));
      }
      else {
        dVar1 = DOUBLE_80576e28 -
                (DOUBLE_80576ea0 * (dVar1 + dVar1 * (dVar3 / dVar2)) - DOUBLE_80576e30);
      }
      if ((longlong)param_1 < 0x100000000) {
        dVar1 = -dVar1;
      }
    }
  }
  else {
    iStack_44 = SUB84(param_1,0);
    if (uStack_48 == 0x3ff00000 && iStack_44 == 0) {
      dVar1 = DOUBLE_80576e28 * param_1 + DOUBLE_80576e30 * param_1;
    }
    else {
      dVar1 = (double)DAT_80570c00;
    }
  }
  return dVar1;
}
