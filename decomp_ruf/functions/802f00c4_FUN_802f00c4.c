// ===== 802f00c4 FUN_802f00c4 =====

/* WARNING: Removing unreachable block (ram,0x802f0110) */
/* WARNING: Removing unreachable block (ram,0x802f010c) */
/* WARNING: Removing unreachable block (ram,0x802f0108) */
/* WARNING: Removing unreachable block (ram,0x802f0104) */
/* WARNING: Removing unreachable block (ram,0x802f0100) */
/* WARNING: Removing unreachable block (ram,0x802f00f4) */
/* WARNING: Removing unreachable block (ram,0x802f00ec) */
/* WARNING: Removing unreachable block (ram,0x802f00e8) */
/* WARNING: Removing unreachable block (ram,0x802f00e4) */
/* WARNING: Removing unreachable block (ram,0x802f00dc) */
/* WARNING: Removing unreachable block (ram,0x802f00d0) */
/* WARNING: Removing unreachable block (ram,0x802f00cc) */
/* WARNING: Removing unreachable block (ram,0x802f00c8) */
/* WARNING: Removing unreachable block (ram,0x802f00c4) */

void FUN_802f00c4(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar8 = param_3[1];
  fVar9 = param_2[1];
  fVar2 = param_2[4];
  fVar10 = param_2[5];
  fVar3 = param_2[8];
  fVar11 = param_2[9];
  fVar4 = param_3[2];
  fVar5 = param_2[2];
  fVar12 = param_2[3];
  fVar6 = param_2[6];
  fVar13 = param_2[7];
  fVar7 = param_2[10];
  fVar14 = param_2[0xb];
  *param_1 = *param_2 * fVar1;
  param_1[1] = fVar9 * fVar8;
  param_1[4] = fVar2 * fVar1;
  param_1[5] = fVar10 * fVar8;
  param_1[2] = fVar5 * fVar4;
  param_1[3] = fVar12 * 1.0;
  param_1[6] = fVar6 * fVar4;
  param_1[7] = fVar13 * 1.0;
  param_1[8] = fVar3 * fVar1;
  param_1[9] = fVar11 * fVar8;
  param_1[10] = fVar7 * fVar4;
  param_1[0xb] = fVar14 * 1.0;
  return;
}
