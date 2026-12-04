// ===== 800cb218 FUN_800cb218 =====

/* WARNING: Removing unreachable block (ram,0x800cb46c) */
/* WARNING: Removing unreachable block (ram,0x800cb228) */

undefined4 FUN_800cb218(double param_1,float *param_2,int param_3,float *param_4,float *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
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
  float local_24;
  float local_20;
  float local_1c;
  
  local_9c = *param_5;
  local_98 = param_5[1];
  local_94 = param_5[2];
  local_a8 = *param_4;
  local_a4 = param_4[1];
  local_a0 = param_4[2];
  if (FLOAT_80572f6c != param_2[10]) {
    FUN_8023411c(param_2 + 0xc,&local_9c,&local_9c);
    FUN_8023411c(param_2 + 0xc,&local_a8,&local_a8);
  }
  local_7c = (float)((double)param_2[5] + param_1);
  local_84 = (float)((double)param_2[3] + param_1);
  local_88 = (float)((double)param_2[2] - param_1);
  local_80 = param_2[4];
  local_8c = (float)((double)param_2[1] - param_1);
  local_90 = (float)((double)*param_2 - param_1);
  local_b8 = 0;
  iVar1 = FUN_80092464(&local_90,param_3 + 8,(float *)(param_3 + 0x14),&local_a8,&local_9c,&local_b8
                      );
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if ((*(int *)(param_3 + 100) != 0) && (local_b8 != 0)) {
      *(undefined4 *)(param_3 + 0x60) = 1;
    }
    if (FLOAT_80572f6c != param_2[10]) {
      local_38 = FLOAT_80572f6c;
      local_48 = FLOAT_80572f68;
      local_28 = FLOAT_80572f6c;
      local_44 = FLOAT_80572f6c;
      local_34 = FLOAT_80572f68;
      local_24 = FLOAT_80572f6c;
      local_40 = FLOAT_80572f6c;
      local_30 = FLOAT_80572f6c;
      local_20 = FLOAT_80572f68;
      local_3c = FLOAT_80572f6c;
      local_2c = FLOAT_80572f6c;
      local_1c = FLOAT_80572f6c;
      FUN_800cb48c((int)param_2,&local_48);
      FUN_8023411c(&local_48,(float *)(param_3 + 8),(float *)(param_3 + 8));
      local_38 = FLOAT_80572f6c;
      local_48 = FLOAT_80572f68;
      local_28 = FLOAT_80572f6c;
      local_44 = FLOAT_80572f6c;
      local_34 = FLOAT_80572f68;
      local_24 = FLOAT_80572f6c;
      local_40 = FLOAT_80572f6c;
      local_30 = FLOAT_80572f6c;
      local_20 = FLOAT_80572f68;
      local_3c = FLOAT_80572f6c;
      local_2c = FLOAT_80572f6c;
      local_1c = FLOAT_80572f6c;
      local_78 = FLOAT_80572f68;
      local_68 = FLOAT_80572f6c;
      local_58 = FLOAT_80572f6c;
      local_74 = FLOAT_80572f6c;
      local_64 = FLOAT_80572f68;
      local_54 = FLOAT_80572f6c;
      local_70 = FLOAT_80572f6c;
      local_60 = FLOAT_80572f6c;
      local_50 = FLOAT_80572f68;
      local_6c = FLOAT_80572f6c;
      local_5c = FLOAT_80572f6c;
      local_4c = FLOAT_80572f6c;
      FUN_80233a2c((double)param_2[10],&local_78,'y');
      FUN_802337a0(&local_78,&local_48,&local_48);
      FUN_8023411c(&local_48,(float *)(param_3 + 0x14),(float *)(param_3 + 0x14));
    }
    local_b4 = *(float *)(param_3 + 0x14);
    local_b0 = *(undefined4 *)(param_3 + 0x18);
    local_ac = *(undefined4 *)(param_3 + 0x1c);
    FUN_802343c8(param_1,&local_b4,&local_b4);
    FUN_802343a4((float *)(param_3 + 8),&local_b4,(float *)(param_3 + 8));
    uVar2 = 1;
  }
  return uVar2;
}
