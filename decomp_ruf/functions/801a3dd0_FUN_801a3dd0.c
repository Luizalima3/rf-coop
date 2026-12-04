// ===== 801a3dd0 FUN_801a3dd0 =====

void FUN_801a3dd0(int *param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  
  FUN_801a37d0(param_1,8);
  dVar3 = DOUBLE_805758a8;
  uVar2 = param_1[0x374] + 1U ^ 0x80000000;
  fVar1 = FLOAT_80575920 * FLOAT_8057587c * (float)param_1[0x36a];
  param_1[0x374] = param_1[0x374] + 1U;
  if (fVar1 < (float)((double)CONCAT44(0x43300000,uVar2) - dVar3)) {
    if (fVar1 < (float)((double)CONCAT44(0x43300000,uVar2) - dVar3)) {
      param_1[0x37d] = (int)((float)param_1[0x37d] + FLOAT_8057592c);
    }
  }
  else {
    param_1[0x37d] = (int)((float)param_1[0x37d] - FLOAT_8057592c);
  }
  param_2[1] = param_2[1] + (float)param_1[0x37d];
  dVar3 = (double)FUN_80089fc8((double)*param_2,(double)param_2[2],
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  if ((double)FLOAT_80575930 <= dVar3) {
    dVar3 = (double)FLOAT_80575868;
  }
  if (param_2[1] < (float)(dVar3 + (double)FLOAT_8057588c)) {
    param_2[1] = (float)(dVar3 + (double)FLOAT_8057588c);
  }
  (**(code **)(*param_1 + 0x1c))(param_1,param_2);
  return;
}
