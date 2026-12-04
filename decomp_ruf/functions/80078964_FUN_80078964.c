// ===== 80078964 FUN_80078964 =====

/* WARNING: Removing unreachable block (ram,0x80078b80) */
/* WARNING: Removing unreachable block (ram,0x80078974) */

bool FUN_80078964(double param_1,double param_2,double param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

{
  bool bVar1;
  double dVar2;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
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
  
  local_48 = (float)(param_1 + param_3);
  local_44 = (float)(param_2 + param_3);
  local_28 = FLOAT_80572798;
  local_2c = FLOAT_80572798;
  local_30 = FLOAT_80572798;
  local_34 = FLOAT_80572798;
  local_38 = FLOAT_80572798;
  local_3c = FLOAT_80572798;
  local_6c = *param_6;
  local_68 = param_6[1];
  local_64 = param_6[2];
  local_40 = local_48;
  FUN_802343a4(&local_6c,param_5,&local_6c);
  local_30 = local_6c;
  local_2c = local_68;
  local_28 = local_64;
  local_78 = *param_7;
  local_74 = param_7[1];
  local_70 = param_7[2];
  FUN_802343a4(&local_78,param_5,&local_78);
  local_3c = local_78 / local_48;
  local_28 = local_28 / local_40;
  local_30 = local_30 / local_48;
  local_2c = local_2c / local_44;
  local_38 = local_74 / local_44;
  local_34 = local_70 / local_40;
  bVar1 = FUN_80078790(&local_88,&local_30,&local_3c);
  local_4c = FLOAT_80572798;
  local_50 = FLOAT_80572798;
  local_54 = FLOAT_80572798;
  FUN_8004c6dc((double)local_88,&local_54,&local_30,&local_3c);
  dVar2 = FUN_80234440(&local_54);
  if (((double)FLOAT_805727a0 < dVar2) && ((double)FLOAT_80572798 != dVar2)) {
    FUN_802343c8((double)(float)((double)FLOAT_805727a8 / dVar2),&local_54,&local_54);
  }
  local_58 = (float)((double)local_40 - param_3);
  local_5c = (float)((double)local_44 - param_3);
  local_60 = (float)((double)local_48 - param_3);
  local_80 = local_50 * local_5c;
  local_84 = local_54 * local_60;
  local_7c = local_4c * local_58;
  local_54 = local_84;
  local_50 = local_80;
  local_4c = local_7c;
  local_30 = local_60;
  local_2c = local_5c;
  local_28 = local_58;
  FUN_80234380(&local_84,param_5,&local_84);
  *param_4 = local_84;
  param_4[1] = local_80;
  param_4[2] = local_7c;
  return bVar1;
}
