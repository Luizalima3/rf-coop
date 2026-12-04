// ===== 8004581c FUN_8004581c =====

void FUN_8004581c(double param_1,float *param_2,int param_3,int param_4,int param_5)

{
  double dVar1;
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
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  uint uVar17;
  float *pfVar18;
  undefined8 local_10;
  
  dVar1 = param_1 * (double)(float)((double)CONCAT44(0x43300000,param_5 - 2U ^ 0x80000000) -
                                   DOUBLE_80572138);
  uVar17 = (uint)dVar1;
  if ((int)(param_5 - 4U) < (int)uVar17) {
    uVar17 = param_5 - 4U;
    fVar4 = FLOAT_8057211c;
  }
  else {
    local_10 = (double)CONCAT44(0x43300000,uVar17 ^ 0x80000000);
    fVar4 = (float)dVar1 - (float)(local_10 - DOUBLE_80572138);
  }
  fVar5 = fVar4 * fVar4;
  fVar10 = fVar4 * fVar5;
  pfVar18 = (float *)(param_3 + param_4 * (uVar17 + 1));
  fVar11 = FLOAT_8057211c - fVar4;
  fVar12 = FLOAT_80572128 * (FLOAT_8057212c + (FLOAT_80572120 * fVar10 - FLOAT_80572130 * fVar5));
  fVar2 = pfVar18[1];
  fVar11 = fVar11 * FLOAT_80572128 * fVar11 * fVar11;
  fVar3 = pfVar18[2];
  fVar13 = FLOAT_80572128 * (FLOAT_80572120 * (fVar4 + (fVar5 - fVar10)) + FLOAT_8057211c);
  pfVar16 = (float *)(param_4 * uVar17 + param_3);
  pfVar15 = (float *)(param_4 * (uVar17 + 2) + param_3);
  fVar4 = pfVar16[1];
  fVar10 = FLOAT_80572128 * fVar10;
  fVar5 = pfVar16[2];
  fVar6 = pfVar15[1];
  pfVar14 = (float *)(param_3 + param_4 * (uVar17 + 3));
  fVar7 = pfVar15[2];
  fVar8 = pfVar14[1];
  fVar9 = pfVar14[2];
  *param_2 = fVar10 * *pfVar14 + fVar13 * *pfVar15 + fVar11 * *pfVar16 + fVar12 * *pfVar18;
  param_2[1] = fVar10 * fVar8 + fVar13 * fVar6 + fVar11 * fVar4 + fVar12 * fVar2;
  param_2[2] = fVar10 * fVar9 + fVar13 * fVar7 + fVar11 * fVar5 + fVar12 * fVar3;
  return;
}
