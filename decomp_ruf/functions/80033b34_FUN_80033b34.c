// ===== 80033b34 FUN_80033b34 =====

/* WARNING: Removing unreachable block (ram,0x80033e14) */
/* WARNING: Removing unreachable block (ram,0x80033e0c) */
/* WARNING: Removing unreachable block (ram,0x80033e04) */
/* WARNING: Removing unreachable block (ram,0x80033dfc) */
/* WARNING: Removing unreachable block (ram,0x80033df4) */
/* WARNING: Removing unreachable block (ram,0x80033ca8) */
/* WARNING: Removing unreachable block (ram,0x80033ca4) */
/* WARNING: Removing unreachable block (ram,0x80033c98) */
/* WARNING: Removing unreachable block (ram,0x80033c94) */
/* WARNING: Removing unreachable block (ram,0x80033c8c) */
/* WARNING: Removing unreachable block (ram,0x80033c88) */
/* WARNING: Removing unreachable block (ram,0x80033c7c) */
/* WARNING: Removing unreachable block (ram,0x80033c78) */
/* WARNING: Removing unreachable block (ram,0x80033c70) */
/* WARNING: Removing unreachable block (ram,0x80033c6c) */
/* WARNING: Removing unreachable block (ram,0x80033c60) */
/* WARNING: Removing unreachable block (ram,0x80033c5c) */
/* WARNING: Removing unreachable block (ram,0x80033c54) */
/* WARNING: Removing unreachable block (ram,0x80033c50) */
/* WARNING: Removing unreachable block (ram,0x80033c44) */
/* WARNING: Removing unreachable block (ram,0x80033c40) */
/* WARNING: Removing unreachable block (ram,0x80033bf8) */
/* WARNING: Removing unreachable block (ram,0x80033bf4) */
/* WARNING: Removing unreachable block (ram,0x80033be8) */
/* WARNING: Removing unreachable block (ram,0x80033be4) */
/* WARNING: Removing unreachable block (ram,0x80033bd0) */
/* WARNING: Removing unreachable block (ram,0x80033bcc) */
/* WARNING: Removing unreachable block (ram,0x80033bc0) */
/* WARNING: Removing unreachable block (ram,0x80033bbc) */
/* WARNING: Removing unreachable block (ram,0x80033b64) */
/* WARNING: Removing unreachable block (ram,0x80033b5c) */
/* WARNING: Removing unreachable block (ram,0x80033b54) */
/* WARNING: Removing unreachable block (ram,0x80033b4c) */
/* WARNING: Removing unreachable block (ram,0x80033b44) */

void FUN_80033b34(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  float fVar12;
  int iVar13;
  byte *pbVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  int local_b8;
  int local_b4 [23];
  
  dVar15 = FUN_800323cc(param_1,param_3,local_b4,&local_b8);
  dVar19 = (double)*(float *)(param_3 + 2);
  dVar22 = (double)*(float *)(param_3 + 4);
  iVar13 = *(int *)(param_3 + 8) + local_b4[0] * 0x14;
  pbVar14 = (byte *)(*(int *)(param_3 + 8) + local_b8 * 0x14);
  if (local_b4[0] == -1) {
    sVar7 = *(short *)(pbVar14 + 4);
    sVar4 = *(short *)(pbVar14 + 6);
    *param_2 = (float)((double)((longlong)(double)*(short *)(pbVar14 + 2) * 0x3ff0000000000000) *
                       dVar19 + dVar22);
    param_2[1] = (float)((double)((longlong)(double)sVar7 * 0x3ff0000000000000) * dVar19 + dVar22);
    param_2[2] = (float)((double)((longlong)(double)sVar4 * 0x3ff0000000000000) * dVar19 + dVar22);
  }
  else if (local_b8 == -1) {
    sVar7 = *(short *)(iVar13 + 4);
    sVar4 = *(short *)(iVar13 + 6);
    *param_2 = (float)((double)((longlong)(double)*(short *)(iVar13 + 2) * 0x3ff0000000000000) *
                       dVar19 + dVar22);
    param_2[1] = (float)((double)((longlong)(double)sVar7 * 0x3ff0000000000000) * dVar19 + dVar22);
    param_2[2] = (float)((double)((longlong)(double)sVar4 * 0x3ff0000000000000) * dVar19 + dVar22);
  }
  else {
    dVar20 = (double)(FLOAT_80571e74 *
                     (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar13 + 1)) -
                            DOUBLE_80571e58));
    dVar21 = (double)(FLOAT_80571e74 *
                     (float)((double)CONCAT44(0x43300000,(uint)*pbVar14) - DOUBLE_80571e58));
    sVar8 = *(short *)(iVar13 + 4);
    sVar4 = *(short *)(iVar13 + 6);
    sVar9 = *(short *)(pbVar14 + 4);
    sVar7 = *(short *)(pbVar14 + 6);
    sVar10 = *(short *)(iVar13 + 0x10);
    sVar5 = *(short *)(iVar13 + 0x12);
    sVar11 = *(short *)(pbVar14 + 10);
    sVar6 = *(short *)(pbVar14 + 0xc);
    dVar16 = (double)FLOAT_80571e4c;
    if ((((double)FLOAT_80571e50 != dVar15) && (dVar16 != dVar15)) &&
       (dVar17 = (double)(float)(dVar20 + dVar21), (double)FLOAT_80571e50 != dVar17)) {
      if (dVar16 < dVar17) {
        dVar20 = (double)(float)(dVar20 * (double)(float)(dVar16 / dVar17));
        dVar21 = (double)(float)(dVar21 * (double)(float)(dVar16 / dVar17));
      }
      dVar17 = (double)FLOAT_80571e4c;
      dVar18 = (double)(float)(dVar17 / (double)(float)((double)(float)((double)FLOAT_80571e48 -
                                                                       dVar20) - dVar21));
      if (dVar20 <= dVar15) {
        if ((double)(float)(dVar17 - dVar21) <= dVar15) {
          dVar15 = -(double)(float)((double)(float)(dVar16 - dVar15) *
                                    (double)(float)((double)(float)(dVar16 - dVar15) *
                                                   (double)(float)(dVar18 / dVar21)) - dVar17);
        }
        else {
          dVar15 = (double)(float)(dVar18 * (double)(float)((double)FLOAT_80571e48 * dVar15 - dVar20
                                                           ));
        }
      }
      else {
        dVar15 = (double)(float)(dVar15 * (double)(float)(dVar15 * (double)(float)(dVar18 / dVar20))
                                );
      }
    }
    dVar20 = (double)(float)(dVar15 * dVar15);
    dVar16 = (double)(float)(dVar15 * dVar20);
    fVar2 = (float)((double)FLOAT_80571e48 * dVar16 -
                   (double)(float)((double)FLOAT_80571e64 * dVar20));
    fVar3 = (float)(dVar16 - dVar20);
    fVar1 = (float)(dVar16 + -(double)(float)((double)FLOAT_80571e48 * dVar20 - dVar15));
    fVar12 = FLOAT_80571e78 * fVar2;
    fVar2 = FLOAT_80571e4c + fVar2;
    *param_2 = (float)((double)((longlong)(double)*(short *)(pbVar14 + 8) * 0x3ff0000000000000) *
                       dVar19 + dVar22) * fVar3 +
               (float)((double)((longlong)(double)*(short *)(iVar13 + 0xe) * 0x3ff0000000000000) *
                       dVar19 + dVar22) * fVar1 +
               (float)((double)((longlong)(double)*(short *)(iVar13 + 2) * 0x3ff0000000000000) *
                       dVar19 + dVar22) * fVar2 +
               (float)((double)((longlong)(double)*(short *)(pbVar14 + 2) * 0x3ff0000000000000) *
                       dVar19 + dVar22) * fVar12;
    param_2[1] = (float)((double)((longlong)(double)sVar11 * 0x3ff0000000000000) * dVar19 + dVar22)
                 * fVar3 + (float)((double)((longlong)(double)sVar10 * 0x3ff0000000000000) * dVar19
                                  + dVar22) * fVar1 +
                           (float)((double)((longlong)(double)sVar8 * 0x3ff0000000000000) * dVar19 +
                                  dVar22) * fVar2 +
                           (float)((double)((longlong)(double)sVar9 * 0x3ff0000000000000) * dVar19 +
                                  dVar22) * fVar12;
    param_2[2] = (float)((double)((longlong)(double)sVar6 * 0x3ff0000000000000) * dVar19 + dVar22) *
                 fVar3 + (float)((double)((longlong)(double)sVar5 * 0x3ff0000000000000) * dVar19 +
                                dVar22) * fVar1 +
                         (float)((double)((longlong)(double)sVar4 * 0x3ff0000000000000) * dVar19 +
                                dVar22) * fVar2 +
                         (float)((double)((longlong)(double)sVar7 * 0x3ff0000000000000) * dVar19 +
                                dVar22) * fVar12;
  }
  return;
}
