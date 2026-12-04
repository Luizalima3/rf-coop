// ===== 800caf1c FUN_800caf1c =====

/* WARNING: Removing unreachable block (ram,0x800cb1f0) */
/* WARNING: Removing unreachable block (ram,0x800caf2c) */

undefined4
FUN_800caf1c(double param_1,float *param_2,float *param_3,int *param_4,float *param_5,float *param_6
            )

{
  int iVar1;
  double dVar2;
  double dVar3;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  int local_7c;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined2 local_60;
  undefined2 local_5e;
  int local_5c;
  int local_58;
  int local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if (param_2[6] != 0.0) {
    if (FLOAT_80572f6c == param_2[10]) {
      iVar1 = FUN_800932f8(param_2,param_3);
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      local_a0 = param_2[0xb];
      local_94 = param_2[5] + local_a0;
      local_9c = param_2[3] + local_a0;
      local_a8 = *param_2 - local_a0;
      local_98 = param_2[4];
      local_a0 = param_2[2] - local_a0;
      local_a4 = param_2[1];
      iVar1 = FUN_800932f8(&local_a8,param_3);
      if (iVar1 == 0) {
        return 0;
      }
    }
    local_2c = param_4[0x19];
    dVar3 = (double)(float)(param_1 * param_1);
    local_80 = FLOAT_80572f6c;
    local_84 = FLOAT_80572f6c;
    local_88 = FLOAT_80572f6c;
    local_48 = FLOAT_80572f6c;
    local_4c = FLOAT_80572f6c;
    local_50 = FLOAT_80572f6c;
    local_90 = 0;
    local_7c = DAT_804890c8;
    local_78 = DAT_804890cc;
    local_74 = DAT_804890d0;
    local_5c = DAT_804890c8;
    local_58 = DAT_804890cc;
    local_54 = DAT_804890d0;
    local_34 = 0;
    local_30 = 0;
    local_8c = FLOAT_80572f70;
    local_38 = FLOAT_80572f6c;
    local_3c = FLOAT_80572f6c;
    local_40 = FLOAT_80572f6c;
    local_44 = FLOAT_80572f6c;
    local_64 = FLOAT_80572f6c;
    local_68 = FLOAT_80572f6c;
    local_6c = FLOAT_80572f6c;
    local_70 = FLOAT_80572f6c;
    iVar1 = FUN_800cb218(param_1,param_2,(int)&local_90,param_5,param_6);
    if (iVar1 != 0) {
      local_b8 = local_88;
      local_b4 = local_84;
      local_b0 = local_80;
      FUN_802343a4(&local_b8,param_5,&local_b8);
      dVar2 = FUN_80234428(&local_b8);
      if ((*param_4 == 0) || ((float)dVar2 < (float)param_4[1])) {
        if ((double)(float)dVar2 < dVar3) {
          param_4[0x18] = 1;
        }
        *param_4 = local_90;
        param_4[1] = (int)(float)dVar2;
        param_4[2] = (int)local_88;
        param_4[3] = (int)local_84;
        param_4[4] = (int)local_80;
        param_4[5] = local_7c;
        param_4[6] = local_78;
        param_4[7] = local_74;
        param_4[8] = (int)local_70;
        param_4[9] = (int)local_6c;
        param_4[10] = (int)local_68;
        param_4[0xb] = (int)local_64;
        *(undefined2 *)(param_4 + 0xc) = local_60;
        *(undefined2 *)((int)param_4 + 0x32) = local_5e;
        param_4[0xd] = local_5c;
        param_4[0xe] = local_58;
        param_4[0xf] = local_54;
        param_4[0x10] = (int)local_50;
        param_4[0x11] = (int)local_4c;
        param_4[0x12] = (int)local_48;
        param_4[0x13] = (int)local_44;
        param_4[0x14] = (int)local_40;
        param_4[0x15] = (int)local_3c;
        param_4[0x16] = (int)local_38;
        param_4[0x17] = local_34;
        param_4[0x18] = local_30;
        param_4[0x19] = local_2c;
        *param_4 = 2;
        return 1;
      }
    }
  }
  return 0;
}
