// ===== 800630c0 FUN_800630c0 =====

/* WARNING: Removing unreachable block (ram,0x800633a0) */
/* WARNING: Removing unreachable block (ram,0x800630d0) */

void FUN_800630c0(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int *local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
  pfVar5 = (float *)uVar7;
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))();
  local_104 = *pfVar2;
  local_100 = pfVar2[1];
  local_fc = pfVar2[2];
  local_108 = FLOAT_80572550;
  local_10c = FLOAT_80572550;
  local_110 = FLOAT_80572550;
  local_114 = FLOAT_80572550;
  local_118 = FLOAT_80572550;
  local_11c = FLOAT_80572550;
  iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1);
  dVar6 = (double)(*(float *)(param_5 + 4) - *(float *)(iVar3 + 4));
  FUN_800633c0(piVar1,&local_110,&local_104,param_3,param_4);
  local_10c = (float)((double)local_10c + dVar6);
  local_80 = FLOAT_80572550;
  local_84 = FLOAT_80572550;
  local_88 = FLOAT_80572550;
  local_48 = FLOAT_80572550;
  local_4c = FLOAT_80572550;
  local_50 = FLOAT_80572550;
  local_90 = 0;
  local_7c = DAT_804890c8;
  local_78 = DAT_804890cc;
  local_74 = DAT_804890d0;
  local_5c = DAT_804890c8;
  local_58 = DAT_804890cc;
  local_54 = DAT_804890d0;
  local_34 = 0;
  local_30 = 0;
  local_8c = FLOAT_8057256c;
  local_38 = FLOAT_80572550;
  local_3c = FLOAT_80572550;
  local_40 = FLOAT_80572550;
  local_44 = FLOAT_80572550;
  local_64 = FLOAT_80572550;
  local_68 = FLOAT_80572550;
  local_6c = FLOAT_80572550;
  local_70 = FLOAT_80572550;
  local_2c = piVar1;
  uVar4 = FUN_80063010(piVar1,&local_90,&local_110);
  if (uVar4 == 0) {
    *pfVar5 = local_110;
    pfVar5[1] = local_10c;
    pfVar5[2] = local_108;
  }
  else if (piVar1[0x2e] == 0) {
    local_128 = local_110;
    local_124 = local_10c;
    local_120 = local_108;
    FUN_802343a4(&local_128,&local_104,&local_128);
    FUN_800633c0(piVar1,&local_11c,&local_104,&local_128,(int)&local_90);
    local_118 = (float)((double)local_118 + dVar6);
    local_e8 = FLOAT_80572550;
    local_ec = FLOAT_80572550;
    local_f0 = FLOAT_80572550;
    local_b0 = FLOAT_80572550;
    local_b4 = FLOAT_80572550;
    local_b8 = FLOAT_80572550;
    local_f8 = 0;
    local_e4 = DAT_804890c8;
    local_e0 = DAT_804890cc;
    local_dc = DAT_804890d0;
    local_c4 = DAT_804890c8;
    local_c0 = DAT_804890cc;
    local_bc = DAT_804890d0;
    local_9c = 0;
    local_98 = 0;
    local_f4 = FLOAT_8057256c;
    local_a0 = FLOAT_80572550;
    local_a4 = FLOAT_80572550;
    local_a8 = FLOAT_80572550;
    local_ac = FLOAT_80572550;
    local_cc = FLOAT_80572550;
    local_d0 = FLOAT_80572550;
    local_d4 = FLOAT_80572550;
    local_d8 = FLOAT_80572550;
    local_94 = piVar1;
    uVar4 = FUN_80063010(piVar1,&local_f8,&local_11c);
    if (uVar4 == 0) {
      *pfVar5 = local_11c;
      pfVar5[1] = local_118;
      pfVar5[2] = local_114;
    }
    else {
      *pfVar5 = local_104;
      pfVar5[1] = local_100;
      pfVar5[2] = local_fc;
      pfVar5[1] = (float)((double)local_100 + dVar6);
    }
  }
  else {
    *pfVar5 = local_104;
    pfVar5[1] = local_100;
    pfVar5[2] = local_fc;
    pfVar5[1] = (float)((double)local_100 + dVar6);
  }
  FUN_80255a58();
  return;
}
