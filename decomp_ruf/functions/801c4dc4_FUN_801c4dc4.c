// ===== 801c4dc4 FUN_801c4dc4 =====

void FUN_801c4dc4(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  double dVar9;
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
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_90;
  float local_8c;
  int local_88;
  float local_84;
  int local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int *local_14;
  
  bVar1 = false;
  local_68 = FLOAT_80575cfc;
  local_6c = FLOAT_80575cfc;
  local_70 = FLOAT_80575cfc;
  local_30 = FLOAT_80575cfc;
  local_34 = FLOAT_80575cfc;
  local_38 = FLOAT_80575cfc;
  local_78 = 0;
  local_64 = DAT_804890c8;
  local_60 = DAT_804890cc;
  local_5c = DAT_804890d0;
  local_44 = DAT_804890c8;
  local_40 = DAT_804890cc;
  local_3c = DAT_804890d0;
  local_1c = 0;
  local_18 = 0;
  local_74 = FLOAT_80575d54;
  local_20 = FLOAT_80575cfc;
  local_24 = FLOAT_80575cfc;
  local_28 = FLOAT_80575cfc;
  local_2c = FLOAT_80575cfc;
  local_4c = FLOAT_80575cfc;
  local_50 = FLOAT_80575cfc;
  local_54 = FLOAT_80575cfc;
  local_58 = FLOAT_80575cfc;
  local_14 = param_2;
  pfVar3 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_9c = *pfVar4;
  local_98 = pfVar4[1];
  local_94 = pfVar4[2];
  FUN_802343a4(&local_9c,pfVar3,&local_9c);
  local_a0 = FLOAT_80575cfc;
  local_a4 = FLOAT_80575cfc;
  local_a8 = FLOAT_80575cfc;
  local_ac = FLOAT_80575cfc;
  local_b0 = FLOAT_80575cfc;
  local_b4 = FLOAT_80575cfc;
  local_b8 = FLOAT_80575cfc;
  local_bc = FLOAT_80575cfc;
  local_c0 = FLOAT_80575cfc;
  local_c4 = FLOAT_80575cfc;
  local_c8 = FLOAT_80575cfc;
  local_cc = FLOAT_80575cfc;
  local_d0 = FLOAT_80575cfc;
  local_d4 = FLOAT_80575cfc;
  local_d8 = FLOAT_80575cfc;
  if (((FLOAT_80575cfc == local_9c) && (FLOAT_80575cfc == local_98)) && (FLOAT_80575cfc == local_94)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_9c,&local_9c);
  }
  FUN_801c3208((int)param_2,&local_a8);
  FUN_801c3228((int)param_2,&local_b4);
  local_90 = DAT_8033bc70;
  local_8c = DAT_8033bc74;
  local_88 = DAT_8033bc78;
  local_84 = DAT_8033bc7c;
  local_80 = DAT_8033bc80;
  local_7c = DAT_8033bc84;
  pfVar3 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_cc = *pfVar3;
  local_c8 = pfVar3[1];
  local_c4 = pfVar3[2];
  local_e4 = local_a8;
  local_e0 = local_a4;
  local_dc = local_a0;
  local_c0 = local_cc;
  local_bc = local_c8;
  local_b8 = local_c4;
  FUN_802343c8(-(double)FLOAT_8057095c,&local_e4,&local_e4);
  FUN_80234380(&local_cc,&local_e4,&local_cc);
  iVar5 = FUN_8008c458(&DAT_8046d8c8,&local_78,&local_c0,&local_cc,param_2[0x2f],1);
  if (iVar5 == 0) {
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_f0 = local_cc;
    local_ec = local_c8;
    local_e8 = local_c4;
    FUN_802343a4(&local_f0,pfVar3,&local_f0);
    local_d8 = local_f0;
    local_d4 = local_ec;
    local_d0 = local_e8;
    if (DAT_805713a4 == '\0') {
      DAT_804dcaa8 = &DAT_80373090;
      DAT_804dcaac = FUN_801c38ac(&DAT_804dcaa8);
      DAT_804dcaa8 = &DAT_80373070;
      DAT_805713a4 = '\x01';
    }
    local_90 = DAT_804dcaac;
    dVar9 = FUN_80234428(&local_d8);
    local_8c = (float)dVar9;
  }
  local_cc = local_c0;
  local_c8 = local_bc;
  local_c4 = local_b8;
  local_fc = local_b4;
  local_f8 = local_b0;
  local_f4 = local_ac;
  FUN_802343c8(-(double)FLOAT_8057095c,&local_fc,&local_fc);
  FUN_80234380(&local_cc,&local_fc,&local_cc);
  iVar5 = FUN_8008c458(&DAT_8046d8c8,&local_78,&local_c0,&local_cc,param_2[0x2f],1);
  if (iVar5 == 0) {
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_108 = local_cc;
    local_104 = local_c8;
    local_100 = local_c4;
    FUN_802343a4(&local_108,pfVar3,&local_108);
    local_d8 = local_108;
    local_d4 = local_104;
    local_d0 = local_100;
    if (DAT_805713a5 == '\0') {
      DAT_804dcab8 = &DAT_80373010;
      DAT_804dcabc = FUN_801c38ac(&DAT_804dcab8);
      DAT_804dcab8 = &DAT_80372ff0;
      DAT_805713a5 = '\x01';
    }
    local_88 = DAT_804dcabc;
    dVar9 = FUN_80234428(&local_d8);
    local_84 = (float)dVar9;
  }
  local_cc = local_c0;
  local_c8 = local_bc;
  local_c4 = local_b8;
  local_114 = local_b4;
  local_110 = local_b0;
  local_10c = local_ac;
  FUN_802343c8((double)FLOAT_8057095c,&local_114,&local_114);
  FUN_80234380(&local_cc,&local_114,&local_cc);
  iVar5 = FUN_8008c458(&DAT_8046d8c8,&local_78,&local_c0,&local_cc,param_2[0x2f],1);
  if (iVar5 == 0) {
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_120 = local_cc;
    local_11c = local_c8;
    local_118 = local_c4;
    FUN_802343a4(&local_120,pfVar3,&local_120);
    local_d8 = local_120;
    local_d4 = local_11c;
    local_d0 = local_118;
    if (DAT_805713a6 == '\0') {
      DAT_804dcac8 = &DAT_80373050;
      DAT_804dcacc = FUN_801c38ac(&DAT_804dcac8);
      DAT_804dcac8 = &DAT_80373030;
      DAT_805713a6 = '\x01';
    }
    local_80 = DAT_804dcacc;
    dVar9 = FUN_80234428(&local_d8);
    local_7c = (float)dVar9;
  }
  iVar5 = 0;
  do {
    iVar2 = 2 - iVar5;
    piVar8 = &local_90;
    if (0 < iVar2) {
      do {
        if ((float)piVar8[1] < (float)piVar8[3]) {
          iVar7 = piVar8[2];
          iVar6 = piVar8[3];
          piVar8[2] = *piVar8;
          piVar8[3] = piVar8[1];
          *piVar8 = iVar7;
          piVar8[1] = iVar6;
        }
        piVar8 = piVar8 + 2;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 < 2);
  if (local_90 == -1) {
    if (DAT_80571362 == '\0') {
      DAT_804dba78 = &DAT_80371d10;
      DAT_804dba7c = FUN_801c38ac(&DAT_804dba78);
      DAT_804dba78 = &DAT_80372f70;
      FUN_8006f1b4(&DAT_804dba80);
      DAT_804dba80 = &DAT_80350198;
      FUN_802551b8(&DAT_804dba78,FUN_801ab518,(undefined4 *)&DAT_804dca98);
      DAT_80571362 = '\x01';
    }
    FUN_801c36bc((int)(param_2 + 0x33f),DAT_804dba7c);
    if (DAT_80571370 == '\0') {
      DAT_804dc480 = &DAT_803721d0;
      DAT_804dc484 = FUN_801c38ac(&DAT_804dc480);
      DAT_804dc480 = &DAT_80372f10;
      DAT_804dc49c = FLOAT_80575cfc;
      DAT_804dc498 = FLOAT_80575cfc;
      DAT_804dc494 = FLOAT_80575cfc;
      DAT_804dc4a8 = FLOAT_80575cfc;
      DAT_804dc4a4 = FLOAT_80575cfc;
      DAT_804dc4a0 = FLOAT_80575cfc;
      DAT_80571370 = '\x01';
    }
    FUN_801c36bc((int)(param_2 + 0x33f),DAT_804dc484);
  }
  else {
    FUN_801c36bc((int)(param_2 + 0x33f),local_90);
  }
  return;
}
