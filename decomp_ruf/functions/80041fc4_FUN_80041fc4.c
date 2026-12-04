// ===== 80041fc4 FUN_80041fc4 =====

/* WARNING: Removing unreachable block (ram,0x800420e4) */
/* WARNING: Removing unreachable block (ram,0x800420dc) */
/* WARNING: Removing unreachable block (ram,0x800420d4) */
/* WARNING: Removing unreachable block (ram,0x800420cc) */
/* WARNING: Removing unreachable block (ram,0x80041fe4) */
/* WARNING: Removing unreachable block (ram,0x80041fdc) */
/* WARNING: Removing unreachable block (ram,0x80041fd4) */
/* WARNING: Removing unreachable block (ram,0x80041fcc) */

void FUN_80041fc4(float *param_1,float *param_2)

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
  
  fVar14 = FLOAT_80572028;
  fVar1 = param_2[3];
  fVar2 = param_2[4];
  fVar11 = FLOAT_80572048 * fVar2;
  fVar3 = param_2[6];
  fVar12 = FLOAT_80572048 * param_2[5];
  fVar9 = fVar1 * FLOAT_80572048 * fVar1;
  fVar7 = param_2[5] * fVar12;
  fVar4 = param_2[1];
  fVar10 = fVar3 * FLOAT_80572048 * fVar1;
  fVar5 = param_2[7];
  fVar6 = param_2[8];
  fVar8 = FLOAT_80572028 - (fVar2 * fVar11 + fVar7);
  fVar13 = FLOAT_80572028 - (fVar9 + fVar7);
  fVar7 = param_2[9];
  param_1[3] = *param_2;
  *param_1 = fVar5 * fVar8;
  fVar8 = param_2[2];
  param_1[5] = fVar6 * fVar13;
  param_1[9] = fVar6 * (fVar2 * fVar12 + fVar10);
  param_1[10] = fVar7 * (fVar14 - (fVar9 + fVar2 * fVar11));
  param_1[6] = fVar7 * (fVar2 * fVar12 - fVar10);
  param_1[0xb] = fVar8;
  param_1[7] = fVar4;
  param_1[8] = fVar5 * (fVar1 * fVar12 - fVar3 * fVar11);
  param_1[2] = fVar7 * (fVar1 * fVar12 + fVar3 * fVar11);
  param_1[4] = fVar5 * (fVar1 * fVar11 + fVar3 * fVar12);
  param_1[1] = fVar6 * (fVar1 * fVar11 - fVar3 * fVar12);
  return;
}
