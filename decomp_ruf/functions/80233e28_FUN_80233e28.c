// ===== 80233e28 FUN_80233e28 =====

void FUN_80233e28(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = *param_2 - *param_4;
  local_1c = param_2[1] - param_4[1];
  local_18 = param_2[2] - param_4[2];
  FUN_802343e4(&local_20,&local_20);
  FUN_80234484(param_3,&local_20,&local_2c);
  FUN_802343e4(&local_2c,&local_2c);
  FUN_80234484(&local_20,&local_2c,&local_38);
  fVar1 = *param_2;
  *param_1 = local_2c;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_1[1] = local_28;
  param_1[2] = local_24;
  param_1[3] = -(fVar3 * local_24 + fVar1 * local_2c + fVar2 * local_28);
  param_1[4] = local_38;
  param_1[5] = local_34;
  param_1[6] = local_30;
  param_1[7] = -(fVar3 * local_30 + fVar1 * local_38 + fVar2 * local_34);
  param_1[8] = local_20;
  param_1[9] = local_1c;
  param_1[10] = local_18;
  param_1[0xb] = -(fVar3 * local_18 + fVar1 * local_20 + fVar2 * local_1c);
  return;
}
