// ===== 800aec40 FUN_800aec40 =====

/* WARNING: Removing unreachable block (ram,0x800aef44) */
/* WARNING: Removing unreachable block (ram,0x800aec50) */

int * FUN_800aec40(int *param_1,int param_2,uint param_3,char *param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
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
  
  iVar2 = 0;
  local_f0 = (float)param_1[0x33d];
  local_ec = (float)param_1[0x33e];
  local_e8 = (float)param_1[0x33f];
  if (param_4 == (char *)0x0) {
    if (param_3 != 0xffffffff) {
      iVar2 = FUN_80031cf8(param_1[0x1c],param_3);
    }
  }
  else {
    iVar2 = FUN_80031be0(param_1[0x1c],param_4);
  }
  if (iVar2 == 0) {
    local_d4 = *param_5;
    local_c4 = param_5[1];
    local_b4 = param_5[2];
    local_80 = FLOAT_80572c00;
    local_70 = FLOAT_80572bf8;
    local_60 = FLOAT_80572bf8;
    local_7c = FLOAT_80572bf8;
    local_6c = FLOAT_80572c00;
    local_5c = FLOAT_80572bf8;
    local_78 = FLOAT_80572bf8;
    local_68 = FLOAT_80572bf8;
    local_58 = FLOAT_80572c00;
    local_74 = FLOAT_80572bf8;
    local_64 = FLOAT_80572bf8;
    local_54 = FLOAT_80572bf8;
    local_e0 = FLOAT_80572c00;
    local_d0 = FLOAT_80572bf8;
    local_c0 = FLOAT_80572bf8;
    local_dc = FLOAT_80572bf8;
    local_cc = FLOAT_80572c00;
    local_bc = FLOAT_80572bf8;
    local_d8 = FLOAT_80572bf8;
    local_c8 = FLOAT_80572bf8;
    local_b8 = FLOAT_80572c00;
    FUN_802337a0(&local_e0,&local_80,&local_80);
    FUN_802337a0((float *)(param_1 + 0x10),&local_80,&local_80);
    local_e8 = FLOAT_80572bf8;
    local_ec = FLOAT_80572bf8;
    local_f0 = FLOAT_80572bf8;
    FUN_8023411c(&local_80,&local_f0,&local_f0);
  }
  else {
    local_a4 = *param_5;
    local_94 = param_5[1];
    local_84 = param_5[2];
    local_50 = FLOAT_80572c00;
    local_40 = FLOAT_80572bf8;
    local_30 = FLOAT_80572bf8;
    local_4c = FLOAT_80572bf8;
    local_3c = FLOAT_80572c00;
    local_2c = FLOAT_80572bf8;
    local_48 = FLOAT_80572bf8;
    local_38 = FLOAT_80572bf8;
    local_28 = FLOAT_80572c00;
    local_44 = FLOAT_80572bf8;
    local_34 = FLOAT_80572bf8;
    local_24 = FLOAT_80572bf8;
    local_b0 = FLOAT_80572c00;
    local_a0 = FLOAT_80572bf8;
    local_90 = FLOAT_80572bf8;
    local_ac = FLOAT_80572bf8;
    local_9c = FLOAT_80572c00;
    local_8c = FLOAT_80572bf8;
    local_a8 = FLOAT_80572bf8;
    local_98 = FLOAT_80572bf8;
    local_88 = FLOAT_80572c00;
    FUN_802337a0(&local_b0,&local_50,&local_50);
    FUN_802337a0(*(float **)(iVar2 + 0x50),&local_50,&local_50);
    local_e8 = FLOAT_80572bf8;
    local_ec = FLOAT_80572bf8;
    local_f0 = FLOAT_80572bf8;
    FUN_8023411c(&local_50,&local_f0,&local_f0);
  }
  iVar2 = FUN_800d91d8(param_2);
  if (iVar2 == 0) {
    if ((&DAT_8035616c)[param_2] == 0) {
      piVar1 = FUN_800d783c(param_2,&local_f0,param_1 + 4,(float *)&DAT_804890c8);
      if (piVar1 != (int *)0x0) {
        piVar1[8] = -1;
        piVar1[9] = 0;
      }
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = FUN_800d7768(param_2,&local_f0,param_1 + 4,(float *)&DAT_804890c8);
    }
  }
  else {
    local_f4 = FLOAT_80572bf8;
    local_f8 = FLOAT_80572bf8;
    local_fc = FLOAT_80572bf8;
    local_100 = FLOAT_80572bf8;
    local_104 = FLOAT_80572bf8;
    local_108 = FLOAT_80572bf8;
    (**(code **)(*param_1 + 0x34))(param_1,&local_fc,0xc9,&DAT_804890c8);
    (**(code **)(*param_1 + 0x34))(param_1,&local_108,200,&DAT_804890c8);
    piVar1 = (int *)FUN_800d7ac8(param_2,&local_fc,&local_108);
  }
  return piVar1;
}
