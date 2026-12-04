// ===== 80033288 FUN_80033288 =====

/* WARNING: Removing unreachable block (ram,0x800338f4) */
/* WARNING: Removing unreachable block (ram,0x800338ec) */
/* WARNING: Removing unreachable block (ram,0x800338e4) */
/* WARNING: Removing unreachable block (ram,0x800338dc) */
/* WARNING: Removing unreachable block (ram,0x800338d4) */
/* WARNING: Removing unreachable block (ram,0x800338cc) */
/* WARNING: Removing unreachable block (ram,0x800338c4) */
/* WARNING: Removing unreachable block (ram,0x800338bc) */
/* WARNING: Removing unreachable block (ram,0x800338b4) */
/* WARNING: Removing unreachable block (ram,0x800338ac) */
/* WARNING: Removing unreachable block (ram,0x800338a4) */
/* WARNING: Removing unreachable block (ram,0x8003389c) */
/* WARNING: Removing unreachable block (ram,0x80033894) */
/* WARNING: Removing unreachable block (ram,0x8003388c) */
/* WARNING: Removing unreachable block (ram,0x80033884) */
/* WARNING: Removing unreachable block (ram,0x8003387c) */
/* WARNING: Removing unreachable block (ram,0x80033874) */
/* WARNING: Removing unreachable block (ram,0x8003386c) */
/* WARNING: Removing unreachable block (ram,0x80033868) */
/* WARNING: Removing unreachable block (ram,0x80033864) */
/* WARNING: Removing unreachable block (ram,0x80033858) */
/* WARNING: Removing unreachable block (ram,0x80033854) */
/* WARNING: Removing unreachable block (ram,0x80033464) */
/* WARNING: Removing unreachable block (ram,0x80033460) */
/* WARNING: Removing unreachable block (ram,0x80033454) */
/* WARNING: Removing unreachable block (ram,0x80033450) */
/* WARNING: Removing unreachable block (ram,0x8003344c) */
/* WARNING: Removing unreachable block (ram,0x80033448) */
/* WARNING: Removing unreachable block (ram,0x8003343c) */
/* WARNING: Removing unreachable block (ram,0x80033438) */
/* WARNING: Removing unreachable block (ram,0x80033430) */
/* WARNING: Removing unreachable block (ram,0x8003342c) */
/* WARNING: Removing unreachable block (ram,0x80033420) */
/* WARNING: Removing unreachable block (ram,0x8003341c) */
/* WARNING: Removing unreachable block (ram,0x80033414) */
/* WARNING: Removing unreachable block (ram,0x80033410) */
/* WARNING: Removing unreachable block (ram,0x80033404) */
/* WARNING: Removing unreachable block (ram,0x80033400) */
/* WARNING: Removing unreachable block (ram,0x800333f8) */
/* WARNING: Removing unreachable block (ram,0x800333f4) */
/* WARNING: Removing unreachable block (ram,0x800333e8) */
/* WARNING: Removing unreachable block (ram,0x800333e4) */
/* WARNING: Removing unreachable block (ram,0x800333dc) */
/* WARNING: Removing unreachable block (ram,0x800333d8) */
/* WARNING: Removing unreachable block (ram,0x800333cc) */
/* WARNING: Removing unreachable block (ram,0x800333c8) */
/* WARNING: Removing unreachable block (ram,0x80033320) */
/* WARNING: Removing unreachable block (ram,0x80033318) */
/* WARNING: Removing unreachable block (ram,0x80033310) */
/* WARNING: Removing unreachable block (ram,0x80033308) */
/* WARNING: Removing unreachable block (ram,0x80033300) */
/* WARNING: Removing unreachable block (ram,0x800332f8) */
/* WARNING: Removing unreachable block (ram,0x800332f0) */
/* WARNING: Removing unreachable block (ram,0x800332e8) */
/* WARNING: Removing unreachable block (ram,0x800332e0) */
/* WARNING: Removing unreachable block (ram,0x800332d8) */
/* WARNING: Removing unreachable block (ram,0x800332d0) */
/* WARNING: Removing unreachable block (ram,0x800332c8) */
/* WARNING: Removing unreachable block (ram,0x800332c0) */
/* WARNING: Removing unreachable block (ram,0x800332b8) */
/* WARNING: Removing unreachable block (ram,0x800332b0) */
/* WARNING: Removing unreachable block (ram,0x800332a8) */
/* WARNING: Removing unreachable block (ram,0x800332a0) */
/* WARNING: Removing unreachable block (ram,0x80033298) */

void FUN_80033288(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  float fVar2;
  char *pcVar3;
  char *pcVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  int local_1e8;
  int local_1e4 [47];
  
  dVar7 = FUN_800323cc(param_1,param_3,local_1e4,&local_1e8);
  dVar5 = (double)*(float *)(param_3 + 2);
  dVar8 = (double)*(float *)(param_3 + 4);
  pcVar3 = (char *)(*(int *)(param_3 + 8) + local_1e4[0] * 0x14);
  pcVar4 = (char *)(*(int *)(param_3 + 8) + local_1e8 * 0x14);
  if (local_1e4[0] == -1) {
    *(char *)param_2 = *pcVar4;
    *(char *)((int)param_2 + 1) = pcVar4[1];
    *(char *)((int)param_2 + 2) = pcVar4[2];
    *(char *)((int)param_2 + 3) = pcVar4[3];
  }
  else if (local_1e8 == -1) {
    *(char *)param_2 = *pcVar3;
    *(char *)((int)param_2 + 1) = pcVar3[1];
    *(char *)((int)param_2 + 2) = pcVar3[2];
    *(char *)((int)param_2 + 3) = pcVar3[3];
  }
  else {
    dVar6 = (double)FLOAT_80571e60;
    dVar15 = (double)FLOAT_80571e50;
    dVar14 = (double)FLOAT_80571e4c;
    dVar10 = dVar7;
    dVar9 = dVar14;
    dVar12 = dVar15;
    while( true ) {
      dVar13 = (double)(float)(dVar14 - dVar10);
      dVar13 = (double)(float)((double)(float)(dVar10 * (double)(float)(dVar10 * dVar10)) * dVar14 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar10 * (double)(float)(dVar13 * dVar10)) *
                                       (float)(dVar14 - (double)(float)((double)((longlong)
                                                                                 (double)pcVar4[0x10
                                                  ] * 0x3ff0000000000000) * dVar6)) +
                                      (float)((double)(float)(dVar13 * (double)(float)(dVar13 * 
                                                  dVar13)) * dVar15 +
                                             (double)(FLOAT_80571e64 *
                                                      (float)(dVar10 * (double)(float)(dVar13 * 
                                                  dVar13)) *
                                                  (float)((double)((longlong)(double)pcVar3[0xc] *
                                                                  0x3ff0000000000000) * dVar6)))));
      if (ABS((float)(dVar13 - dVar7)) < FLOAT_80571e68) break;
      if (dVar13 < dVar7) {
        dVar12 = dVar10;
      }
      else {
        dVar9 = dVar10;
      }
      dVar10 = (double)(FLOAT_80571e6c * (float)(dVar9 + dVar12));
    }
    dVar12 = dVar14 - (double)(float)((double)((longlong)(double)pcVar4[0x11] * 0x3ff0000000000000)
                                     * dVar6);
    dVar13 = (double)FLOAT_80571e4c;
    dVar9 = (double)FLOAT_80571e50;
    dVar11 = dVar7;
    while( true ) {
      dVar16 = (double)(float)(dVar13 - dVar11);
      dVar16 = (double)(float)((double)(float)(dVar11 * (double)(float)(dVar11 * dVar11)) * dVar13 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar11 * (double)(float)(dVar16 * dVar11)) *
                                       (float)dVar12 +
                                      (float)((double)(float)(dVar16 * (double)(float)(dVar16 * 
                                                  dVar16)) * dVar9 +
                                             (double)(FLOAT_80571e64 *
                                                      (float)(dVar11 * (double)(float)(dVar16 * 
                                                  dVar16)) *
                                                  (float)((double)((longlong)(double)pcVar3[0xd] *
                                                                  0x3ff0000000000000) * dVar6)))));
      if (ABS((float)(dVar16 - dVar7)) < FLOAT_80571e68) break;
      if (dVar16 < dVar7) {
        dVar15 = dVar11;
      }
      else {
        dVar14 = dVar11;
      }
      dVar11 = (double)(FLOAT_80571e6c * (float)(dVar14 + dVar15));
    }
    dVar15 = dVar13 - (double)(float)((double)((longlong)(double)pcVar4[0x12] * 0x3ff0000000000000)
                                     * dVar6);
    dVar16 = (double)FLOAT_80571e4c;
    dVar12 = (double)FLOAT_80571e50;
    dVar14 = dVar7;
    while( true ) {
      dVar17 = (double)(float)(dVar16 - dVar14);
      dVar17 = (double)(float)((double)(float)(dVar14 * (double)(float)(dVar14 * dVar14)) * dVar16 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar14 * (double)(float)(dVar17 * dVar14)) *
                                       (float)dVar15 +
                                      (float)((double)(float)(dVar17 * (double)(float)(dVar17 * 
                                                  dVar17)) * dVar12 +
                                             (double)(FLOAT_80571e64 *
                                                      (float)(dVar14 * (double)(float)(dVar17 * 
                                                  dVar17)) *
                                                  (float)((double)((longlong)(double)pcVar3[0xe] *
                                                                  0x3ff0000000000000) * dVar6)))));
      if (ABS((float)(dVar17 - dVar7)) < FLOAT_80571e68) break;
      if (dVar17 < dVar7) {
        dVar9 = dVar14;
      }
      else {
        dVar13 = dVar14;
      }
      dVar14 = (double)(FLOAT_80571e6c * (float)(dVar13 + dVar9));
    }
    dVar15 = dVar16 - (double)(float)((double)((longlong)(double)pcVar4[0x13] * 0x3ff0000000000000)
                                     * dVar6);
    dVar13 = (double)FLOAT_80571e4c;
    dVar9 = dVar7;
    while( true ) {
      dVar17 = (double)(float)(dVar13 - dVar9);
      dVar17 = (double)(float)((double)(float)(dVar9 * (double)(float)(dVar9 * dVar9)) * dVar13 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar9 * (double)(float)(dVar17 * dVar9)) *
                                       (float)dVar15 +
                                      (float)(dVar17 * (double)(float)(dVar17 * dVar17)) *
                                      FLOAT_80571e50 +
                                      FLOAT_80571e64 *
                                      (float)(dVar9 * (double)(float)(dVar17 * dVar17)) *
                                      (float)((double)((longlong)(double)pcVar3[0xf] *
                                                      0x3ff0000000000000) * dVar6)));
      if (ABS((float)(dVar17 - dVar7)) < FLOAT_80571e68) break;
      if (dVar17 < dVar7) {
        dVar12 = dVar9;
      }
      else {
        dVar16 = dVar9;
      }
      dVar9 = (double)(FLOAT_80571e6c * (float)(dVar16 + dVar12));
    }
    dVar12 = (double)(float)(dVar13 - dVar10);
    dVar15 = (double)(float)(dVar13 - dVar11);
    dVar7 = (double)(float)(dVar13 - dVar14);
    fVar1 = ((float)(dVar11 * (double)(float)(dVar11 * dVar11)) *
             (float)((double)((longlong)(double)pcVar4[1] * 0x3ff0000000000000) * dVar5 + dVar8) +
            FLOAT_80571e64 * (float)(dVar11 * (double)(float)(dVar15 * dVar11)) *
            (float)((double)((longlong)(double)pcVar4[5] * 0x3ff0000000000000) * dVar5 + dVar8) +
            (float)(dVar15 * (double)(float)(dVar15 * dVar15)) *
            (float)((double)((longlong)(double)pcVar3[1] * 0x3ff0000000000000) * dVar5 + dVar8) +
            FLOAT_80571e64 * (float)(dVar11 * (double)(float)(dVar15 * dVar15)) *
            (float)((double)((longlong)(double)pcVar3[9] * 0x3ff0000000000000) * dVar5 + dVar8)) *
            FLOAT_80571e70;
    fVar2 = ((float)(dVar14 * (double)(float)(dVar14 * dVar14)) *
             (float)((double)((longlong)(double)pcVar4[2] * 0x3ff0000000000000) * dVar5 + dVar8) +
            FLOAT_80571e64 * (float)(dVar14 * (double)(float)(dVar7 * dVar14)) *
            (float)((double)((longlong)(double)pcVar4[6] * 0x3ff0000000000000) * dVar5 + dVar8) +
            (float)(dVar7 * (double)(float)(dVar7 * dVar7)) *
            (float)((double)((longlong)(double)pcVar3[2] * 0x3ff0000000000000) * dVar5 + dVar8) +
            FLOAT_80571e64 * (float)(dVar14 * (double)(float)(dVar7 * dVar7)) *
            (float)((double)((longlong)(double)pcVar3[10] * 0x3ff0000000000000) * dVar5 + dVar8)) *
            FLOAT_80571e70;
    *(char *)param_2 =
         (char)(((float)(dVar10 * (double)(float)(dVar10 * dVar10)) *
                 (float)((double)((longlong)(double)*pcVar4 * 0x3ff0000000000000) * dVar5 + dVar8) +
                FLOAT_80571e64 * (float)(dVar10 * (double)(float)(dVar12 * dVar10)) *
                (float)((double)((longlong)(double)pcVar4[4] * 0x3ff0000000000000) * dVar5 + dVar8)
                + (float)(dVar12 * (double)(float)(dVar12 * dVar12)) *
                  (float)((double)((longlong)(double)*pcVar3 * 0x3ff0000000000000) * dVar5 + dVar8)
                  + FLOAT_80571e64 * (float)(dVar10 * (double)(float)(dVar12 * dVar12)) *
                    (float)((double)((longlong)(double)pcVar3[8] * 0x3ff0000000000000) * dVar5 +
                           dVar8)) * FLOAT_80571e70 * 1.0);
    *(char *)((int)param_2 + 1) = (char)(fVar1 * 1.0);
    *(char *)((int)param_2 + 2) = (char)(fVar2 * 1.0);
  }
  return;
}
