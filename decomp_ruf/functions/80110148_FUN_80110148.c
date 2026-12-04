// ===== 80110148 FUN_80110148 =====

void FUN_80110148(float *param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  double dVar3;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_c = FLOAT_80574124;
  local_10 = FLOAT_80574124;
  local_14 = FLOAT_80574124;
  local_20 = param_2[3];
  local_1c = param_2[4];
  local_18 = param_2[5];
  FUN_802343a4(&local_20,param_2,&local_20);
  bVar1 = false;
  local_14 = local_20;
  local_10 = local_1c;
  local_c = local_18;
  if (((FLOAT_80574124 == local_20) && (FLOAT_80574124 == local_1c)) && (FLOAT_80574124 == local_18)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_14,&local_14);
  }
  fVar2 = FLOAT_8057413c * local_14;
  local_14 = local_c;
  local_10 = FLOAT_80574124;
  local_c = fVar2;
  FUN_802343c8((double)FLOAT_80574140,&local_14,&local_14);
  local_38 = local_14;
  local_34 = local_10;
  local_30 = local_c;
  FUN_802343c8((double)FLOAT_8057413c,&local_38,&local_38);
  local_2c = *param_2;
  local_28 = param_2[1];
  local_24 = param_2[2];
  FUN_80234380(&local_2c,&local_38,&local_2c);
  *param_1 = local_2c;
  param_1[1] = local_28;
  param_1[2] = local_24;
  local_44 = *param_2;
  local_40 = param_2[1];
  local_3c = param_2[2];
  FUN_80234380(&local_44,&local_14,&local_44);
  dVar3 = (double)FLOAT_8057413c;
  param_1[3] = local_44;
  param_1[4] = local_40;
  param_1[5] = local_3c;
  local_5c = local_14;
  local_58 = local_10;
  local_54 = local_c;
  FUN_802343c8(dVar3,&local_5c,&local_5c);
  local_50 = param_2[3];
  local_4c = param_2[4];
  local_48 = param_2[5];
  FUN_80234380(&local_50,&local_5c,&local_50);
  param_1[6] = local_50;
  param_1[7] = local_4c;
  param_1[8] = local_48;
  local_68 = param_2[3];
  local_64 = param_2[4];
  local_60 = param_2[5];
  FUN_80234380(&local_68,&local_14,&local_68);
  param_1[9] = local_68;
  param_1[10] = local_64;
  param_1[0xb] = local_60;
  return;
}
