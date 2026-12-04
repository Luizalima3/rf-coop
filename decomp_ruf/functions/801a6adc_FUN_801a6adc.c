// ===== 801a6adc FUN_801a6adc =====

void FUN_801a6adc(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float local_18;
  float local_14;
  float local_10;
  
  param_1[0x2e] = 0;
  param_1[0x26] = 4;
  pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar3 = FLOAT_805759c0;
  fVar2 = FLOAT_8057090c;
  fVar1 = FLOAT_80570908;
  local_18 = *pfVar4;
  local_14 = pfVar4[1];
  local_10 = pfVar4[2];
  param_1[0x2f] = (int)local_14;
  param_1[0x31] = (int)fVar1;
  param_1[0x30] = (int)fVar1;
  param_1[0x32] = (int)fVar2;
  param_1[0x33] = 2;
  param_1[0x34] = param_1[7];
  param_1[0x35] = param_1[8];
  param_1[0x36] = param_1[9];
  param_1[7] = (int)fVar3;
  param_1[8] = (int)fVar3;
  param_1[9] = (int)fVar3;
  (**(code **)(*param_1 + 0x54))(param_1);
  FUN_8010a754(-0x7fb46260,0xd85,&local_18);
  return;
}
