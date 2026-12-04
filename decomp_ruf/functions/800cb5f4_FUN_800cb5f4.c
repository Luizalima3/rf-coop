// ===== 800cb5f4 FUN_800cb5f4 =====

void FUN_800cb5f4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  FUN_802343a4(&local_18,param_1 + 0x18,&local_18);
  FUN_80234380(param_1,&local_18,param_1);
  FUN_80234380(param_1 + 3,&local_18,param_1 + 3);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_1[0x18] = *param_2;
  param_1[0x19] = fVar1;
  param_1[0x1a] = fVar2;
  return;
}
