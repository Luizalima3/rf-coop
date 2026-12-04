// ===== 80233d84 FUN_80233d84 =====

/* WARNING: Removing unreachable block (ram,0x80233e20) */
/* WARNING: Removing unreachable block (ram,0x80233e1c) */
/* WARNING: Removing unreachable block (ram,0x80233e18) */
/* WARNING: Removing unreachable block (ram,0x80233e14) */
/* WARNING: Removing unreachable block (ram,0x80233e0c) */
/* WARNING: Removing unreachable block (ram,0x80233df4) */
/* WARNING: Removing unreachable block (ram,0x80233db4) */
/* WARNING: Removing unreachable block (ram,0x80233da8) */
/* WARNING: Removing unreachable block (ram,0x80233d88) */
/* WARNING: Removing unreachable block (ram,0x80233d84) */

void FUN_80233d84(float *param_1,float *param_2)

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
  
  fVar13 = FLOAT_80576b50;
  fVar1 = *param_2;
  fVar3 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = param_2[3];
  fVar8 = fVar3 * fVar3;
  fVar6 = FLOAT_80576b50 - FLOAT_80576b50;
  fVar11 = fVar2 * fVar2 + fVar1 * fVar1;
  fVar7 = FLOAT_80576b50 + FLOAT_80576b50;
  param_1[3] = fVar6;
  fVar9 = fVar11 + fVar4 * fVar4 + fVar8;
  param_1[0xb] = fVar6;
  fVar10 = 1.0 / fVar9;
  fVar12 = fVar1 * fVar2 + fVar3 * fVar4;
  fVar5 = fVar3 * fVar2 + fVar1 * fVar4;
  fVar9 = fVar10 * -(fVar9 * fVar10 - fVar7) * fVar7;
  param_1[2] = fVar12 * fVar9;
  param_1[6] = -(fVar1 * fVar4 * fVar7 - fVar5) * fVar9;
  param_1[7] = fVar6;
  param_1[4] = (fVar1 * fVar3 + fVar2 * fVar4) * fVar9;
  param_1[5] = -(fVar11 * fVar9 - fVar13);
  param_1[10] = -((fVar1 * fVar1 + fVar8) * fVar9 - fVar13);
  *param_1 = -((fVar2 * fVar2 + fVar8) * fVar9 - fVar13);
  param_1[1] = (fVar1 * fVar3 - fVar2 * fVar4) * fVar9;
  param_1[8] = -(fVar3 * fVar4 * fVar7 - fVar12) * fVar9;
  param_1[9] = fVar5 * fVar9;
  return;
}
