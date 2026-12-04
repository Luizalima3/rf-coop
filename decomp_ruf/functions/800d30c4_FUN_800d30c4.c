// ===== 800d30c4 FUN_800d30c4 =====

void FUN_800d30c4(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  param_1[1] = FLOAT_80573110;
  dVar4 = FUN_800d339c();
  fVar3 = FLOAT_8057311c;
  fVar2 = FLOAT_80573118;
  fVar1 = FLOAT_80573114;
  param_1[2] = (float)dVar4;
  param_1[4] = fVar1;
  param_1[3] = fVar1;
  param_1[6] = fVar2;
  param_1[5] = fVar2;
  param_1[7] = fVar3;
  FUN_800d3148(param_1,0);
  fVar1 = FLOAT_80573120;
  dVar4 = (double)FLOAT_80573124;
  param_1[10] = param_1[10] | 0x80000000;
  param_1[8] = fVar1;
  FUN_800d5a24(dVar4,(int)param_1);
  return;
}
