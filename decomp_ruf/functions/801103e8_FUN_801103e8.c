// ===== 801103e8 FUN_801103e8 =====

void FUN_801103e8(float *param_1,float *param_2,uint *param_3)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  
  dVar2 = DOUBLE_80574130;
  fVar1 = FLOAT_80574124;
  *param_1 = (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_80574130);
  uVar3 = param_3[1];
  param_1[1] = fVar1;
  param_1[2] = (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - dVar2);
  *param_2 = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) - dVar2);
  return;
}
