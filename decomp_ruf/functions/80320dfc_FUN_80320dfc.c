// ===== 80320dfc FUN_80320dfc =====

/* WARNING: Removing unreachable block (ram,0x80320e7c) */
/* WARNING: Removing unreachable block (ram,0x80320e78) */
/* WARNING: Removing unreachable block (ram,0x80320e74) */
/* WARNING: Removing unreachable block (ram,0x80320e70) */
/* WARNING: Removing unreachable block (ram,0x80320e6c) */
/* WARNING: Removing unreachable block (ram,0x80320e60) */
/* WARNING: Removing unreachable block (ram,0x80320e44) */
/* WARNING: Removing unreachable block (ram,0x80320e40) */
/* WARNING: Removing unreachable block (ram,0x80320e30) */
/* WARNING: Removing unreachable block (ram,0x80320e2c) */
/* WARNING: Removing unreachable block (ram,0x80320e18) */
/* WARNING: Removing unreachable block (ram,0x80320e14) */

void FUN_80320dfc(float *param_1,float *param_2,float *param_3)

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
  float fVar14;
  float fVar15;
  
  fVar13 = DAT_805779f0 - DAT_805779f0;
  fVar6 = param_3[1];
  fVar1 = param_3[2];
  fVar7 = param_3[3];
  fVar12 = *param_2;
  if (*param_2 == fVar13) {
    fVar12 = DAT_805779f0;
  }
  fVar2 = param_3[4];
  fVar8 = param_3[5];
  fVar3 = param_3[6];
  fVar9 = param_3[7];
  fVar14 = param_2[1];
  if (param_2[1] == fVar13) {
    fVar14 = DAT_805779f0;
  }
  fVar4 = param_3[8];
  fVar10 = param_3[9];
  fVar5 = param_3[10];
  fVar11 = param_3[0xb];
  fVar15 = param_2[2];
  if (param_2[2] == fVar13) {
    fVar15 = DAT_805779f0;
  }
  *param_1 = *param_3 * fVar12;
  param_1[1] = fVar6 * fVar12;
  param_1[2] = fVar1 * fVar12;
  param_1[3] = fVar7 * fVar12;
  param_1[4] = fVar2 * fVar14;
  param_1[5] = fVar8 * fVar14;
  param_1[6] = fVar3 * fVar14;
  param_1[7] = fVar9 * fVar14;
  param_1[8] = fVar4 * fVar15;
  param_1[9] = fVar10 * fVar15;
  param_1[10] = fVar5 * fVar15;
  param_1[0xb] = fVar11 * fVar15;
  return;
}
