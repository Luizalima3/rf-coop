// ===== 80065f10 FUN_80065f10 =====

void FUN_80065f10(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_2c = *param_1;
  local_28 = param_1[4];
  local_24 = param_1[8];
  local_20 = param_1[1];
  local_1c = param_1[5];
  local_18 = param_1[9];
  local_14 = param_1[2];
  local_10 = param_1[6];
  local_c = param_1[10];
  dVar4 = FUN_80234440(&local_2c);
  fVar1 = (float)dVar4;
  dVar4 = FUN_80234440(&local_20);
  fVar2 = (float)dVar4;
  dVar4 = FUN_80234440(&local_14);
  fVar3 = (float)dVar4;
  FUN_802343e4(param_2,&local_14);
  FUN_80234484(&local_20,&local_14,&local_2c);
  FUN_802343e4(&local_2c,&local_2c);
  FUN_80234484(&local_14,&local_2c,&local_20);
  FUN_802343e4(&local_20,&local_20);
  *param_1 = local_2c * fVar1;
  param_1[4] = local_28 * fVar1;
  param_1[8] = local_24 * fVar1;
  param_1[1] = local_20 * fVar2;
  param_1[5] = local_1c * fVar2;
  param_1[9] = local_18 * fVar2;
  param_1[2] = local_14 * fVar3;
  param_1[6] = local_10 * fVar3;
  param_1[10] = local_c * fVar3;
  return;
}
