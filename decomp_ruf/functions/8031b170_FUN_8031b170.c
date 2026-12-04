// ===== 8031b170 FUN_8031b170 =====

/* WARNING: Removing unreachable block (ram,0x8031b86c) */
/* WARNING: Removing unreachable block (ram,0x8031b864) */
/* WARNING: Removing unreachable block (ram,0x8031b85c) */
/* WARNING: Removing unreachable block (ram,0x8031b854) */
/* WARNING: Removing unreachable block (ram,0x8031b84c) */
/* WARNING: Removing unreachable block (ram,0x8031b844) */
/* WARNING: Removing unreachable block (ram,0x8031b83c) */
/* WARNING: Removing unreachable block (ram,0x8031b520) */
/* WARNING: Removing unreachable block (ram,0x8031b50c) */
/* WARNING: Removing unreachable block (ram,0x8031b508) */
/* WARNING: Removing unreachable block (ram,0x8031b500) */
/* WARNING: Removing unreachable block (ram,0x8031b4f8) */
/* WARNING: Removing unreachable block (ram,0x8031b4f4) */
/* WARNING: Removing unreachable block (ram,0x8031b490) */
/* WARNING: Removing unreachable block (ram,0x8031b47c) */
/* WARNING: Removing unreachable block (ram,0x8031b478) */
/* WARNING: Removing unreachable block (ram,0x8031b470) */
/* WARNING: Removing unreachable block (ram,0x8031b468) */
/* WARNING: Removing unreachable block (ram,0x8031b464) */
/* WARNING: Removing unreachable block (ram,0x8031b400) */
/* WARNING: Removing unreachable block (ram,0x8031b3ec) */
/* WARNING: Removing unreachable block (ram,0x8031b3e8) */
/* WARNING: Removing unreachable block (ram,0x8031b3e0) */
/* WARNING: Removing unreachable block (ram,0x8031b3d8) */
/* WARNING: Removing unreachable block (ram,0x8031b3d4) */
/* WARNING: Removing unreachable block (ram,0x8031b370) */
/* WARNING: Removing unreachable block (ram,0x8031b35c) */
/* WARNING: Removing unreachable block (ram,0x8031b358) */
/* WARNING: Removing unreachable block (ram,0x8031b350) */
/* WARNING: Removing unreachable block (ram,0x8031b348) */
/* WARNING: Removing unreachable block (ram,0x8031b344) */
/* WARNING: Removing unreachable block (ram,0x8031b2e0) */
/* WARNING: Removing unreachable block (ram,0x8031b2cc) */
/* WARNING: Removing unreachable block (ram,0x8031b2c8) */
/* WARNING: Removing unreachable block (ram,0x8031b2c0) */
/* WARNING: Removing unreachable block (ram,0x8031b2b8) */
/* WARNING: Removing unreachable block (ram,0x8031b2b4) */
/* WARNING: Removing unreachable block (ram,0x8031b250) */
/* WARNING: Removing unreachable block (ram,0x8031b23c) */
/* WARNING: Removing unreachable block (ram,0x8031b238) */
/* WARNING: Removing unreachable block (ram,0x8031b230) */
/* WARNING: Removing unreachable block (ram,0x8031b228) */
/* WARNING: Removing unreachable block (ram,0x8031b224) */
/* WARNING: Removing unreachable block (ram,0x8031b1b0) */
/* WARNING: Removing unreachable block (ram,0x8031b1a8) */
/* WARNING: Removing unreachable block (ram,0x8031b1a0) */
/* WARNING: Removing unreachable block (ram,0x8031b198) */
/* WARNING: Removing unreachable block (ram,0x8031b190) */
/* WARNING: Removing unreachable block (ram,0x8031b188) */
/* WARNING: Removing unreachable block (ram,0x8031b180) */

double FUN_8031b170(float *param_1,int param_2,float *param_3,float *param_4,char param_5,
                   float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  dVar13 = (double)FLOAT_805778ec;
  dVar11 = (double)((FLOAT_805778e4 - *param_4) / *param_6);
  dVar12 = dVar13;
  dVar14 = dVar13;
  if (((((double)FLOAT_805778e8 < dVar11) && (dVar6 = (double)FLOAT_805778f4, dVar11 <= dVar6)) &&
      (ABS((double)(float)(((double)param_3[1] - (double)param_4[1]) * dVar11 + (double)param_4[1]))
       <= dVar6)) &&
     ((ABS((double)(float)(((double)param_3[2] - (double)param_4[2]) * dVar11 + (double)param_4[2]))
       <= dVar6 && (dVar12 = dVar11, dVar11 < dVar13)))) {
    dVar14 = dVar11;
  }
  dVar6 = (double)((FLOAT_805778e0 - *param_4) / *param_6);
  dVar11 = dVar13;
  if ((double)FLOAT_805778e8 < dVar6) {
    dVar7 = (double)FLOAT_805778f4;
    if (dVar6 <= dVar7) {
      if ((ABS((double)(float)(((double)param_3[1] - (double)param_4[1]) * dVar6 +
                              (double)param_4[1])) <= dVar7) &&
         (ABS((double)(float)(((double)param_3[2] - (double)param_4[2]) * dVar6 + (double)param_4[2]
                             )) <= dVar7)) {
        dVar11 = dVar6;
        if (dVar6 < dVar14) {
          dVar14 = dVar6;
        }
      }
    }
  }
  dVar7 = (double)((FLOAT_805778e4 - param_4[1]) / param_6[1]);
  dVar6 = dVar13;
  if ((double)FLOAT_805778e8 < dVar7) {
    dVar8 = (double)FLOAT_805778f4;
    if (dVar7 <= dVar8) {
      if ((ABS((double)(float)(((double)*param_3 - (double)*param_4) * dVar7 + (double)*param_4)) <=
           dVar8) &&
         (ABS((double)(float)(((double)param_3[2] - (double)param_4[2]) * dVar7 + (double)param_4[2]
                             )) <= dVar8)) {
        dVar6 = dVar7;
        if (dVar7 < dVar14) {
          dVar14 = dVar7;
        }
      }
    }
  }
  dVar8 = (double)((FLOAT_805778e0 - param_4[1]) / param_6[1]);
  dVar7 = dVar13;
  if ((double)FLOAT_805778e8 < dVar8) {
    dVar9 = (double)FLOAT_805778f4;
    if (dVar8 <= dVar9) {
      if ((ABS((double)(float)(((double)*param_3 - (double)*param_4) * dVar8 + (double)*param_4)) <=
           dVar9) &&
         (ABS((double)(float)(((double)param_3[2] - (double)param_4[2]) * dVar8 + (double)param_4[2]
                             )) <= dVar9)) {
        dVar7 = dVar8;
        if (dVar8 < dVar14) {
          dVar14 = dVar8;
        }
      }
    }
  }
  dVar9 = (double)((FLOAT_805778e4 - param_4[2]) / param_6[2]);
  dVar8 = dVar13;
  if ((double)FLOAT_805778e8 < dVar9) {
    dVar10 = (double)FLOAT_805778f4;
    if (dVar9 <= dVar10) {
      if ((ABS((double)(float)(((double)*param_3 - (double)*param_4) * dVar9 + (double)*param_4)) <=
           dVar10) &&
         (ABS((double)(float)(((double)param_3[1] - (double)param_4[1]) * dVar9 + (double)param_4[1]
                             )) <= dVar10)) {
        dVar8 = dVar9;
        if (dVar9 < dVar14) {
          dVar14 = dVar9;
        }
      }
    }
  }
  dVar9 = (double)((FLOAT_805778e0 - param_4[2]) / param_6[2]);
  if ((double)FLOAT_805778e8 < dVar9) {
    dVar10 = (double)FLOAT_805778f4;
    if (dVar9 <= dVar10) {
      if (ABS((double)(float)(((double)*param_3 - (double)*param_4) * dVar9 + (double)*param_4)) <=
          dVar10) {
        if (ABS((double)(float)(((double)param_3[1] - (double)param_4[1]) * dVar9 +
                               (double)param_4[1])) <= dVar10) {
          dVar13 = dVar9;
          if (dVar9 < dVar14) {
            dVar14 = dVar9;
          }
        }
      }
    }
  }
  dVar9 = (double)FLOAT_805778ec;
  if (dVar9 != dVar14) {
    fVar1 = param_3[1];
    fVar2 = param_4[1];
    fVar3 = param_3[2];
    fVar4 = param_4[2];
    uVar5 = *(ushort *)(param_2 + 0x2c);
    *param_8 = *param_4 + (float)(dVar14 * (double)(*param_3 - *param_4));
    param_8[1] = fVar2 + (float)(dVar14 * (double)(fVar1 - fVar2));
    param_8[2] = fVar4 + (float)(dVar14 * (double)(fVar3 - fVar4));
    if (((uVar5 & 4) != 0) && ((byte)(param_5 - 1U) < 2)) {
      if (ABS((float)(dVar12 - dVar14)) <= FLOAT_805778f0) {
        *param_8 = FLOAT_805778e0;
      }
      if (ABS((float)(dVar11 - dVar14)) <= FLOAT_805778f0) {
        *param_8 = FLOAT_805778e4;
      }
      if (ABS((float)(dVar6 - dVar14)) <= FLOAT_805778f0) {
        param_8[1] = FLOAT_805778e0;
      }
      if (ABS((float)(dVar7 - dVar14)) <= FLOAT_805778f0) {
        param_8[1] = FLOAT_805778e4;
      }
      if (ABS((float)(dVar8 - dVar14)) <= FLOAT_805778f0) {
        param_8[2] = FLOAT_805778e0;
      }
      if (ABS((float)(dVar13 - dVar14)) <= FLOAT_805778f0) {
        param_8[2] = FLOAT_805778e4;
      }
    }
    dVar9 = dVar14;
    FUN_8023411c(param_1,param_8,param_9);
    fVar1 = FLOAT_805778e0;
    if ((*(ushort *)(param_2 + 0x2c) & 2) != 0) {
      if ((ABS((float)(dVar12 - dVar9)) <= FLOAT_805778f0) ||
         (ABS((float)(dVar11 - dVar9)) <= FLOAT_805778f0)) {
        *param_7 = *param_7 * FLOAT_805778e0;
        *param_6 = *param_6 * fVar1;
      }
      fVar1 = FLOAT_805778e0;
      if ((ABS((float)(dVar6 - dVar9)) <= FLOAT_805778f0) ||
         (ABS((float)(dVar7 - dVar9)) <= FLOAT_805778f0)) {
        param_7[1] = param_7[1] * FLOAT_805778e0;
        param_6[1] = param_6[1] * fVar1;
      }
      fVar1 = FLOAT_805778e0;
      if ((ABS((float)(dVar8 - dVar9)) <= FLOAT_805778f0) ||
         (ABS((float)(dVar13 - dVar9)) <= FLOAT_805778f0)) {
        param_7[2] = param_7[2] * FLOAT_805778e0;
        param_6[2] = param_6[2] * fVar1;
      }
      if (ABS((float)(dVar12 - dVar9)) <= FLOAT_805778f0) {
        *param_8 = FLOAT_805778e4;
      }
      if (ABS((float)(dVar11 - dVar9)) <= FLOAT_805778f0) {
        *param_8 = FLOAT_805778e0;
      }
      if (ABS((float)(dVar6 - dVar9)) <= FLOAT_805778f0) {
        param_8[1] = FLOAT_805778e4;
      }
      if (ABS((float)(dVar7 - dVar9)) <= FLOAT_805778f0) {
        param_8[1] = FLOAT_805778e0;
      }
      if (ABS((float)(dVar8 - dVar9)) <= FLOAT_805778f0) {
        param_8[2] = FLOAT_805778e4;
      }
      if (ABS((float)(dVar13 - dVar9)) <= FLOAT_805778f0) {
        param_8[2] = FLOAT_805778e0;
      }
    }
  }
  return dVar9;
}
