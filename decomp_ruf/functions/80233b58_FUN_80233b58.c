// ===== 80233b58 FUN_80233b58 =====

/* WARNING: Removing unreachable block (ram,0x80233c00) */
/* WARNING: Removing unreachable block (ram,0x80233bfc) */
/* WARNING: Removing unreachable block (ram,0x80233bf8) */
/* WARNING: Removing unreachable block (ram,0x80233bf4) */
/* WARNING: Removing unreachable block (ram,0x80233be8) */
/* WARNING: Removing unreachable block (ram,0x80233bdc) */
/* WARNING: Removing unreachable block (ram,0x80233b58) */

void FUN_80233b58(double param_1,double param_2,float *param_3,float *param_4)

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
  
  fVar4 = *param_4;
  fVar5 = param_4[1];
  fVar1 = (float)param_2;
  fVar2 = (float)param_1;
  fVar3 = param_4[2];
  fVar9 = FLOAT_80576b58 - FLOAT_80576b58;
  fVar7 = (FLOAT_80576b58 + FLOAT_80576b58) - fVar1;
  fVar6 = fVar3 * fVar3 + fVar4 * fVar4 + fVar5 * fVar5;
  fVar8 = 1.0 / SQRT(fVar6);
  fVar6 = -(fVar8 * fVar8 * fVar6 - FLOAT_80576b5c) * fVar8 * FLOAT_80576b58;
  fVar4 = fVar4 * fVar6;
  fVar5 = fVar5 * fVar6;
  fVar3 = fVar3 * fVar6;
  fVar6 = fVar4 * fVar7;
  fVar8 = fVar5 * fVar7 * fVar3;
  *param_3 = fVar6 * fVar4 + fVar1;
  param_3[1] = -(fVar3 * fVar2 - fVar6 * fVar5);
  param_3[6] = -(fVar4 * fVar2) + fVar8;
  param_3[7] = fVar9;
  param_3[2] = fVar6 * fVar3 + fVar5 * fVar2;
  param_3[3] = fVar9;
  param_3[4] = fVar3 * fVar2 + fVar6 * fVar5;
  param_3[5] = fVar1 + fVar5 * fVar7 * fVar5;
  param_3[8] = fVar6 * fVar3 + -(fVar5 * fVar2);
  param_3[9] = fVar4 * fVar2 + fVar8;
  param_3[10] = fVar3 * fVar7 * fVar3 + fVar1;
  param_3[0xb] = fVar9;
  return;
}
