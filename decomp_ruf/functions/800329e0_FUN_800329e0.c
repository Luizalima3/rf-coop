// ===== 800329e0 FUN_800329e0 =====

/* WARNING: Removing unreachable block (ram,0x80032c00) */
/* WARNING: Removing unreachable block (ram,0x80032bf8) */
/* WARNING: Removing unreachable block (ram,0x80032bf0) */
/* WARNING: Removing unreachable block (ram,0x80032be8) */
/* WARNING: Removing unreachable block (ram,0x80032be0) */
/* WARNING: Removing unreachable block (ram,0x80032bd8) */
/* WARNING: Removing unreachable block (ram,0x80032ad8) */
/* WARNING: Removing unreachable block (ram,0x80032ad0) */
/* WARNING: Removing unreachable block (ram,0x80032ac8) */
/* WARNING: Removing unreachable block (ram,0x80032ac0) */
/* WARNING: Removing unreachable block (ram,0x80032ab8) */
/* WARNING: Removing unreachable block (ram,0x80032ab0) */
/* WARNING: Removing unreachable block (ram,0x80032aa8) */
/* WARNING: Removing unreachable block (ram,0x80032aa0) */
/* WARNING: Removing unreachable block (ram,0x80032a94) */
/* WARNING: Removing unreachable block (ram,0x80032a8c) */
/* WARNING: Removing unreachable block (ram,0x80032a78) */
/* WARNING: Removing unreachable block (ram,0x80032a70) */
/* WARNING: Removing unreachable block (ram,0x80032a18) */
/* WARNING: Removing unreachable block (ram,0x80032a10) */
/* WARNING: Removing unreachable block (ram,0x80032a08) */
/* WARNING: Removing unreachable block (ram,0x80032a00) */
/* WARNING: Removing unreachable block (ram,0x800329f8) */
/* WARNING: Removing unreachable block (ram,0x800329f0) */

void FUN_800329e0(double param_1,float *param_2,ushort *param_3)

{
  float fVar1;
  float fVar2;
  short *psVar3;
  short *psVar4;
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
  int local_98;
  int local_94 [11];
  
  dVar7 = FUN_800323cc(param_1,param_3,local_94,&local_98);
  psVar4 = (short *)(*(int *)(param_3 + 8) + local_94[0] * 8);
  dVar5 = (double)*(float *)(param_3 + 2);
  dVar8 = (double)*(float *)(param_3 + 4);
  psVar3 = (short *)(*(int *)(param_3 + 8) + local_98 * 8);
  if (local_94[0] == -1) {
    *param_2 = (float)((double)((longlong)(double)*psVar3 * 0x3ff0000000000000) * dVar5 + dVar8);
  }
  else if (local_98 == -1) {
    *param_2 = (float)((double)((longlong)(double)*psVar4 * 0x3ff0000000000000) * dVar5 + dVar8);
  }
  else {
    dVar11 = (double)FLOAT_80571e4c;
    dVar6 = (double)FLOAT_80571e50;
    dVar9 = dVar7;
    dVar12 = dVar11;
    while( true ) {
      dVar14 = (double)(float)(dVar11 - dVar9);
      dVar13 = (double)(float)(dVar9 * (double)(float)(dVar9 * dVar9));
      dVar10 = (double)(float)(dVar14 * (double)(float)(dVar14 * dVar14));
      fVar1 = FLOAT_80571e64 * (float)(dVar9 * (double)(float)(dVar14 * dVar14));
      fVar2 = FLOAT_80571e64 * (float)(dVar9 * (double)(float)(dVar14 * dVar9));
      dVar14 = (double)(float)(dVar13 * dVar11 +
                              (double)(fVar2 * (float)(dVar11 - (double)(FLOAT_80571e60 *
                                                                        (float)((double)CONCAT44(
                                                  0x43300000,(uint)*(byte *)(psVar3 + 3)) -
                                                  DOUBLE_80571e58))) +
                                      (float)(dVar10 * (double)FLOAT_80571e50 +
                                             (double)(fVar1 * FLOAT_80571e60 *
                                                              (float)((double)CONCAT44(0x43300000,
                                                                                       (uint)*(byte 
                                                  *)((int)psVar4 + 7)) - DOUBLE_80571e58)))));
      if (ABS((float)(dVar14 - dVar7)) < FLOAT_80571e68) break;
      if (dVar14 < dVar7) {
        dVar6 = dVar9;
      }
      else {
        dVar12 = dVar9;
      }
      dVar9 = (double)(FLOAT_80571e6c * (float)(dVar12 + dVar6));
    }
    *param_2 = (float)(dVar13 * (double)(float)((double)((longlong)(double)*psVar3 *
                                                        0x3ff0000000000000) * dVar5 + dVar8) +
                      (double)(fVar2 * (float)((double)((longlong)(double)psVar3[1] *
                                                       0x3ff0000000000000) * dVar5 + dVar8) +
                              (float)(dVar10 * (double)(float)((double)((longlong)(double)*psVar4 *
                                                                       0x3ff0000000000000) * dVar5 +
                                                              dVar8) +
                                     (double)(fVar1 * (float)((double)((longlong)(double)psVar4[2] *
                                                                      0x3ff0000000000000) * dVar5 +
                                                             dVar8)))));
  }
  return;
}
