// ===== 80042474 FUN_80042474 =====

/* WARNING: Removing unreachable block (ram,0x800424c0) */
/* WARNING: Removing unreachable block (ram,0x800424b4) */
/* WARNING: Removing unreachable block (ram,0x800424ac) */
/* WARNING: Removing unreachable block (ram,0x800424a4) */
/* WARNING: Removing unreachable block (ram,0x8004249c) */
/* WARNING: Removing unreachable block (ram,0x80042494) */
/* WARNING: Removing unreachable block (ram,0x8004248c) */
/* WARNING: Removing unreachable block (ram,0x80042484) */
/* WARNING: Removing unreachable block (ram,0x8004247c) */
/* WARNING: Removing unreachable block (ram,0x80042478) */
/* WARNING: Removing unreachable block (ram,0x80042474) */

void FUN_80042474(float *param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_3;
  fVar7 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_2[4];
  fVar8 = param_2[5];
  fVar4 = param_2[6];
  fVar9 = param_2[7];
  *param_1 = param_2[2] * fVar2 + *param_2 * fVar1 + param_2[3] * 1.0 + param_2[1] * fVar7;
  fVar5 = param_2[8];
  fVar10 = param_2[9];
  fVar6 = param_2[10];
  fVar11 = param_2[0xb];
  param_1[1] = fVar4 * fVar2 + fVar3 * fVar1 + fVar9 * 1.0 + fVar8 * fVar7;
  param_1[2] = fVar6 * fVar2 + fVar5 * fVar1 + fVar11 * 1.0 + fVar10 * fVar7;
  return;
}
