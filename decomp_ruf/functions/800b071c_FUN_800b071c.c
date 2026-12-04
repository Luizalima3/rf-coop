// ===== 800b071c FUN_800b071c =====

/* WARNING: Removing unreachable block (ram,0x800b0b08) */
/* WARNING: Removing unreachable block (ram,0x800b0b00) */
/* WARNING: Removing unreachable block (ram,0x800b0734) */
/* WARNING: Removing unreachable block (ram,0x800b072c) */

undefined4 FUN_800b071c(int *param_1,float *param_2)

{
  float *pfVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  double dVar6;
  double dVar7;
  float fStack_118;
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
  int local_dc;
  float local_d8;
  float local_d4;
  int local_d0;
  float local_cc;
  int local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  int local_94;
  float local_90;
  int local_8c;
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
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  int local_40;
  
  local_84 = *param_2;
  local_80 = param_2[1];
  local_4c = FLOAT_80572c2c + (float)param_1[0x2c];
  local_48 = (float)param_1[0x33d];
  local_40 = param_1[0x33f];
  local_7c = param_2[2];
  local_44 = (float)param_1[0x33e] + FLOAT_80572c28;
  local_54 = FLOAT_80572bf8;
  local_50 = FLOAT_80572bf8;
  FUN_802343a4(&local_84,(float *)(param_1 + 0x33d),&local_84);
  local_100 = FLOAT_80572bf8;
  local_104 = FLOAT_80572bf8;
  local_108 = FLOAT_80572bf8;
  FUN_802343e4(&local_84,&local_108);
  dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
  if ((float)dVar6 <= FLOAT_80572c30) {
    dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
    if (FLOAT_80572c34 < (float)dVar6) {
      dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      dVar6 = (double)(float)dVar6;
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      dVar6 = (double)(FLOAT_80572c1c + (float)dVar6);
    }
  }
  else {
    dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
    dVar6 = (double)((float)dVar6 - FLOAT_80572c1c);
  }
  local_114 = local_54;
  local_110 = local_50;
  local_10c = local_4c;
  dVar7 = FUN_80262704(dVar6);
  dVar7 = (double)(float)dVar7;
  dVar6 = FUN_80262b10(dVar6);
  local_60 = local_48;
  local_54 = (float)((double)local_114 * dVar7 +
                    (double)(float)((double)local_10c * (double)(float)dVar6));
  local_5c = local_44;
  local_4c = (float)((double)local_114 * -(double)(float)dVar6 +
                    (double)(float)((double)local_10c * dVar7));
  local_58 = local_40;
  FUN_80234380(&local_60,&local_54,&local_60);
  piVar3 = DAT_804863d8;
  if (DAT_804863d8 != (int *)0x0) {
    local_8c = DAT_804863d8[0x2d];
    local_90 = FLOAT_80572bf8;
    local_88 = FLOAT_80572bf8;
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
    local_6c = *pfVar1;
    local_68 = pfVar1[1];
    local_64 = pfVar1[2];
    FUN_80234380(&local_6c,&local_90,&local_6c);
    dVar6 = (double)(float)piVar3[0x2c];
    local_c0 = local_6c;
    local_bc = local_68;
    local_b8 = local_64;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    local_b4 = *pfVar1;
    local_b0 = pfVar1[1];
    local_ac = pfVar1[2];
    local_a8 = local_60;
    local_a4 = local_5c;
    local_a0 = local_58;
    local_9c = local_48;
    local_98 = local_44;
    local_94 = local_40;
    bVar2 = FUN_800ae62c(dVar6,&local_9c,&local_a8,&local_b4,&local_c0,&fStack_118);
    if (bVar2) {
      return 1;
    }
  }
  dVar6 = (double)FLOAT_80572bf8;
  puVar5 = DAT_8046ad74;
  do {
    do {
      if (puVar5 == (undefined4 *)0x0) {
        return 0;
      }
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = (int *)puVar5[2];
      puVar5 = puVar4;
    } while ((-1 < piVar3[0x27]) || (piVar3 == param_1));
    local_c8 = piVar3[0x2d];
    local_cc = (float)dVar6;
    local_c4 = (float)dVar6;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    local_78 = *pfVar1;
    local_74 = pfVar1[1];
    local_70 = pfVar1[2];
    FUN_80234380(&local_78,&local_cc,&local_78);
    dVar7 = (double)(float)piVar3[0x2c];
    local_fc = local_78;
    local_f8 = local_74;
    local_f4 = local_70;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    local_f0 = *pfVar1;
    local_ec = pfVar1[1];
    local_e8 = pfVar1[2];
    local_e4 = local_60;
    local_e0 = local_5c;
    local_dc = local_58;
    local_d8 = local_48;
    local_d4 = local_44;
    local_d0 = local_40;
    bVar2 = FUN_800ae62c(dVar7,&local_d8,&local_e4,&local_f0,&local_fc,&fStack_118);
  } while (!bVar2);
  return 1;
}
