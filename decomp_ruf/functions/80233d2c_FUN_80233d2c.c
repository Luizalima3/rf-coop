// ===== 80233d2c FUN_80233d2c =====

/* WARNING: Removing unreachable block (ram,0x80233d7c) */
/* WARNING: Removing unreachable block (ram,0x80233d78) */
/* WARNING: Removing unreachable block (ram,0x80233d74) */
/* WARNING: Removing unreachable block (ram,0x80233d6c) */
/* WARNING: Removing unreachable block (ram,0x80233d64) */
/* WARNING: Removing unreachable block (ram,0x80233d60) */
/* WARNING: Removing unreachable block (ram,0x80233d58) */
/* WARNING: Removing unreachable block (ram,0x80233d54) */
/* WARNING: Removing unreachable block (ram,0x80233d4c) */
/* WARNING: Removing unreachable block (ram,0x80233d44) */
/* WARNING: Removing unreachable block (ram,0x80233d38) */
/* WARNING: Removing unreachable block (ram,0x80233d30) */

void FUN_80233d2c(double param_1,double param_2,double param_3,float *param_4,float *param_5)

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
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar1 = (float)param_1;
  fVar8 = param_4[1];
  fVar2 = (float)param_2;
  fVar4 = param_4[2];
  fVar9 = param_4[3];
  fVar3 = (float)param_3;
  fVar5 = param_4[4];
  fVar10 = param_4[5];
  fVar6 = param_4[6];
  fVar11 = param_4[7];
  fVar7 = param_4[8];
  fVar12 = param_4[9];
  *param_5 = *param_4 * fVar1;
  param_5[1] = fVar8 * fVar1;
  fVar8 = param_4[10];
  fVar13 = param_4[0xb];
  param_5[2] = fVar4 * fVar1;
  param_5[3] = fVar9 * fVar1;
  param_5[4] = fVar5 * fVar2;
  param_5[5] = fVar10 * fVar2;
  param_5[6] = fVar6 * fVar2;
  param_5[7] = fVar11 * fVar2;
  param_5[8] = fVar7 * fVar3;
  param_5[9] = fVar12 * fVar3;
  param_5[10] = fVar8 * fVar3;
  param_5[0xb] = fVar13 * fVar3;
  return;
}
