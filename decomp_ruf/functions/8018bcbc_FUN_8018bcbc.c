// ===== 8018bcbc FUN_8018bcbc =====

void FUN_8018bcbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  (**(code **)(*param_9 + 0x20))();
  uVar1 = DAT_8057118c & 0xffffffdf;
  if (param_9[0xc] != 0) {
    uVar1 = DAT_8057118c | 0x20;
  }
  DAT_8057118c = uVar1;
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar1 = param_9[0xd];
  uVar3 = FUN_800a31c0(*puVar2,0x36,uVar1);
  FUN_800a6d5c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x32,uVar1,param_12,
               param_13,param_14,param_15,param_16);
  FUN_800b872c(-0x7fb79258);
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xffbfffff;
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
  uVar1 = DAT_8057118c & 0xfffffbff;
  if (param_9[0x1f] != 0) {
    uVar1 = DAT_8057118c | 0x400;
  }
  DAT_8057118c = uVar1;
  return;
}
