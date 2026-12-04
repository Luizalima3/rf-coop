// ===== 80065070 FUN_80065070 =====

uint FUN_80065070(int *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_28 = (float)param_1[0x1e];
  local_24 = param_1[0x1f];
  local_20 = param_1[0x20];
  FUN_802343c8((double)FLOAT_805725a8,&local_28,&local_28);
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  local_1c = *pfVar2;
  local_18 = pfVar2[1];
  local_14 = pfVar2[2];
  FUN_80234380(&local_1c,&local_28,&local_1c);
  fVar1 = FLOAT_805725ac;
  *param_2 = local_1c;
  param_2[1] = local_18;
  param_2[2] = local_14;
  param_2[1] = local_18 + ((float)param_1[0x2d] - fVar1);
  return DAT_8057118c & 2;
}
