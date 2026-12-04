// ===== 800b0b2c thunk_FUN_800b071c =====

/* WARNING: Removing unreachable block (ram,0x800b0b08) */
/* WARNING: Removing unreachable block (ram,0x800b0b00) */
/* WARNING: Removing unreachable block (ram,0x800b0734) */
/* WARNING: Removing unreachable block (ram,0x800b072c) */

undefined4 thunk_FUN_800b071c(int *param_1,float *param_2)

{
  float *pfVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  double dVar6;
  double dVar7;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  int iStack_dc;
  float fStack_d8;
  float fStack_d4;
  int iStack_d0;
  float fStack_cc;
  int iStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  int iStack_a0;
  float fStack_9c;
  float fStack_98;
  int iStack_94;
  float fStack_90;
  int iStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  int iStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  int iStack_40;
  
  fStack_84 = *param_2;
  fStack_80 = param_2[1];
  fStack_4c = FLOAT_80572c2c + (float)param_1[0x2c];
  fStack_48 = (float)param_1[0x33d];
  iStack_40 = param_1[0x33f];
  fStack_7c = param_2[2];
  fStack_44 = (float)param_1[0x33e] + FLOAT_80572c28;
  fStack_54 = FLOAT_80572bf8;
  fStack_50 = FLOAT_80572bf8;
  FUN_802343a4(&fStack_84,(float *)(param_1 + 0x33d),&fStack_84);
  fStack_100 = FLOAT_80572bf8;
  fStack_104 = FLOAT_80572bf8;
  fStack_108 = FLOAT_80572bf8;
  FUN_802343e4(&fStack_84,&fStack_108);
  dVar6 = thunk_FUN_8025f2dc((double)fStack_108,(double)fStack_100);
  if ((float)dVar6 <= FLOAT_80572c30) {
    dVar6 = thunk_FUN_8025f2dc((double)fStack_108,(double)fStack_100);
    if (FLOAT_80572c34 < (float)dVar6) {
      dVar6 = thunk_FUN_8025f2dc((double)fStack_108,(double)fStack_100);
      dVar6 = (double)(float)dVar6;
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)fStack_108,(double)fStack_100);
      dVar6 = (double)(FLOAT_80572c1c + (float)dVar6);
    }
  }
  else {
    dVar6 = thunk_FUN_8025f2dc((double)fStack_108,(double)fStack_100);
    dVar6 = (double)((float)dVar6 - FLOAT_80572c1c);
  }
  fStack_114 = fStack_54;
  fStack_110 = fStack_50;
  fStack_10c = fStack_4c;
  dVar7 = FUN_80262704(dVar6);
  dVar7 = (double)(float)dVar7;
  dVar6 = FUN_80262b10(dVar6);
  fStack_60 = fStack_48;
  fStack_54 = (float)((double)fStack_114 * dVar7 +
                     (double)(float)((double)fStack_10c * (double)(float)dVar6));
  fStack_5c = fStack_44;
  fStack_4c = (float)((double)fStack_114 * -(double)(float)dVar6 +
                     (double)(float)((double)fStack_10c * dVar7));
  iStack_58 = iStack_40;
  FUN_80234380(&fStack_60,&fStack_54,&fStack_60);
  piVar3 = DAT_804863d8;
  if (DAT_804863d8 != (int *)0x0) {
    iStack_8c = DAT_804863d8[0x2d];
    fStack_90 = FLOAT_80572bf8;
    fStack_88 = FLOAT_80572bf8;
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
    fStack_6c = *pfVar1;
    fStack_68 = pfVar1[1];
    fStack_64 = pfVar1[2];
    FUN_80234380(&fStack_6c,&fStack_90,&fStack_6c);
    dVar6 = (double)(float)piVar3[0x2c];
    fStack_c0 = fStack_6c;
    fStack_bc = fStack_68;
    fStack_b8 = fStack_64;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    fStack_b4 = *pfVar1;
    fStack_b0 = pfVar1[1];
    fStack_ac = pfVar1[2];
    fStack_a8 = fStack_60;
    fStack_a4 = fStack_5c;
    iStack_a0 = iStack_58;
    fStack_9c = fStack_48;
    fStack_98 = fStack_44;
    iStack_94 = iStack_40;
    bVar2 = FUN_800ae62c(dVar6,&fStack_9c,&fStack_a8,&fStack_b4,&fStack_c0,&fStack_118);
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
    iStack_c8 = piVar3[0x2d];
    fStack_cc = (float)dVar6;
    fStack_c4 = (float)dVar6;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    fStack_78 = *pfVar1;
    fStack_74 = pfVar1[1];
    fStack_70 = pfVar1[2];
    FUN_80234380(&fStack_78,&fStack_cc,&fStack_78);
    dVar7 = (double)(float)piVar3[0x2c];
    fStack_fc = fStack_78;
    fStack_f8 = fStack_74;
    fStack_f4 = fStack_70;
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    fStack_f0 = *pfVar1;
    fStack_ec = pfVar1[1];
    fStack_e8 = pfVar1[2];
    fStack_e4 = fStack_60;
    fStack_e0 = fStack_5c;
    iStack_dc = iStack_58;
    fStack_d8 = fStack_48;
    fStack_d4 = fStack_44;
    iStack_d0 = iStack_40;
    bVar2 = FUN_800ae62c(dVar7,&fStack_d8,&fStack_e4,&fStack_f0,&fStack_fc,&fStack_118);
  } while (!bVar2);
  return 1;
}
