// ===== 80033f7c FUN_80033f7c =====

/* WARNING: Removing unreachable block (ram,0x8003429c) */
/* WARNING: Removing unreachable block (ram,0x80034294) */
/* WARNING: Removing unreachable block (ram,0x8003428c) */
/* WARNING: Removing unreachable block (ram,0x80034284) */
/* WARNING: Removing unreachable block (ram,0x8003427c) */
/* WARNING: Removing unreachable block (ram,0x80034274) */
/* WARNING: Removing unreachable block (ram,0x80034270) */
/* WARNING: Removing unreachable block (ram,0x8003426c) */
/* WARNING: Removing unreachable block (ram,0x80034260) */
/* WARNING: Removing unreachable block (ram,0x8003425c) */
/* WARNING: Removing unreachable block (ram,0x800340e8) */
/* WARNING: Removing unreachable block (ram,0x800340e4) */
/* WARNING: Removing unreachable block (ram,0x800340d8) */
/* WARNING: Removing unreachable block (ram,0x800340d4) */
/* WARNING: Removing unreachable block (ram,0x800340cc) */
/* WARNING: Removing unreachable block (ram,0x800340c8) */
/* WARNING: Removing unreachable block (ram,0x800340bc) */
/* WARNING: Removing unreachable block (ram,0x800340b8) */
/* WARNING: Removing unreachable block (ram,0x800340b0) */
/* WARNING: Removing unreachable block (ram,0x800340ac) */
/* WARNING: Removing unreachable block (ram,0x800340a8) */
/* WARNING: Removing unreachable block (ram,0x800340a4) */
/* WARNING: Removing unreachable block (ram,0x800340a0) */
/* WARNING: Removing unreachable block (ram,0x8003409c) */
/* WARNING: Removing unreachable block (ram,0x80034098) */
/* WARNING: Removing unreachable block (ram,0x80034094) */
/* WARNING: Removing unreachable block (ram,0x80033fb4) */
/* WARNING: Removing unreachable block (ram,0x80033fac) */
/* WARNING: Removing unreachable block (ram,0x80033fa4) */
/* WARNING: Removing unreachable block (ram,0x80033f9c) */
/* WARNING: Removing unreachable block (ram,0x80033f94) */
/* WARNING: Removing unreachable block (ram,0x80033f8c) */

void FUN_80033f7c(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  int local_e8;
  int local_e4 [31];
  
  dVar9 = FUN_800323cc(param_1,param_3,local_e4,&local_e8);
  dVar13 = (double)*(float *)(param_3 + 2);
  dVar16 = (double)*(float *)(param_3 + 4);
  puVar7 = (undefined1 *)(*(int *)(param_3 + 8) + local_e4[0] * 0xe);
  pbVar8 = (byte *)(*(int *)(param_3 + 8) + local_e8 * 0xe);
  if (local_e4[0] == -1) {
    *(byte *)param_2 = *pbVar8;
    *(byte *)((int)param_2 + 1) = pbVar8[1];
    *(byte *)((int)param_2 + 2) = pbVar8[2];
    *(byte *)((int)param_2 + 3) = pbVar8[3];
  }
  else if (local_e8 == -1) {
    *(undefined1 *)param_2 = *puVar7;
    *(undefined1 *)((int)param_2 + 1) = puVar7[1];
    *(undefined1 *)((int)param_2 + 2) = puVar7[2];
    *(undefined1 *)((int)param_2 + 3) = puVar7[3];
  }
  else {
    dVar14 = (double)(FLOAT_80571e74 *
                     (float)((double)CONCAT44(0x43300000,(uint)(byte)puVar7[1]) - DOUBLE_80571e58));
    dVar15 = (double)(FLOAT_80571e74 *
                     (float)((double)CONCAT44(0x43300000,(uint)*pbVar8) - DOUBLE_80571e58));
    dVar10 = (double)FLOAT_80571e4c;
    if ((((double)FLOAT_80571e50 != dVar9) && (dVar10 != dVar9)) &&
       (dVar11 = (double)(float)(dVar14 + dVar15), (double)FLOAT_80571e50 != dVar11)) {
      if (dVar10 < dVar11) {
        dVar14 = (double)(float)(dVar14 * (double)(float)(dVar10 / dVar11));
        dVar15 = (double)(float)(dVar15 * (double)(float)(dVar10 / dVar11));
      }
      dVar11 = (double)FLOAT_80571e4c;
      dVar12 = (double)(float)(dVar11 / (double)(float)((double)(float)((double)FLOAT_80571e48 -
                                                                       dVar14) - dVar15));
      if (dVar14 <= dVar9) {
        if ((double)(float)(dVar11 - dVar15) <= dVar9) {
          dVar9 = -(double)(float)((double)(float)(dVar10 - dVar9) *
                                   (double)(float)((double)(float)(dVar10 - dVar9) *
                                                  (double)(float)(dVar12 / dVar15)) - dVar11);
        }
        else {
          dVar9 = (double)(float)(dVar12 * (double)(float)((double)FLOAT_80571e48 * dVar9 - dVar14))
          ;
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 * (double)(float)(dVar9 * (double)(float)(dVar12 / dVar14)));
      }
    }
    dVar14 = (double)(float)(dVar9 * dVar9);
    dVar10 = (double)(float)(dVar9 * dVar14);
    fVar2 = (float)((double)FLOAT_80571e48 * dVar10 -
                   (double)(float)((double)FLOAT_80571e64 * dVar14));
    fVar1 = (float)(dVar10 + -(double)(float)((double)FLOAT_80571e48 * dVar14 - dVar9));
    fVar3 = (float)(dVar10 - dVar14);
    fVar4 = FLOAT_80571e78 * fVar2;
    fVar2 = FLOAT_80571e4c + fVar2;
    fVar5 = ((float)((double)((longlong)(double)(char)pbVar8[7] * 0x3ff0000000000000) * dVar13 +
                    dVar16) * fVar3 +
            (float)((double)((longlong)(double)(char)puVar7[0xb] * 0x3ff0000000000000) * dVar13 +
                   dVar16) * fVar1 +
            (float)(double)((longlong)(double)(char)puVar7[3] * 0x3ff0000000000000) * fVar2 +
            (float)(double)((longlong)(double)(char)pbVar8[3] * 0x3ff0000000000000) * fVar4) *
            FLOAT_80571e70;
    fVar6 = ((float)((double)((longlong)(double)(char)pbVar8[8] * 0x3ff0000000000000) * dVar13 +
                    dVar16) * fVar3 +
            (float)((double)((longlong)(double)(char)puVar7[0xc] * 0x3ff0000000000000) * dVar13 +
                   dVar16) * fVar1 +
            (float)(double)((longlong)(double)(char)puVar7[4] * 0x3ff0000000000000) * fVar2 +
            (float)(double)((longlong)(double)(char)pbVar8[4] * 0x3ff0000000000000) * fVar4) *
            FLOAT_80571e70;
    *(char *)param_2 =
         (char)(((float)((double)((longlong)(double)(char)pbVar8[6] * 0x3ff0000000000000) * dVar13 +
                        dVar16) * fVar3 +
                (float)((double)((longlong)(double)(char)puVar7[10] * 0x3ff0000000000000) * dVar13 +
                       dVar16) * fVar1 +
                (float)(double)((longlong)(double)(char)puVar7[2] * 0x3ff0000000000000) * fVar2 +
                (float)(double)((longlong)(double)(char)pbVar8[2] * 0x3ff0000000000000) * fVar4) *
                FLOAT_80571e70 * 1.0);
    *(char *)((int)param_2 + 1) = (char)(fVar5 * 1.0);
    *(char *)((int)param_2 + 2) = (char)(fVar6 * 1.0);
  }
  return;
}
