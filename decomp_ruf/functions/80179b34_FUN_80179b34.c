// ===== 80179b34 FUN_80179b34 =====

/* WARNING: Removing unreachable block (ram,0x80179d24) */
/* WARNING: Removing unreachable block (ram,0x80179d1c) */
/* WARNING: Removing unreachable block (ram,0x80179b4c) */
/* WARNING: Removing unreachable block (ram,0x80179b44) */

void FUN_80179b34(int *param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  float local_ac;
  int local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  if ((param_1 != (int *)0xffffff80) && (DAT_804863d8 != (int *)0x0)) {
    local_90 = FLOAT_80574ff0;
    local_94 = FLOAT_80574ff0;
    local_98 = FLOAT_80574ff0;
    local_58 = FLOAT_80574ff0;
    local_5c = FLOAT_80574ff0;
    local_60 = FLOAT_80574ff0;
    local_a0 = 0;
    local_8c = DAT_804890c8;
    local_88 = DAT_804890cc;
    local_84 = DAT_804890d0;
    local_6c = DAT_804890c8;
    local_68 = DAT_804890cc;
    local_64 = DAT_804890d0;
    local_3c = 0;
    local_44 = 0;
    local_40 = 0;
    local_9c = FLOAT_80575004;
    local_48 = FLOAT_80574ff0;
    local_4c = FLOAT_80574ff0;
    local_50 = FLOAT_80574ff0;
    local_54 = FLOAT_80574ff0;
    local_74 = FLOAT_80574ff0;
    local_78 = FLOAT_80574ff0;
    local_7c = FLOAT_80574ff0;
    local_80 = FLOAT_80574ff0;
    (**(code **)(*DAT_804863d8 + 0x28))();
    piVar1 = DAT_804863d8;
    dVar8 = (double)(float)DAT_804863d8[0x2c];
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x30))();
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
    iVar6 = FUN_800ca994(dVar8,(float *)(param_1 + 0x20),&local_a0,pfVar5,pfVar4);
    if (iVar6 != 0) {
      local_ac = (float)param_1[0x4b];
      local_a8 = param_1[0x4c];
      local_a4 = (float)param_1[0x4d];
      dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      fVar3 = local_a4;
      fVar2 = local_ac;
      dVar7 = FUN_80262704(dVar8);
      dVar7 = (double)(float)dVar7;
      dVar8 = FUN_80262b10(dVar8);
      local_ac = (float)((double)fVar2 * dVar7 +
                        (double)(float)((double)fVar3 * (double)(float)dVar8));
      local_a4 = (float)((double)fVar2 * -(double)(float)dVar8 +
                        (double)(float)((double)fVar3 * dVar7));
      FUN_802343c8((double)FLOAT_80575008,&local_ac,&local_ac);
      piVar1 = DAT_804863d8;
      DAT_804863d8[0x24] = (int)local_ac;
      piVar1[0x25] = local_a8;
      piVar1[0x26] = (int)local_a4;
    }
  }
  return;
}
