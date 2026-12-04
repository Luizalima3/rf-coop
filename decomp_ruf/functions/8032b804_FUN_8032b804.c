// ===== 8032b804 FUN_8032b804 =====

/* WARNING: Removing unreachable block (ram,0x8032b9fc) */
/* WARNING: Removing unreachable block (ram,0x8032b9f4) */
/* WARNING: Removing unreachable block (ram,0x8032b9ec) */
/* WARNING: Removing unreachable block (ram,0x8032b9e4) */
/* WARNING: Removing unreachable block (ram,0x8032b9dc) */
/* WARNING: Removing unreachable block (ram,0x8032b9d4) */
/* WARNING: Removing unreachable block (ram,0x8032b834) */
/* WARNING: Removing unreachable block (ram,0x8032b82c) */
/* WARNING: Removing unreachable block (ram,0x8032b824) */
/* WARNING: Removing unreachable block (ram,0x8032b81c) */
/* WARNING: Removing unreachable block (ram,0x8032b814) */
/* WARNING: Removing unreachable block (ram,0x8032b80c) */

void FUN_8032b804(double param_1,double param_2,double param_3,double param_4,double param_5,
                 float *param_6,int param_7,float *param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  
  if (((param_7 == 1) || (0 < param_7)) || (param_7 < 0)) {
    fVar2 = param_8[8];
    dVar11 = (double)(float)(param_3 * param_1);
    fVar3 = *param_8;
    dVar12 = (double)(float)(param_4 * param_2);
    fVar4 = param_8[10];
    fVar5 = param_8[2];
    fVar6 = param_8[4];
    fVar7 = param_8[9];
    fVar8 = param_8[5];
    fVar9 = param_8[1];
    fVar10 = param_8[6];
    param_6[0xb] = (float)((double)((float)(-(double)fVar2 * dVar11) -
                                   (float)((double)fVar4 * dVar12)) - param_2);
    param_6[3] = (float)(param_1 +
                        (double)((float)(-(double)fVar3 * dVar11) - (float)((double)fVar5 * dVar12))
                        );
    param_6[5] = (float)((double)fVar10 * param_4);
    param_6[10] = (float)((double)fVar7 * param_3);
    param_6[8] = (float)((double)fVar2 * param_3);
    param_6[1] = (float)((double)fVar5 * param_4);
    *param_6 = (float)((double)fVar3 * param_3);
    param_6[2] = (float)((double)fVar9 * param_3);
    param_6[4] = (float)((double)fVar6 * param_3);
    param_6[6] = (float)((double)fVar8 * param_3);
    param_6[7] = (float)(-(double)fVar6 * dVar11) - (float)((double)fVar10 * dVar12);
    param_6[9] = (float)((double)fVar4 * param_4);
  }
  else {
    fVar4 = *param_8;
    dVar11 = (double)(float)(param_3 * param_1);
    fVar5 = param_8[4];
    fVar2 = (float)(param_4 * param_5);
    fVar6 = param_8[8];
    fVar7 = param_8[6];
    fVar3 = (float)(param_4 * (double)((float)(param_2 + param_5) - FLOAT_80577c48));
    fVar8 = param_8[1];
    fVar9 = param_8[5];
    fVar10 = param_8[9];
    fVar1 = param_8[2];
    param_6[10] = (float)((double)param_8[10] * param_3);
    param_6[3] = (float)(param_1 + (double)((float)(-(double)fVar4 * dVar11) - fVar8 * fVar3));
    param_6[9] = fVar10 * fVar2;
    param_6[5] = fVar9 * fVar2;
    param_6[7] = (float)(param_2 + (double)((float)(-(double)fVar5 * dVar11) - fVar9 * fVar3));
    param_6[2] = (float)((double)fVar1 * param_3);
    param_6[1] = fVar8 * fVar2;
    *param_6 = (float)((double)fVar4 * param_3);
    param_6[4] = (float)((double)fVar5 * param_3);
    param_6[6] = (float)((double)fVar7 * param_3);
    param_6[8] = (float)((double)fVar6 * param_3);
    param_6[0xb] = (float)(-(double)fVar6 * dVar11) - fVar10 * fVar3;
  }
  return;
}
