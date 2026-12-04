// ===== 80074fd4 FUN_80074fd4 =====

void FUN_80074fd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  
  FUN_80097234(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,param_9,
               param_10,param_12,param_13,param_14,param_15,param_16);
  (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_8057272c,DAT_804863d8,DAT_804863d8[0x40],1,1);
  uVar1 = DAT_804863d8[0x27];
  DAT_804863d8[0x27] = uVar1 | 0x40000000;
  (**(code **)(*DAT_804863d8 + 0xc))();
  (**(code **)(*DAT_804863d8 + 0x10))();
  DAT_804863d8[0x27] =
       ((int)(uVar1 << 1 | uVar1 >> 0x1f) >> 0x1f & 1U) << 0x1e | DAT_804863d8[0x27] & 0xbfffffffU;
  FUN_80074eb8();
  return;
}
