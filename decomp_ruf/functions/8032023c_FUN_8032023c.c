// ===== 8032023c FUN_8032023c =====

void FUN_8032023c(float *param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_20 = *param_1;
  local_1c = param_1[4];
  local_18 = param_1[8];
  iVar2 = FUN_80320984(&local_20,&local_20);
  if (iVar2 == 0) {
    local_20 = FLOAT_805779c0;
  }
  local_2c = param_1[1];
  local_28 = param_1[5];
  local_24 = param_1[9];
  iVar2 = FUN_80320984(&local_2c,&local_2c);
  if (iVar2 == 0) {
    local_28 = FLOAT_805779c0;
  }
  FUN_80234484(&local_20,&local_2c,&local_38);
  FUN_80234484(&local_38,&local_20,&local_2c);
  fVar1 = FLOAT_805779bc;
  *param_2 = local_20;
  param_2[4] = local_1c;
  param_2[8] = local_18;
  param_2[1] = local_2c;
  param_2[5] = local_28;
  param_2[9] = local_24;
  param_2[2] = local_38;
  param_2[6] = local_34;
  param_2[10] = local_30;
  param_2[3] = fVar1;
  param_2[7] = fVar1;
  param_2[0xb] = fVar1;
  return;
}
