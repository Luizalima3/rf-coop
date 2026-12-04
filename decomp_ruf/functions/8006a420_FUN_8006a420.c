// ===== 8006a420 FUN_8006a420 =====

/* WARNING: Removing unreachable block (ram,0x8006a8b8) */
/* WARNING: Removing unreachable block (ram,0x8006a430) */

void FUN_8006a420(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11,int param_12,int param_13)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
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
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a00();
  uVar1 = (uint)((ulonglong)uVar7 >> 0x20);
  pfVar2 = (float *)uVar7;
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  local_4c = DAT_80489110;
  local_48 = DAT_80489114;
  local_44 = DAT_80489118;
  FUN_802343c8((double)FLOAT_80572648,&local_4c,&local_4c);
  local_58 = DAT_804890d4;
  local_54 = DAT_804890d8;
  local_50 = DAT_804890dc;
  uVar7 = FUN_802343c8((double)FLOAT_80572648,&local_58,&local_58);
  dVar6 = DOUBLE_80572670;
  for (uVar4 = 0; (int)uVar4 < param_12; uVar4 = uVar4 + 1) {
    local_7c = *pfVar2;
    local_78 = pfVar2[1];
    local_74 = pfVar2[2];
    local_70 = local_7c;
    local_6c = local_78;
    local_68 = local_74;
    local_64 = local_7c;
    local_60 = local_78;
    local_5c = local_74;
    if (uVar4 == 0) {
      uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                           &local_64,param_13);
    }
    else {
      uStack_3c = uVar4 ^ 0x80000000;
      local_b8 = local_58;
      local_b4 = local_54;
      local_b0 = local_50;
      FUN_802343c8((double)(float)((double)(CONCAT44(local_40,uVar4) ^ 0x80000000) - dVar6),
                   &local_b8,&local_b8);
      FUN_80234380(&local_70,&local_b8,&local_70);
      uStack_34 = -uVar4 ^ 0x80000000;
      local_c4 = local_58;
      local_c0 = local_54;
      local_bc = local_50;
      FUN_802343c8((double)(float)((double)(CONCAT44(local_38,-uVar4) ^ 0x80000000) - dVar6),
                   &local_c4,&local_c4);
      uVar7 = FUN_80234380(&local_7c,&local_c4,&local_7c);
      uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                           &local_70,param_13);
      uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                           &local_7c,param_13);
    }
    for (uVar3 = 0; (int)uVar3 < param_11; uVar3 = uVar3 + 1) {
      if (uVar3 != 0) {
        if (uVar4 == 0) {
          uStack_3c = uVar3 ^ 0x80000000;
          local_88 = local_64;
          local_84 = local_60;
          local_80 = local_5c;
          local_94 = local_64;
          local_90 = local_60;
          local_8c = local_5c;
          local_d0 = local_4c;
          local_cc = local_48;
          local_c8 = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - dVar6),
                       &local_d0,&local_d0);
          FUN_80234380(&local_88,&local_d0,&local_88);
          uStack_34 = -uVar3 ^ 0x80000000;
          local_dc = local_4c;
          local_d8 = local_48;
          local_d4 = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_38,-uVar3) ^ 0x80000000) - dVar6),
                       &local_dc,&local_dc);
          uVar7 = FUN_80234380(&local_94,&local_dc,&local_94);
          uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                               &local_88,param_13);
          uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                               &local_94,param_13);
        }
        else {
          uStack_3c = uVar3 ^ 0x80000000;
          local_a0 = local_70;
          local_9c = local_6c;
          local_98 = local_68;
          local_ac = local_70;
          local_a8 = local_6c;
          local_a4 = local_68;
          local_e8 = local_4c;
          local_e4 = local_48;
          local_e0 = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - dVar6),
                       &local_e8,&local_e8);
          FUN_80234380(&local_a0,&local_e8,&local_a0);
          uVar5 = -uVar3;
          uStack_34 = uVar5 ^ 0x80000000;
          local_f4 = local_4c;
          local_f0 = local_48;
          local_ec = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_38,uVar5) ^ 0x80000000) - dVar6),
                       &local_f4,&local_f4);
          uVar7 = FUN_80234380(&local_ac,&local_f4,&local_ac);
          uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                               &local_a0,param_13);
          FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,&local_ac
                       ,param_13);
          uStack_3c = uVar3 ^ 0x80000000;
          local_10c = local_4c;
          local_108 = local_48;
          local_104 = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - dVar6),
                       &local_10c,&local_10c);
          local_100 = local_7c;
          local_fc = local_78;
          local_f8 = local_74;
          FUN_80234380(&local_100,&local_10c,&local_100);
          uStack_34 = uVar5 ^ 0x80000000;
          param_4 = (double)local_100;
          param_3 = (double)local_fc;
          local_a0 = local_100;
          local_9c = local_fc;
          local_98 = local_f8;
          local_124 = local_4c;
          local_120 = local_48;
          local_11c = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_38,uVar5) ^ 0x80000000) - dVar6),
                       &local_124,&local_124);
          local_118 = local_7c;
          local_114 = local_78;
          local_110 = local_74;
          FUN_80234380(&local_118,&local_124,&local_118);
          param_2 = (double)local_118;
          local_ac = local_118;
          local_a8 = local_114;
          local_a4 = local_110;
          uVar7 = FUN_8006ac38((double)local_114,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,uVar1,&local_a0,param_13);
          uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                               &local_ac,param_13);
        }
      }
    }
  }
  FUN_80255a4c();
  return;
}
