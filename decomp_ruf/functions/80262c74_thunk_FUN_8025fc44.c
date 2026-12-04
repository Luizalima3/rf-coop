// ===== 80262c74 thunk_FUN_8025fc44 =====

/* WARNING: Removing unreachable block (ram,0x80260474) */
/* WARNING: Removing unreachable block (ram,0x8026046c) */
/* WARNING: Removing unreachable block (ram,0x80260464) */
/* WARNING: Removing unreachable block (ram,0x8026045c) */
/* WARNING: Removing unreachable block (ram,0x80260454) */
/* WARNING: Removing unreachable block (ram,0x8026044c) */
/* WARNING: Removing unreachable block (ram,0x8025fc7c) */
/* WARNING: Removing unreachable block (ram,0x8025fc74) */
/* WARNING: Removing unreachable block (ram,0x8025fc6c) */
/* WARNING: Removing unreachable block (ram,0x8025fc64) */
/* WARNING: Removing unreachable block (ram,0x8025fc5c) */
/* WARNING: Removing unreachable block (ram,0x8025fc54) */

double thunk_FUN_8025fc44(double param_1,double param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  uint uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  double dStack_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  undefined8 uStack_70;
  
  uStack_b0 = (uint)((ulonglong)param_2 >> 0x20);
  uStack_ac = SUB84(param_2,0);
  uVar4 = uStack_b0 & 0x7fffffff;
  uStack_b8 = (uint)((ulonglong)param_1 >> 0x20);
  iStack_b4 = SUB84(param_1,0);
  uStack_b8 = uStack_b8 & 0x7fffffff;
  if (((ulonglong)param_2 & 0x7fffffff00000000) == 0 && uStack_ac == 0) {
    dVar8 = DOUBLE_80576fb8;
  }
  else if (((uStack_b8 < 0x7ff00001) &&
           (((uStack_b8 != 0x7ff00000 || (iStack_b4 == 0)) && (uVar4 < 0x7ff00001)))) &&
          ((uVar4 != 0x7ff00000 || (uStack_ac == 0)))) {
    iVar2 = 0;
    if ((longlong)param_1 < 0) {
      if (uVar4 < 0x43400000) {
        if (0x3fefffff < uVar4) {
          iVar6 = ((int)uVar4 >> 0x14) + -0x3ff;
          if (iVar6 < 0x15) {
            if ((uStack_ac == 0) &&
               (uVar5 = (int)uVar4 >> (0x14U - iVar6 & 0x3f), uVar4 == uVar5 << 0x14U - iVar6)) {
              iVar2 = 2 - (uVar5 & 1);
            }
          }
          else {
            uVar5 = uStack_ac >> 0x34 - iVar6;
            if (uStack_ac == uVar5 << 0x34 - iVar6) {
              iVar2 = 2 - (uVar5 & 1);
            }
          }
        }
      }
      else {
        iVar2 = 2;
      }
    }
    if (uStack_ac == 0) {
      if (uVar4 == 0x7ff00000) {
        if (uStack_b8 == 0x3ff00000 && iStack_b4 == 0) {
          return param_2 - param_2;
        }
        if (uStack_b8 < 0x3ff00000) {
          if ((longlong)param_2 < 0) {
            return -param_2;
          }
          return DOUBLE_80576fc0;
        }
        if ((longlong)param_2 < 0) {
          return DOUBLE_80576fc0;
        }
        return param_2;
      }
      if (uVar4 == 0x3ff00000) {
        if ((longlong)param_2 < 0) {
          return DOUBLE_80576fb8 / param_1;
        }
        return param_1;
      }
      if (uStack_b0 == 0x40000000) {
        return param_1 * param_1;
      }
      if ((uStack_b0 == 0x3fe00000) && (-1 < (longlong)param_1)) {
        dVar8 = thunk_FUN_80262c78(param_1);
        return dVar8;
      }
    }
    dVar8 = ABS(param_1);
    if ((iStack_b4 == 0) &&
       (((uStack_b8 == 0x7ff00000 || (((ulonglong)param_1 & 0x7fffffff00000000) == 0)) ||
        (uStack_b8 == 0x3ff00000)))) {
      if ((longlong)param_2 < 0) {
        dVar8 = DOUBLE_80576fb8 / dVar8;
      }
      if ((longlong)param_1 < 0) {
        if (uStack_b8 == 0x3ff00000 && iVar2 == 0) {
          dVar8 = (dVar8 - dVar8) / (dVar8 - dVar8);
        }
        else if (iVar2 == 1) {
          dVar8 = -dVar8;
        }
      }
    }
    else if ((longlong)param_1 < 0 && iVar2 == 0) {
      DAT_805719c0 = 0x21;
      dVar8 = (double)DAT_80570c00;
    }
    else {
      uStack_a8._4_4_ = SUB84(DOUBLE_80576fc0,0);
      uVar1 = uStack_a8._4_4_;
      if (uVar4 < 0x41e00001) {
        iVar6 = 0;
        dStack_78 = dVar8;
        if (uStack_b8 < 0x100000) {
          iVar6 = -0x35;
          dStack_78._0_4_ = (uint)((ulonglong)(dVar8 * DOUBLE_80577000) >> 0x20);
          uStack_b8 = dStack_78._0_4_;
          dStack_78 = dVar8 * DOUBLE_80577000;
        }
        uVar5 = uStack_b8 & 0xfffff;
        uVar4 = uVar5 | 0x3ff00000;
        iVar6 = iVar6 + ((int)uStack_b8 >> 0x14);
        uVar7 = iVar6 - 0x3ff;
        if (uVar5 < 0x3988f) {
          iVar3 = 0;
        }
        else if (uVar5 < 0xbb67a) {
          iVar3 = 1;
        }
        else {
          uVar4 = uVar4 - 0x100000;
          iVar3 = 0;
          uVar7 = iVar6 - 0x3fe;
        }
        dStack_78 = (double)CONCAT44(uVar4,dStack_78._4_4_);
        dVar11 = (double)(&DAT_8033d780)[iVar3];
        dVar8 = DOUBLE_80576fb8 / (dStack_78 + dVar11);
        uStack_a8 = (double)CONCAT44(((int)uVar4 >> 1 | 0x20000000U) + iVar3 * 0x40000 + 0x80000,
                                     uStack_a8._4_4_);
        dVar9 = (dStack_78 - dVar11) * dVar8;
        dVar10 = dVar9 * dVar9;
        dStack_a0 = (double)((ulonglong)dVar9 & 0xffffffff00000000);
        dVar12 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - DOUBLE_805770c0;
        dVar8 = dVar8 * (((dStack_78 - dVar11) - dStack_a0 * uStack_a8) -
                        dStack_a0 * (dStack_78 - (uStack_a8 - dVar11)));
        dVar10 = dVar10 * dVar10 *
                 (DOUBLE_80577008 +
                 dVar10 * (DOUBLE_80577010 +
                          dVar10 * (DOUBLE_80577018 +
                                   dVar10 * (DOUBLE_80577020 +
                                            dVar10 * (DOUBLE_80577028 + DOUBLE_80577030 * dVar10))))
                 ) + dVar8 * (dStack_a0 + dVar9);
        uStack_a8 = (double)((ulonglong)(DOUBLE_80577038 + dStack_a0 * dStack_a0 + dVar10) &
                            0xffffffff00000000);
        dVar8 = dVar8 * uStack_a8 +
                (dVar10 - ((uStack_a8 - DOUBLE_80577038) - dStack_a0 * dStack_a0)) * dVar9;
        dStack_80 = (double)((ulonglong)(dStack_a0 * uStack_a8 + dVar8) & 0xffffffff00000000);
        dVar9 = (double)(&DAT_8033d7a0)[iVar3] +
                DOUBLE_80577048 * dStack_80 +
                DOUBLE_80577050 * (dVar8 - (dStack_80 - dStack_a0 * uStack_a8));
        dStack_90 = (double)((ulonglong)
                             (dVar12 + DOUBLE_80577040 * dStack_80 + dVar9 +
                                       (double)(&DAT_8033d790)[iVar3]) & 0xffffffff00000000);
        dVar9 = dVar9 - (((dStack_90 - dVar12) - (double)(&DAT_8033d790)[iVar3]) -
                        DOUBLE_80577040 * dStack_80);
      }
      else {
        if (0x43f00000 < uVar4) {
          if (uStack_b8 < 0x3ff00000) {
            if ((longlong)param_2 < 0) {
              return DOUBLE_80576fc8;
            }
            return DOUBLE_80576fc0;
          }
          if (0x3fefffff < uStack_b8) {
            if ((longlong)param_2 < 0x100000000) {
              return DOUBLE_80576fc0;
            }
            return DOUBLE_80576fc8;
          }
        }
        if (uStack_b8 < 0x3fefffff) {
          if ((longlong)param_2 < 0) {
            return DOUBLE_80576fc8;
          }
          return DOUBLE_80576fc0;
        }
        if (0x3ff00000 < uStack_b8) {
          if ((longlong)param_2 < 0x100000000) {
            return DOUBLE_80576fc0;
          }
          return DOUBLE_80576fc8;
        }
        dVar8 = param_1 - DOUBLE_80576fb8;
        dVar9 = DOUBLE_80576ff0 * dVar8 -
                DOUBLE_80576ff8 *
                dVar8 * dVar8 *
                (DOUBLE_80576fd0 - dVar8 * (DOUBLE_80576fd8 - DOUBLE_80576fe0 * dVar8));
        dStack_90 = (double)((ulonglong)(DOUBLE_80576fe8 * dVar8 + dVar9) & 0xffffffff00000000);
        dVar9 = dVar9 - (dStack_90 - DOUBLE_80576fe8 * dVar8);
      }
      dVar8 = DOUBLE_80576fb8;
      if ((longlong)param_1 < 0 && iVar2 == 1) {
        dVar8 = DOUBLE_80577058;
      }
      dStack_88 = (double)((ulonglong)uStack_b0 << 0x20);
      dVar10 = dStack_88 * dStack_90;
      dVar12 = dStack_90 * (param_2 - dStack_88) + param_2 * dVar9;
      dVar9 = dVar12 + dVar10;
      uStack_70._0_4_ = (uint)((ulonglong)dVar9 >> 0x20);
      if ((longlong)dVar9 < 0x4090000000000000) {
        if (0x4090cbff < (uStack_70._0_4_ & 0x7fffffff)) {
          if (dVar9 != -1075.0) {
            return DOUBLE_80577070 * DOUBLE_80577070 * dVar8;
          }
          if (dVar12 <= -1075.0 - dVar10) {
            return DOUBLE_80577070 * DOUBLE_80577070 * dVar8;
          }
        }
      }
      else {
        if (dVar9 != 1024.0) {
          return DOUBLE_80577060 * DOUBLE_80577060 * dVar8;
        }
        if (1024.0 - dVar10 < DOUBLE_80577068 + dVar12) {
          return DOUBLE_80577060 * DOUBLE_80577060 * dVar8;
        }
      }
      iVar2 = 0;
      if (0x3fe00000 < (uStack_70._0_4_ & 0x7fffffff)) {
        uStack_70._0_4_ =
             uStack_70._0_4_ + (0x100000 >> ((uStack_70._0_4_ >> 0x14 & 0x7ff) - 0x3fe & 0x3f));
        uVar4 = ((int)(uStack_70._0_4_ & 0x7fffffff) >> 0x14) - 0x3ff;
        uStack_98 = (double)CONCAT44(uStack_70._0_4_ & ~(0xfffff >> (uVar4 & 0x3f)),uVar1);
        iVar2 = (int)(uStack_70._0_4_ & 0xfffff | 0x100000) >> (0x14 - uVar4 & 0x3f);
        if ((longlong)dVar9 < 0) {
          iVar2 = -iVar2;
        }
        dVar10 = dVar10 - uStack_98;
      }
      uStack_98 = (double)((ulonglong)(dVar12 + dVar10) & 0xffffffff00000000);
      dVar10 = DOUBLE_80577080 * (dVar12 - (uStack_98 - dVar10)) + DOUBLE_80577088 * uStack_98;
      dVar12 = DOUBLE_80577078 * uStack_98 + dVar10;
      dVar9 = dVar12 * dVar12;
      dVar10 = dVar10 - (dVar12 - DOUBLE_80577078 * uStack_98);
      dVar9 = dVar12 - dVar9 * (DOUBLE_80577090 +
                               dVar9 * (DOUBLE_80577098 +
                                       dVar9 * (DOUBLE_805770a0 +
                                               dVar9 * (DOUBLE_805770a8 + DOUBLE_805770b0 * dVar9)))
                               );
      dVar9 = DOUBLE_80576fb8 -
              (((dVar12 * dVar9) / (dVar9 - DOUBLE_805770b8) - (dVar10 + dVar12 * dVar10)) - dVar12)
      ;
      uStack_70._0_4_ = (uint)((ulonglong)dVar9 >> 0x20);
      if ((int)(uStack_70._0_4_ + iVar2 * 0x100000) >> 0x14 < 1) {
        uStack_70 = (double)FUN_8025ec98(dVar9,iVar2);
      }
      else {
        uStack_70 = (double)CONCAT44(uStack_70._0_4_ + iVar2 * 0x100000,SUB84(dVar9,0));
      }
      dVar8 = dVar8 * uStack_70;
    }
  }
  else {
    dVar8 = param_1 + param_2;
  }
  return dVar8;
}
