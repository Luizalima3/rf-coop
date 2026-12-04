// ===== 80262c60 thunk_FUN_8025ed80 =====

/* WARNING: Removing unreachable block (ram,0x8025f02c) */
/* WARNING: Removing unreachable block (ram,0x8025f024) */
/* WARNING: Removing unreachable block (ram,0x8025ed98) */
/* WARNING: Removing unreachable block (ram,0x8025ed90) */

double thunk_FUN_8025ed80(double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  uint uStack_38;
  int iStack_34;
  double dStack_30;
  
  uStack_38 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_38 = uStack_38 & 0x7fffffff;
  if (uStack_38 < 0x3ff00000) {
    if (uStack_38 < 0x3fe00000) {
      if (uStack_38 < 0x3c600001) {
        dVar1 = DOUBLE_80576db0;
      }
      else {
        dVar1 = param_1 * param_1;
        dVar1 = DOUBLE_80576db0 -
                (param_1 -
                (DOUBLE_80576e10 -
                param_1 * ((dVar1 * (DOUBLE_80576db8 +
                                    dVar1 * (DOUBLE_80576dc0 +
                                            dVar1 * (DOUBLE_80576dc8 +
                                                    dVar1 * (DOUBLE_80576dd0 +
                                                            dVar1 * (DOUBLE_80576dd8 +
                                                                    DOUBLE_80576de0 * dVar1)))))) /
                          (DOUBLE_80576de8 +
                          dVar1 * (DOUBLE_80576df0 +
                                  dVar1 * (DOUBLE_80576df8 +
                                          dVar1 * (DOUBLE_80576e00 + DOUBLE_80576e08 * dVar1)))))));
      }
    }
    else if ((longlong)param_1 < 0) {
      dVar1 = DOUBLE_80576e18 * (DOUBLE_80576de8 + param_1);
      dVar2 = DOUBLE_80576de8 +
              dVar1 * (DOUBLE_80576df0 +
                      dVar1 * (DOUBLE_80576df8 + dVar1 * (DOUBLE_80576e00 + DOUBLE_80576e08 * dVar1)
                              ));
      dVar3 = dVar1 * (DOUBLE_80576db8 +
                      dVar1 * (DOUBLE_80576dc0 +
                              dVar1 * (DOUBLE_80576dc8 +
                                      dVar1 * (DOUBLE_80576dd0 +
                                              dVar1 * (DOUBLE_80576dd8 + DOUBLE_80576de0 * dVar1))))
                      );
      dVar1 = thunk_FUN_80262c78(dVar1);
      dVar1 = DOUBLE_80576da8 -
              DOUBLE_80576e20 * (dVar1 + ((dVar3 / dVar2) * dVar1 - DOUBLE_80576e10));
    }
    else {
      dVar2 = DOUBLE_80576e18 * (DOUBLE_80576de8 - param_1);
      dVar1 = thunk_FUN_80262c78(dVar2);
      dStack_30 = (double)((ulonglong)dVar1 & 0xffffffff00000000);
      dVar1 = DOUBLE_80576e20 *
              (dStack_30 +
              (dVar2 - dStack_30 * dStack_30) / (dVar1 + dStack_30) +
              ((dVar2 * (DOUBLE_80576db8 +
                        dVar2 * (DOUBLE_80576dc0 +
                                dVar2 * (DOUBLE_80576dc8 +
                                        dVar2 * (DOUBLE_80576dd0 +
                                                dVar2 * (DOUBLE_80576dd8 + DOUBLE_80576de0 * dVar2))
                                        )))) /
              (DOUBLE_80576de8 +
              dVar2 * (DOUBLE_80576df0 +
                      dVar2 * (DOUBLE_80576df8 + dVar2 * (DOUBLE_80576e00 + DOUBLE_80576e08 * dVar2)
                              )))) * dVar1);
    }
  }
  else {
    iStack_34 = SUB84(param_1,0);
    if (uStack_38 == 0x3ff00000 && iStack_34 == 0) {
      if ((longlong)param_1 < 0x100000000) {
        dVar1 = DOUBLE_80576da8;
      }
      else {
        dVar1 = DOUBLE_80576da0;
      }
    }
    else {
      dVar1 = (double)DAT_80570c00;
    }
  }
  return dVar1;
}
