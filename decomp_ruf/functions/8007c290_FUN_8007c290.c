// ===== 8007c290 FUN_8007c290 =====

void FUN_8007c290(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_3c = *param_1;
  local_38 = param_1[4];
  local_34 = param_1[8];
  local_30 = param_1[1];
  local_2c = param_1[5];
  local_28 = param_1[9];
  local_24 = param_1[2];
  local_20 = param_1[6];
  local_1c = param_1[10];
  dVar4 = FUN_80234440(&local_3c);
  fVar1 = (float)dVar4;
  dVar4 = FUN_80234440(&local_30);
  fVar2 = (float)dVar4;
  dVar4 = FUN_80234440(&local_24);
  fVar3 = (float)dVar4;
  FUN_802343e4(param_2,&local_3c);
  if (param_3 == 0) {
    FUN_80234484(&local_3c,&local_30,&local_24);
    FUN_80234484(&local_24,&local_3c,&local_30);
  }
  else {
    FUN_80234484(&local_24,&local_3c,&local_30);
    FUN_80234484(&local_3c,&local_30,&local_24);
  }
  FUN_802343e4(&local_30,&local_30);
  FUN_802343e4(&local_24,&local_24);
  *param_1 = local_3c * fVar1;
  param_1[4] = local_38 * fVar1;
  param_1[8] = local_34 * fVar1;
  param_1[1] = local_30 * fVar2;
  param_1[5] = local_2c * fVar2;
  param_1[9] = local_28 * fVar2;
  param_1[2] = local_24 * fVar3;
  param_1[6] = local_20 * fVar3;
  param_1[10] = local_1c * fVar3;
  return;
}
