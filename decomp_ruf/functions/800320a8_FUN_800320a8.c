// ===== 800320a8 FUN_800320a8 =====

/* WARNING: Removing unreachable block (ram,0x800323ac) */
/* WARNING: Removing unreachable block (ram,0x800323a4) */
/* WARNING: Removing unreachable block (ram,0x8003239c) */
/* WARNING: Removing unreachable block (ram,0x80032394) */
/* WARNING: Removing unreachable block (ram,0x8003238c) */
/* WARNING: Removing unreachable block (ram,0x80032388) */
/* WARNING: Removing unreachable block (ram,0x80032384) */
/* WARNING: Removing unreachable block (ram,0x80032370) */
/* WARNING: Removing unreachable block (ram,0x8003236c) */
/* WARNING: Removing unreachable block (ram,0x80032368) */
/* WARNING: Removing unreachable block (ram,0x80032364) */
/* WARNING: Removing unreachable block (ram,0x800322b4) */
/* WARNING: Removing unreachable block (ram,0x800322b0) */
/* WARNING: Removing unreachable block (ram,0x8003229c) */
/* WARNING: Removing unreachable block (ram,0x80032298) */
/* WARNING: Removing unreachable block (ram,0x80032294) */
/* WARNING: Removing unreachable block (ram,0x80032290) */
/* WARNING: Removing unreachable block (ram,0x800321e0) */
/* WARNING: Removing unreachable block (ram,0x800321dc) */
/* WARNING: Removing unreachable block (ram,0x800321c8) */
/* WARNING: Removing unreachable block (ram,0x800321c4) */
/* WARNING: Removing unreachable block (ram,0x800321c0) */
/* WARNING: Removing unreachable block (ram,0x800321bc) */
/* WARNING: Removing unreachable block (ram,0x800320d8) */
/* WARNING: Removing unreachable block (ram,0x800320d0) */
/* WARNING: Removing unreachable block (ram,0x800320c8) */
/* WARNING: Removing unreachable block (ram,0x800320c0) */
/* WARNING: Removing unreachable block (ram,0x800320b8) */

void FUN_800320a8(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  double extraout_f1;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  
  uVar17 = FUN_80255a0c();
  pfVar9 = (float *)((ulonglong)uVar17 >> 0x20);
  pfVar10 = (float *)uVar17;
  dVar16 = (double)FLOAT_80571e4c;
  dVar15 = (double)((float)((double)FLOAT_80571e48 * extraout_f1) * (float)(dVar16 - extraout_f1));
  dVar12 = (double)(pfVar10[3] * param_5[3] +
                   pfVar10[2] * param_5[2] + *pfVar10 * *param_5 + pfVar10[1] * param_5[1]);
  if (dVar12 < (double)FLOAT_80571e50) {
    dVar12 = -dVar12;
    dVar16 = -dVar16;
  }
  dVar11 = extraout_f1;
  if ((double)FLOAT_80571e54 < dVar12) {
    dVar16 = dVar16 * extraout_f1;
    dVar12 = (double)(float)((double)FLOAT_80571e4c - extraout_f1);
  }
  else {
    dVar12 = thunk_FUN_8025ed80(dVar12);
    dVar13 = (double)(float)dVar12;
    dVar12 = FUN_80262b10(dVar13);
    dVar14 = (double)(float)((double)FLOAT_80571e4c / (double)(float)dVar12);
    dVar12 = FUN_80262b10((double)(float)((double)(float)((double)FLOAT_80571e4c - dVar11) * dVar13)
                         );
    dVar12 = (double)(float)(dVar14 * (double)(float)dVar12);
    dVar13 = FUN_80262b10((double)(float)(dVar11 * dVar13));
    dVar16 = dVar16 * (double)(float)(dVar14 * (double)(float)dVar13);
  }
  dVar16 = (double)(float)dVar16;
  fVar1 = (float)((double)*param_5 * dVar16 + (double)*pfVar10 * dVar12);
  fVar5 = (float)((double)param_5[1] * dVar16 + (double)pfVar10[1] * dVar12);
  fVar2 = (float)((double)param_5[2] * dVar16 + (double)pfVar10[2] * dVar12);
  fVar6 = (float)((double)param_5[3] * dVar16 + (double)pfVar10[3] * dVar12);
  dVar16 = (double)FLOAT_80571e4c;
  dVar12 = (double)(param_3[3] * param_4[3] +
                   param_3[2] * param_4[2] + *param_3 * *param_4 + param_3[1] * param_4[1]);
  if (dVar12 < (double)FLOAT_80571e50) {
    dVar12 = -dVar12;
    dVar16 = -dVar16;
  }
  if ((double)FLOAT_80571e54 < dVar12) {
    dVar16 = dVar16 * dVar11;
    dVar12 = (double)(float)((double)FLOAT_80571e4c - dVar11);
  }
  else {
    dVar12 = thunk_FUN_8025ed80(dVar12);
    dVar14 = (double)(float)dVar12;
    dVar12 = FUN_80262b10(dVar14);
    dVar13 = (double)(float)((double)FLOAT_80571e4c / (double)(float)dVar12);
    dVar12 = FUN_80262b10((double)(float)((double)(float)((double)FLOAT_80571e4c - dVar11) * dVar14)
                         );
    dVar12 = (double)(float)(dVar13 * (double)(float)dVar12);
    dVar11 = FUN_80262b10((double)(float)(dVar11 * dVar14));
    dVar16 = dVar16 * (double)(float)(dVar13 * (double)(float)dVar11);
  }
  dVar16 = (double)(float)dVar16;
  fVar3 = (float)((double)*param_4 * dVar16 + (double)*param_3 * dVar12);
  fVar7 = (float)((double)param_4[1] * dVar16 + (double)param_3[1] * dVar12);
  fVar4 = (float)((double)param_4[2] * dVar16 + (double)param_3[2] * dVar12);
  fVar8 = (float)((double)param_4[3] * dVar16 + (double)param_3[3] * dVar12);
  dVar16 = (double)FLOAT_80571e4c;
  dVar12 = (double)(fVar6 * fVar8 + fVar2 * fVar4 + fVar1 * fVar3 + fVar5 * fVar7);
  if (dVar12 < (double)FLOAT_80571e50) {
    dVar12 = -dVar12;
    dVar16 = -dVar16;
  }
  if ((double)FLOAT_80571e54 < dVar12) {
    dVar16 = dVar16 * dVar15;
    dVar12 = (double)(float)((double)FLOAT_80571e4c - dVar15);
  }
  else {
    dVar12 = thunk_FUN_8025ed80(dVar12);
    dVar13 = (double)(float)dVar12;
    dVar12 = FUN_80262b10(dVar13);
    dVar11 = (double)(float)((double)FLOAT_80571e4c / (double)(float)dVar12);
    dVar12 = FUN_80262b10((double)(float)((double)(float)((double)FLOAT_80571e4c - dVar15) * dVar13)
                         );
    dVar12 = (double)(float)(dVar11 * (double)(float)dVar12);
    dVar15 = FUN_80262b10((double)(float)(dVar15 * dVar13));
    dVar16 = dVar16 * (double)(float)(dVar11 * (double)(float)dVar15);
  }
  dVar16 = (double)(float)dVar16;
  *pfVar9 = (float)((double)fVar3 * dVar16 + (double)fVar1 * dVar12);
  pfVar9[1] = (float)((double)fVar7 * dVar16 + (double)fVar5 * dVar12);
  pfVar9[2] = (float)((double)fVar4 * dVar16 + (double)fVar2 * dVar12);
  pfVar9[3] = (float)((double)fVar8 * dVar16 + (double)fVar6 * dVar12);
  FUN_80255a58();
  return;
}
