// ===== 80233964 FUN_80233964 =====

/* WARNING: Removing unreachable block (ram,0x80233a24) */
/* WARNING: Removing unreachable block (ram,0x80233a20) */
/* WARNING: Removing unreachable block (ram,0x80233a14) */
/* WARNING: Removing unreachable block (ram,0x80233a10) */
/* WARNING: Removing unreachable block (ram,0x80233a04) */
/* WARNING: Removing unreachable block (ram,0x80233a00) */
/* WARNING: Removing unreachable block (ram,0x802339f0) */
/* WARNING: Removing unreachable block (ram,0x802339e8) */
/* WARNING: Removing unreachable block (ram,0x802339dc) */
/* WARNING: Removing unreachable block (ram,0x80233980) */
/* WARNING: Removing unreachable block (ram,0x80233978) */
/* WARNING: Removing unreachable block (ram,0x80233974) */
/* WARNING: Removing unreachable block (ram,0x8023396c) */
/* WARNING: Removing unreachable block (ram,0x80233968) */
/* WARNING: Removing unreachable block (ram,0x80233964) */

undefined4 FUN_80233964(float *param_1,float *param_2)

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
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar7 = param_1[2];
  fVar3 = param_1[4];
  fVar4 = param_1[5];
  fVar8 = param_1[6];
  fVar5 = param_1[8];
  fVar6 = param_1[9];
  fVar9 = param_1[10];
  fVar15 = fVar2 * fVar8 - fVar4 * fVar7;
  fVar12 = fVar4 * fVar9 - fVar6 * fVar8;
  fVar11 = fVar6 * fVar7 - fVar2 * fVar9;
  fVar14 = fVar2 - fVar2;
  fVar10 = fVar5 * fVar15 + fVar3 * fVar11 + fVar1 * fVar12;
  if (fVar10 == fVar14) {
    return 0;
  }
  fVar13 = 1.0 / fVar10;
  param_2[3] = fVar14;
  param_2[7] = fVar14;
  fVar10 = -(fVar10 * fVar13 * fVar13 - (fVar13 + fVar13));
  param_2[0xb] = fVar14;
  *param_2 = fVar12 * fVar10;
  param_2[1] = (fVar8 * fVar5 - fVar9 * fVar3) * fVar10;
  param_2[4] = fVar11 * fVar10;
  param_2[5] = (fVar9 * fVar1 - fVar7 * fVar5) * fVar10;
  param_2[8] = fVar15 * fVar10;
  param_2[9] = (fVar7 * fVar3 - fVar8 * fVar1) * fVar10;
  param_2[2] = (fVar3 * fVar6 - fVar4 * fVar5) * fVar10;
  param_2[6] = (fVar2 * fVar5 - fVar1 * fVar6) * fVar10;
  param_2[10] = (fVar1 * fVar4 - fVar2 * fVar3) * fVar10;
  return 1;
}
