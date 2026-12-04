// ===== 80045964 FUN_80045964 =====

void FUN_80045964(double param_1,double param_2,float *param_3,int param_4,int param_5,int param_6)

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
  int iVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined8 local_20;
  
  uStack_24 = param_6 - 2U ^ 0x80000000;
  local_28 = 0x43300000;
  dVar1 = param_1 * (double)(float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80572138);
  uVar15 = (uint)dVar1;
  local_20 = (double)(longlong)(int)uVar15;
  if ((int)(param_6 - 4U) < (int)uVar15) {
    uVar15 = param_6 - 4U;
    fVar2 = FLOAT_8057211c;
  }
  else {
    local_20 = (double)CONCAT44(0x43300000,uVar15 ^ 0x80000000);
    fVar2 = (float)dVar1 - (float)(local_20 - DOUBLE_80572138);
  }
  FUN_800456b8((double)fVar2,param_2,&local_38);
  pfVar14 = (float *)(param_4 + param_5 * (uVar15 + 1));
  fVar2 = pfVar14[1];
  pfVar13 = (float *)(param_5 * uVar15 + param_4);
  fVar3 = pfVar14[2];
  pfVar11 = (float *)(param_5 * (uVar15 + 2) + param_4);
  fVar4 = pfVar13[1];
  fVar5 = pfVar13[2];
  iVar10 = param_5 * (uVar15 + 3);
  fVar6 = pfVar11[1];
  fVar7 = pfVar11[2];
  iVar12 = param_4 + iVar10;
  fVar8 = *(float *)(iVar12 + 4);
  fVar9 = *(float *)(iVar12 + 8);
  *param_3 = local_2c * *(float *)(param_4 + iVar10) +
             local_30 * *pfVar11 + local_38 * *pfVar13 + local_34 * *pfVar14;
  param_3[1] = local_2c * fVar8 + local_30 * fVar6 + local_38 * fVar4 + local_34 * fVar2;
  param_3[2] = local_2c * fVar9 + local_30 * fVar7 + local_38 * fVar5 + local_34 * fVar3;
  return;
}
