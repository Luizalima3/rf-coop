// ===== 80032c20 FUN_80032c20 =====

/* WARNING: Removing unreachable block (ram,0x80033120) */
/* WARNING: Removing unreachable block (ram,0x80033118) */
/* WARNING: Removing unreachable block (ram,0x80033110) */
/* WARNING: Removing unreachable block (ram,0x80033108) */
/* WARNING: Removing unreachable block (ram,0x80033100) */
/* WARNING: Removing unreachable block (ram,0x800330f8) */
/* WARNING: Removing unreachable block (ram,0x800330f0) */
/* WARNING: Removing unreachable block (ram,0x800330e8) */
/* WARNING: Removing unreachable block (ram,0x800330e0) */
/* WARNING: Removing unreachable block (ram,0x800330d8) */
/* WARNING: Removing unreachable block (ram,0x800330d0) */
/* WARNING: Removing unreachable block (ram,0x800330c8) */
/* WARNING: Removing unreachable block (ram,0x800330c0) */
/* WARNING: Removing unreachable block (ram,0x800330b8) */
/* WARNING: Removing unreachable block (ram,0x800330b0) */
/* WARNING: Removing unreachable block (ram,0x800330a8) */
/* WARNING: Removing unreachable block (ram,0x800330a0) */
/* WARNING: Removing unreachable block (ram,0x80033098) */
/* WARNING: Removing unreachable block (ram,0x80032df4) */
/* WARNING: Removing unreachable block (ram,0x80032df0) */
/* WARNING: Removing unreachable block (ram,0x80032de4) */
/* WARNING: Removing unreachable block (ram,0x80032de0) */
/* WARNING: Removing unreachable block (ram,0x80032ddc) */
/* WARNING: Removing unreachable block (ram,0x80032dd8) */
/* WARNING: Removing unreachable block (ram,0x80032dcc) */
/* WARNING: Removing unreachable block (ram,0x80032dc8) */
/* WARNING: Removing unreachable block (ram,0x80032dc0) */
/* WARNING: Removing unreachable block (ram,0x80032dbc) */
/* WARNING: Removing unreachable block (ram,0x80032db0) */
/* WARNING: Removing unreachable block (ram,0x80032dac) */
/* WARNING: Removing unreachable block (ram,0x80032da4) */
/* WARNING: Removing unreachable block (ram,0x80032da0) */
/* WARNING: Removing unreachable block (ram,0x80032d94) */
/* WARNING: Removing unreachable block (ram,0x80032d90) */
/* WARNING: Removing unreachable block (ram,0x80032d88) */
/* WARNING: Removing unreachable block (ram,0x80032d84) */
/* WARNING: Removing unreachable block (ram,0x80032d78) */
/* WARNING: Removing unreachable block (ram,0x80032d74) */
/* WARNING: Removing unreachable block (ram,0x80032d6c) */
/* WARNING: Removing unreachable block (ram,0x80032d68) */
/* WARNING: Removing unreachable block (ram,0x80032d5c) */
/* WARNING: Removing unreachable block (ram,0x80032d58) */
/* WARNING: Removing unreachable block (ram,0x80032d4c) */
/* WARNING: Removing unreachable block (ram,0x80032d48) */
/* WARNING: Removing unreachable block (ram,0x80032d3c) */
/* WARNING: Removing unreachable block (ram,0x80032d38) */
/* WARNING: Removing unreachable block (ram,0x80032d24) */
/* WARNING: Removing unreachable block (ram,0x80032d20) */
/* WARNING: Removing unreachable block (ram,0x80032d14) */
/* WARNING: Removing unreachable block (ram,0x80032d10) */
/* WARNING: Removing unreachable block (ram,0x80032cb8) */
/* WARNING: Removing unreachable block (ram,0x80032cb0) */
/* WARNING: Removing unreachable block (ram,0x80032ca8) */
/* WARNING: Removing unreachable block (ram,0x80032ca0) */
/* WARNING: Removing unreachable block (ram,0x80032c98) */
/* WARNING: Removing unreachable block (ram,0x80032c90) */
/* WARNING: Removing unreachable block (ram,0x80032c88) */
/* WARNING: Removing unreachable block (ram,0x80032c80) */
/* WARNING: Removing unreachable block (ram,0x80032c78) */
/* WARNING: Removing unreachable block (ram,0x80032c70) */
/* WARNING: Removing unreachable block (ram,0x80032c68) */
/* WARNING: Removing unreachable block (ram,0x80032c60) */
/* WARNING: Removing unreachable block (ram,0x80032c58) */
/* WARNING: Removing unreachable block (ram,0x80032c50) */
/* WARNING: Removing unreachable block (ram,0x80032c48) */
/* WARNING: Removing unreachable block (ram,0x80032c40) */
/* WARNING: Removing unreachable block (ram,0x80032c38) */
/* WARNING: Removing unreachable block (ram,0x80032c30) */

void FUN_80032c20(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  short *psVar16;
  short *psVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  int local_188;
  int local_184 [23];
  
  dVar20 = FUN_800323cc(param_1,param_3,local_184,&local_188);
  fVar15 = FLOAT_80571e64;
  dVar18 = (double)*(float *)(param_3 + 2);
  dVar21 = (double)*(float *)(param_3 + 4);
  psVar16 = (short *)(*(int *)(param_3 + 8) + local_184[0] * 0x18);
  psVar17 = (short *)(*(int *)(param_3 + 8) + local_188 * 0x18);
  if (local_184[0] == -1) {
    sVar5 = psVar17[1];
    sVar2 = psVar17[2];
    *param_2 = (float)((double)((longlong)(double)*psVar17 * 0x3ff0000000000000) * dVar18 + dVar21);
    param_2[1] = (float)((double)((longlong)(double)sVar5 * 0x3ff0000000000000) * dVar18 + dVar21);
    param_2[2] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar18 + dVar21);
  }
  else if (local_188 == -1) {
    sVar5 = psVar16[1];
    sVar2 = psVar16[2];
    *param_2 = (float)((double)((longlong)(double)*psVar16 * 0x3ff0000000000000) * dVar18 + dVar21);
    param_2[1] = (float)((double)((longlong)(double)sVar5 * 0x3ff0000000000000) * dVar18 + dVar21);
    param_2[2] = (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar18 + dVar21);
  }
  else {
    sVar2 = *psVar16;
    sVar6 = psVar16[1];
    sVar5 = psVar16[6];
    sVar7 = psVar16[7];
    sVar3 = psVar17[3];
    sVar8 = psVar17[4];
    sVar4 = *psVar17;
    sVar9 = psVar17[1];
    dVar19 = (double)FLOAT_80571e60;
    dVar28 = (double)FLOAT_80571e50;
    dVar27 = (double)FLOAT_80571e4c;
    dVar24 = dVar20;
    dVar23 = dVar27;
    dVar22 = dVar28;
    while( true ) {
      dVar26 = (double)(float)(dVar27 - dVar24);
      dVar26 = (double)(float)((double)(float)(dVar24 * (double)(float)(dVar24 * dVar24)) * dVar27 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar24 * (double)(float)(dVar26 * dVar24)) *
                                       (float)(dVar27 - (double)(float)((double)((longlong)
                                                                                 (double)*(char *)(
                                                  psVar17 + 9) * 0x3ff0000000000000) * dVar19)) +
                                      (float)((double)(float)(dVar26 * (double)(float)(dVar26 * 
                                                  dVar26)) * dVar28 +
                                             (double)(FLOAT_80571e64 *
                                                      (float)(dVar24 * (double)(float)(dVar26 * 
                                                  dVar26)) *
                                                  (float)((double)((longlong)
                                                                   (double)*(char *)((int)psVar16 +
                                                                                    0x15) *
                                                                  0x3ff0000000000000) * dVar19)))));
      if (ABS((float)(dVar26 - dVar20)) < FLOAT_80571e68) break;
      if (dVar26 < dVar20) {
        dVar22 = dVar24;
      }
      else {
        dVar23 = dVar24;
      }
      dVar24 = (double)(FLOAT_80571e6c * (float)(dVar23 + dVar22));
    }
    dVar22 = dVar27 - (double)(float)((double)((longlong)(double)*(char *)((int)psVar17 + 0x13) *
                                              0x3ff0000000000000) * dVar19);
    dVar26 = (double)FLOAT_80571e4c;
    dVar23 = (double)FLOAT_80571e50;
    dVar25 = dVar20;
    while( true ) {
      dVar29 = (double)(float)(dVar26 - dVar25);
      dVar29 = (double)(float)((double)(float)(dVar25 * (double)(float)(dVar25 * dVar25)) * dVar26 +
                              (double)(FLOAT_80571e64 *
                                       (float)(dVar25 * (double)(float)(dVar29 * dVar25)) *
                                       (float)dVar22 +
                                      (float)((double)(float)(dVar29 * (double)(float)(dVar29 * 
                                                  dVar29)) * dVar23 +
                                             (double)(FLOAT_80571e64 *
                                                      (float)(dVar25 * (double)(float)(dVar29 * 
                                                  dVar29)) *
                                                  (float)((double)((longlong)
                                                                   (double)*(char *)(psVar16 + 0xb)
                                                                  * 0x3ff0000000000000) * dVar19))))
                              );
      if (ABS((float)(dVar29 - dVar20)) < FLOAT_80571e68) break;
      if (dVar29 < dVar20) {
        dVar28 = dVar25;
      }
      else {
        dVar27 = dVar25;
      }
      dVar25 = (double)(FLOAT_80571e6c * (float)(dVar27 + dVar28));
    }
    dVar28 = dVar26 - (double)(float)((double)((longlong)(double)*(char *)(psVar17 + 10) *
                                              0x3ff0000000000000) * dVar19);
    dVar27 = (double)FLOAT_80571e4c;
    dVar22 = dVar20;
    while( true ) {
      dVar29 = (double)(float)(dVar27 - dVar22);
      dVar30 = (double)(float)(dVar22 * (double)(float)(dVar22 * dVar22));
      fVar1 = (float)(dVar29 * (double)(float)(dVar29 * dVar29));
      fVar10 = FLOAT_80571e64 * (float)(dVar22 * (double)(float)(dVar29 * dVar29));
      fVar11 = FLOAT_80571e64 * (float)(dVar22 * (double)(float)(dVar29 * dVar22));
      dVar29 = (double)(float)(dVar30 * dVar27 +
                              (double)(fVar11 * (float)dVar28 +
                                      fVar1 * FLOAT_80571e50 +
                                      fVar10 * (float)((double)((longlong)
                                                                (double)*(char *)((int)psVar16 +
                                                                                 0x17) *
                                                               0x3ff0000000000000) * dVar19)));
      if (ABS((float)(dVar29 - dVar20)) < FLOAT_80571e68) break;
      if (dVar29 < dVar20) {
        dVar23 = dVar22;
      }
      else {
        dVar26 = dVar22;
      }
      dVar22 = (double)(FLOAT_80571e6c * (float)(dVar26 + dVar23));
    }
    dVar28 = (double)(float)(dVar27 - dVar24);
    dVar20 = (double)(float)(dVar27 - dVar25);
    fVar12 = FLOAT_80571e64 * (float)(dVar24 * (double)(float)(dVar28 * dVar28));
    fVar13 = FLOAT_80571e64 * (float)(dVar25 * (double)(float)(dVar20 * dVar20));
    fVar14 = FLOAT_80571e64 * (float)(dVar24 * (double)(float)(dVar28 * dVar24));
    param_2[2] = (float)(dVar30 * (double)(float)((double)((longlong)(double)psVar17[2] *
                                                          0x3ff0000000000000) * dVar18 + dVar21) +
                        (double)(fVar11 * (float)((double)((longlong)(double)psVar17[5] *
                                                          0x3ff0000000000000) * dVar18 + dVar21) +
                                fVar1 * (float)((double)((longlong)(double)psVar16[2] *
                                                        0x3ff0000000000000) * dVar18 + dVar21) +
                                fVar10 * (float)((double)((longlong)(double)psVar16[8] *
                                                         0x3ff0000000000000) * dVar18 + dVar21)));
    *param_2 = (float)(dVar24 * (double)(float)(dVar24 * dVar24)) *
               (float)((double)((longlong)(double)sVar4 * 0x3ff0000000000000) * dVar18 + dVar21) +
               fVar14 * (float)((double)((longlong)(double)sVar3 * 0x3ff0000000000000) * dVar18 +
                               dVar21) +
               (float)(dVar28 * (double)(float)(dVar28 * dVar28)) *
               (float)((double)((longlong)(double)sVar2 * 0x3ff0000000000000) * dVar18 + dVar21) +
               fVar12 * (float)((double)((longlong)(double)sVar5 * 0x3ff0000000000000) * dVar18 +
                               dVar21);
    param_2[1] = (float)(dVar25 * (double)(float)(dVar25 * dVar25)) *
                 (float)((double)((longlong)(double)sVar9 * 0x3ff0000000000000) * dVar18 + dVar21) +
                 fVar15 * (float)(dVar25 * (double)(float)(dVar20 * dVar25)) *
                 (float)((double)((longlong)(double)sVar8 * 0x3ff0000000000000) * dVar18 + dVar21) +
                 (float)(dVar20 * (double)(float)(dVar20 * dVar20)) *
                 (float)((double)((longlong)(double)sVar6 * 0x3ff0000000000000) * dVar18 + dVar21) +
                 fVar13 * (float)((double)((longlong)(double)sVar7 * 0x3ff0000000000000) * dVar18 +
                                 dVar21);
  }
  return;
}
