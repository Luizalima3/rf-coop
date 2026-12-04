// ===== 800d0574 FUN_800d0574 =====

uint FUN_800d0574(int *param_1)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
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
  int local_78;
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
  undefined4 local_14;
  
  if ((DAT_80571188 & 0x40) == 0) {
    if ((param_1[8] == 0) || ((*(ushort *)(param_1[8] + 0x140) & 0x20) == 0)) {
      local_68 = FLOAT_80573088;
      local_6c = FLOAT_80573088;
      local_70 = FLOAT_80573088;
      local_30 = FLOAT_80573088;
      local_34 = FLOAT_80573088;
      local_38 = FLOAT_80573088;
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
      local_74 = FLOAT_8057308c;
      local_20 = FLOAT_80573088;
      local_24 = FLOAT_80573088;
      local_28 = FLOAT_80573088;
      local_2c = FLOAT_80573088;
      local_4c = FLOAT_80573088;
      local_50 = FLOAT_80573088;
      local_54 = FLOAT_80573088;
      local_58 = FLOAT_80573088;
      pfVar2 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
      local_84 = *pfVar2;
      local_80 = pfVar2[1];
      local_7c = pfVar2[2];
      iVar3 = (**(code **)(*param_1 + 0x18))(param_1);
      local_80 = *(float *)(iVar3 + 4);
      pfVar2 = (float *)(**(code **)(*param_1 + 0x18))(param_1);
      local_90 = *pfVar2;
      local_8c = pfVar2[1];
      local_88 = pfVar2[2];
      iVar3 = FUN_8008c458(&DAT_8046d8c8,&local_78,&local_84,&local_90,DAT_804863d8[0x2f],8);
      if ((iVar3 != 0) && (local_78 == 1)) {
        return 0;
      }
      if ((*(ushort *)(DAT_804863d8 + 0x50) & 2) == 0) {
        param_1[0xf] = param_1[0x19];
      }
      else if ((param_1[8] == 0) || ((*(ushort *)(param_1[8] + 0x140) & 2) == 0)) {
        param_1[0xf] = param_1[0x19];
      }
      else {
        param_1[0xf] = (int)(FLOAT_80573094 * (float)param_1[0x19]);
      }
      local_94 = FLOAT_80573088;
      local_98 = FLOAT_80573088;
      local_9c = FLOAT_80573088;
      local_a0 = FLOAT_80573088;
      local_a4 = FLOAT_80573088;
      local_a8 = FLOAT_80573088;
      (**(code **)(*param_1 + 0x1c))(param_1,&local_9c,&local_a8);
      (**(code **)(*param_1 + 0x20))(param_1,&local_a8);
      uVar1 = FUN_800cfe68((int)(param_1 + 9),&local_9c,&local_a8);
      uVar1 = (-uVar1 | uVar1) >> 0x1f;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
