// ===== 80320130 FUN_80320130 =====

/* WARNING: Removing unreachable block (ram,0x8032021c) */
/* WARNING: Removing unreachable block (ram,0x80320214) */
/* WARNING: Removing unreachable block (ram,0x80320148) */
/* WARNING: Removing unreachable block (ram,0x80320140) */

void FUN_80320130(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  dVar9 = (double)param_2[2];
  dVar8 = (double)(FLOAT_805779c0 - (float)(dVar9 * dVar9));
  if (dVar8 < (double)FLOAT_805779bc) {
    dVar8 = (double)FLOAT_805779bc;
  }
  dVar7 = (double)FLOAT_805779bc;
  if (dVar7 < dVar8) {
    dVar7 = FUN_802eff54(dVar8);
    dVar7 = (double)(float)(dVar8 * dVar7);
  }
  fVar6 = FLOAT_805779bc;
  if (dVar7 <= (double)FLOAT_805779cc) {
    fVar4 = FLOAT_805779bc;
    fVar5 = FLOAT_805779c0;
  }
  else {
    fVar4 = (float)((double)*param_2 / -dVar7);
    fVar5 = (float)((double)param_2[1] / dVar7);
  }
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = fVar5;
  param_1[1] = fVar1;
  param_1[2] = (float)(dVar9 * (double)fVar4);
  param_1[3] = fVar6;
  param_1[4] = fVar4;
  param_1[5] = fVar2;
  param_1[6] = (float)(-(double)fVar5 * dVar9);
  param_1[7] = fVar6;
  param_1[8] = fVar6;
  param_1[9] = fVar3;
  param_1[10] = (float)dVar7;
  param_1[0xb] = fVar6;
  return;
}
