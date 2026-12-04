// ===== 80320d7c FUN_80320d7c =====

/* WARNING: Removing unreachable block (ram,0x80320df4) */
/* WARNING: Removing unreachable block (ram,0x80320df0) */
/* WARNING: Removing unreachable block (ram,0x80320dec) */
/* WARNING: Removing unreachable block (ram,0x80320de8) */
/* WARNING: Removing unreachable block (ram,0x80320de4) */
/* WARNING: Removing unreachable block (ram,0x80320dd8) */
/* WARNING: Removing unreachable block (ram,0x80320dbc) */
/* WARNING: Removing unreachable block (ram,0x80320db8) */
/* WARNING: Removing unreachable block (ram,0x80320da8) */
/* WARNING: Removing unreachable block (ram,0x80320da4) */
/* WARNING: Removing unreachable block (ram,0x80320d90) */
/* WARNING: Removing unreachable block (ram,0x80320d8c) */
/* WARNING: Removing unreachable block (ram,0x80320d88) */
/* WARNING: Removing unreachable block (ram,0x80320d7c) */

void FUN_80320d7c(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar7 = param_3[1];
  fVar8 = param_2[1];
  fVar2 = param_2[2];
  fVar9 = param_2[3];
  fVar14 = fVar1;
  if (fVar1 == fVar1 - fVar1) {
    fVar14 = FLOAT_805779c4;
  }
  fVar3 = param_2[4];
  fVar10 = param_2[5];
  fVar4 = param_2[6];
  fVar11 = param_2[7];
  if (fVar7 == fVar7 - fVar7) {
    fVar7 = FLOAT_805779c4;
  }
  fVar5 = param_2[8];
  fVar12 = param_2[9];
  fVar6 = param_2[10];
  fVar13 = param_2[0xb];
  fVar15 = param_3[2];
  if (param_3[2] == fVar1 - fVar1) {
    fVar15 = FLOAT_805779c4;
  }
  *param_1 = *param_2 * fVar14;
  param_1[1] = fVar8 * fVar7;
  param_1[4] = fVar3 * fVar14;
  param_1[5] = fVar10 * fVar7;
  param_1[2] = fVar2 * fVar15;
  param_1[3] = fVar9 * 1.0;
  param_1[8] = fVar5 * fVar14;
  param_1[9] = fVar12 * fVar7;
  param_1[6] = fVar4 * fVar15;
  param_1[7] = fVar11 * 1.0;
  param_1[10] = fVar6 * fVar15;
  param_1[0xb] = fVar13 * 1.0;
  return;
}
