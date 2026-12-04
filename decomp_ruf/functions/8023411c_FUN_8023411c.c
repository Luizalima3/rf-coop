// ===== 8023411c FUN_8023411c =====

/* WARNING: Removing unreachable block (ram,0x80234168) */
/* WARNING: Removing unreachable block (ram,0x8023415c) */
/* WARNING: Removing unreachable block (ram,0x80234154) */
/* WARNING: Removing unreachable block (ram,0x8023414c) */
/* WARNING: Removing unreachable block (ram,0x80234144) */
/* WARNING: Removing unreachable block (ram,0x8023413c) */
/* WARNING: Removing unreachable block (ram,0x80234134) */
/* WARNING: Removing unreachable block (ram,0x8023412c) */
/* WARNING: Removing unreachable block (ram,0x80234124) */
/* WARNING: Removing unreachable block (ram,0x80234120) */
/* WARNING: Removing unreachable block (ram,0x8023411c) */

void FUN_8023411c(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_2;
  fVar7 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_1[4];
  fVar8 = param_1[5];
  fVar4 = param_1[6];
  fVar9 = param_1[7];
  *param_3 = param_1[2] * fVar2 + *param_1 * fVar1 + param_1[3] * 1.0 + param_1[1] * fVar7;
  fVar5 = param_1[8];
  fVar10 = param_1[9];
  fVar6 = param_1[10];
  fVar11 = param_1[0xb];
  param_3[1] = fVar4 * fVar2 + fVar3 * fVar1 + fVar9 * 1.0 + fVar8 * fVar7;
  param_3[2] = fVar6 * fVar2 + fVar5 * fVar1 + fVar11 * 1.0 + fVar10 * fVar7;
  return;
}
