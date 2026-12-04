// ===== 800ca994 FUN_800ca994 =====

undefined4 FUN_800ca994(double param_1,float *param_2,int *param_3,float *param_4,float *param_5)

{
  int iVar1;
  double dVar2;
  float local_88;
  float local_84;
  float local_80;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined2 local_48;
  undefined2 local_46;
  int local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_68 = FLOAT_80572f6c;
  local_6c = FLOAT_80572f6c;
  local_70 = FLOAT_80572f6c;
  local_30 = FLOAT_80572f6c;
  local_34 = FLOAT_80572f6c;
  local_38 = FLOAT_80572f6c;
  local_78 = 0;
  local_64 = DAT_804890c8;
  local_60 = DAT_804890cc;
  local_5c = DAT_804890d0;
  local_44 = DAT_804890c8;
  local_40 = DAT_804890cc;
  local_3c = DAT_804890d0;
  local_14 = 0;
  local_1c = 0;
  local_18 = 0;
  local_74 = FLOAT_80572f70;
  local_20 = FLOAT_80572f6c;
  local_24 = FLOAT_80572f6c;
  local_28 = FLOAT_80572f6c;
  local_2c = FLOAT_80572f6c;
  local_4c = FLOAT_80572f6c;
  local_50 = FLOAT_80572f6c;
  local_54 = FLOAT_80572f6c;
  local_58 = FLOAT_80572f6c;
  iVar1 = FUN_800cb218(param_1,param_2,(int)&local_78,param_4,param_5);
  if (iVar1 != 0) {
    local_88 = local_70;
    local_84 = local_6c;
    local_80 = local_68;
    FUN_802343a4(&local_88,param_4,&local_88);
    dVar2 = FUN_80234428(&local_88);
    if ((*param_3 == 0) || ((float)dVar2 < (float)param_3[1])) {
      *param_3 = local_78;
      param_3[1] = (int)(float)dVar2;
      param_3[2] = (int)local_70;
      param_3[3] = (int)local_6c;
      param_3[4] = (int)local_68;
      param_3[5] = local_64;
      param_3[6] = local_60;
      param_3[7] = local_5c;
      param_3[8] = (int)local_58;
      param_3[9] = (int)local_54;
      param_3[10] = (int)local_50;
      param_3[0xb] = (int)local_4c;
      *(undefined2 *)(param_3 + 0xc) = local_48;
      *(undefined2 *)((int)param_3 + 0x32) = local_46;
      param_3[0xd] = local_44;
      param_3[0xe] = local_40;
      param_3[0xf] = local_3c;
      param_3[0x10] = (int)local_38;
      param_3[0x11] = (int)local_34;
      param_3[0x12] = (int)local_30;
      param_3[0x13] = (int)local_2c;
      param_3[0x14] = (int)local_28;
      param_3[0x15] = (int)local_24;
      param_3[0x16] = (int)local_20;
      param_3[0x17] = local_1c;
      param_3[0x18] = local_18;
      param_3[0x19] = local_14;
      *param_3 = 2;
      return 1;
    }
  }
  return 0;
}
