// ===== 80055b70 FUN_80055b70 =====

/* WARNING: Removing unreachable block (ram,0x80055e00) */
/* WARNING: Removing unreachable block (ram,0x80055df8) */
/* WARNING: Removing unreachable block (ram,0x80055df0) */
/* WARNING: Removing unreachable block (ram,0x80055de8) */
/* WARNING: Removing unreachable block (ram,0x80055b98) */
/* WARNING: Removing unreachable block (ram,0x80055b90) */
/* WARNING: Removing unreachable block (ram,0x80055b88) */
/* WARNING: Removing unreachable block (ram,0x80055b80) */

void FUN_80055b70(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  *param_4 = DAT_80489140;
  param_4[1] = DAT_80489144;
  param_4[2] = DAT_80489148;
  FUN_802343c8(-(double)*(float *)(param_1 + 0x230),param_4,param_4);
  fVar6 = *param_4;
  fVar2 = param_4[2];
  dVar12 = (double)((FLOAT_80572348 * *(float *)(param_1 + 0x234)) / FLOAT_80572380);
  dVar9 = FUN_80262704(dVar12);
  dVar10 = (double)(float)dVar9;
  dVar9 = FUN_80262b10(dVar12);
  fVar1 = (float)((double)fVar6 * dVar10 + (double)(float)((double)fVar2 * (double)(float)dVar9));
  *param_4 = fVar1;
  param_4[2] = (float)((double)fVar6 * -(double)(float)dVar9 +
                      (double)(float)((double)fVar2 * dVar10));
  *param_2 = fVar1;
  param_2[1] = param_4[1];
  param_2[2] = param_4[2];
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  *param_3 = *pfVar3;
  param_3[1] = pfVar3[1];
  param_3[2] = pfVar3[2];
  FUN_80234380(param_2,param_3,param_2);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  param_3[1] = *(float *)(param_1 + 0x1d4) + *(float *)(iVar4 + 4);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x1b4) + 0x28))();
  fVar2 = FLOAT_80572344;
  fVar5 = *param_2;
  fVar6 = param_2[2];
  fVar1 = *(float *)(param_1 + 0x1d4) + *(float *)(param_1 + 0x228) + *(float *)(iVar4 + 4);
  dVar13 = (double)fVar1;
  dVar10 = (double)FLOAT_80572358;
  param_2[1] = fVar1;
  dVar12 = (double)param_3[1];
  fVar8 = *param_3;
  fVar7 = param_3[2];
  fVar1 = *(float *)(param_1 + 0x144);
  dVar11 = (double)*(float *)(param_1 + 0x138);
  param_3[1] = fVar2;
  param_2[1] = fVar2;
  dVar9 = (double)FUN_80054ee0(dVar12,(double)*(float *)(param_1 + 500),(double)fVar1,dVar10);
  param_3[1] = (float)dVar9;
  dVar9 = (double)FUN_80054ee0(dVar13,(double)*(float *)(param_1 + 0x1f8),dVar11,dVar10);
  param_2[1] = (float)dVar9;
  *(float *)(param_1 + 0x1dc) = fVar8;
  *(float *)(param_1 + 0x1e0) = fVar2;
  *(float *)(param_1 + 0x1e4) = fVar7;
  *(float *)(param_1 + 0x1e8) = fVar5;
  *(float *)(param_1 + 0x1ec) = fVar2;
  *(float *)(param_1 + 0x1f0) = fVar6;
  *(float *)(param_1 + 500) = (float)dVar12;
  *(float *)(param_1 + 0x1f8) = (float)dVar13;
  return;
}
