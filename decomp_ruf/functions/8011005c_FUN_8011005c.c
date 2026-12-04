// ===== 8011005c FUN_8011005c =====

void FUN_8011005c(float *param_1,uint *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  uint uVar7;
  
  dVar6 = DOUBLE_80574130;
  fVar5 = FLOAT_80574124;
  uVar7 = param_2[3];
  fVar1 = (float)((double)CONCAT44(0x43300000,*param_2 ^ 0x80000000) - DOUBLE_80574130);
  fVar2 = (float)((double)CONCAT44(0x43300000,param_2[1] ^ 0x80000000) - DOUBLE_80574130);
  fVar3 = (float)((double)CONCAT44(0x43300000,param_2[2] ^ 0x80000000) - DOUBLE_80574130);
  param_1[6] = fVar1;
  fVar4 = (float)((double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - dVar6);
  *param_1 = fVar1;
  param_1[9] = fVar3;
  param_1[3] = fVar3;
  param_1[5] = fVar2;
  param_1[2] = fVar2;
  param_1[0xb] = fVar4;
  param_1[8] = fVar4;
  param_1[10] = fVar5;
  param_1[7] = fVar5;
  param_1[4] = fVar5;
  param_1[1] = fVar5;
  return;
}
