// ===== 800500c8 FUN_800500c8 =====

/* WARNING: Removing unreachable block (ram,0x800501d0) */
/* WARNING: Removing unreachable block (ram,0x800501c8) */
/* WARNING: Removing unreachable block (ram,0x800500d8) */
/* WARNING: Removing unreachable block (ram,0x800500d0) */

bool FUN_800500c8(double param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  bool bVar16;
  
  fVar15 = FLOAT_80572250;
  fVar2 = param_4[1];
  fVar1 = (float)(param_1 * param_1);
  fVar3 = param_3[1];
  fVar4 = param_5[2];
  fVar8 = fVar2 - fVar3;
  fVar5 = *param_4;
  fVar10 = fVar4 - fVar3;
  fVar6 = *param_3;
  fVar7 = *param_5;
  fVar9 = fVar4 - fVar2;
  fVar11 = fVar5 - fVar6;
  fVar12 = fVar7 - fVar6;
  param_2[1] = param_5[1];
  fVar13 = fVar7 - fVar5;
  fVar14 = fVar11 * fVar12 + fVar8 * fVar10;
  if (fVar15 < fVar14) {
    if (fVar11 * fVar13 + fVar8 * fVar9 < fVar15) {
      fVar14 = fVar14 / (fVar11 * fVar11 + fVar8 * fVar8);
      fVar3 = fVar14 * fVar8 + fVar3;
      fVar6 = fVar14 * fVar11 + fVar6;
      fVar4 = fVar4 - fVar3;
      param_2[2] = fVar3;
      fVar7 = fVar7 - fVar6;
      *param_2 = fVar6;
      bVar16 = fVar7 * fVar7 + fVar4 * fVar4 <= fVar1;
    }
    else {
      *param_2 = fVar5;
      param_2[2] = fVar2;
      bVar16 = fVar13 * fVar13 + fVar9 * fVar9 <= fVar1;
    }
  }
  else {
    *param_2 = fVar6;
    param_2[2] = fVar3;
    bVar16 = fVar12 * fVar12 + fVar10 * fVar10 <= fVar1;
  }
  return bVar16;
}
