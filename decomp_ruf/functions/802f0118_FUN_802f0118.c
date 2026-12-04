// ===== 802f0118 FUN_802f0118 =====

/* WARNING: Removing unreachable block (ram,0x802f017c) */
/* WARNING: Removing unreachable block (ram,0x802f0178) */
/* WARNING: Removing unreachable block (ram,0x802f0174) */
/* WARNING: Removing unreachable block (ram,0x802f0170) */
/* WARNING: Removing unreachable block (ram,0x802f0168) */
/* WARNING: Removing unreachable block (ram,0x802f0164) */
/* WARNING: Removing unreachable block (ram,0x802f0158) */
/* WARNING: Removing unreachable block (ram,0x802f0150) */
/* WARNING: Removing unreachable block (ram,0x802f0144) */
/* WARNING: Removing unreachable block (ram,0x802f0140) */
/* WARNING: Removing unreachable block (ram,0x802f0138) */
/* WARNING: Removing unreachable block (ram,0x802f0130) */
/* WARNING: Removing unreachable block (ram,0x802f012c) */
/* WARNING: Removing unreachable block (ram,0x802f0124) */
/* WARNING: Removing unreachable block (ram,0x802f0120) */
/* WARNING: Removing unreachable block (ram,0x802f011c) */
/* WARNING: Removing unreachable block (ram,0x802f0118) */

void FUN_802f0118(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_2;
  fVar9 = param_2[1];
  fVar2 = *param_3;
  fVar10 = param_3[1];
  fVar3 = param_2[2];
  fVar11 = param_2[3];
  fVar4 = param_2[4];
  fVar12 = param_2[5];
  fVar5 = param_3[2];
  fVar6 = param_2[6];
  fVar13 = param_2[7];
  fVar7 = param_2[8];
  fVar14 = param_2[9];
  fVar8 = param_2[10];
  fVar15 = param_2[0xb];
  param_1[2] = fVar3;
  param_1[3] = fVar11;
  param_1[6] = fVar6;
  param_1[7] = fVar13;
  param_1[3] = fVar3 * fVar5 + fVar1 * fVar2 + fVar11 * 1.0 + fVar9 * fVar10;
  param_1[10] = fVar8;
  param_1[0xb] = fVar15;
  param_1[7] = fVar6 * fVar5 + fVar4 * fVar2 + fVar13 * 1.0 + fVar12 * fVar10;
  *param_1 = fVar1;
  param_1[1] = fVar9;
  param_1[4] = fVar4;
  param_1[5] = fVar12;
  param_1[8] = fVar7;
  param_1[9] = fVar14;
  param_1[0xb] = fVar8 * fVar5 + fVar7 * fVar2 + fVar15 * 1.0 + fVar14 * fVar10;
  return;
}
