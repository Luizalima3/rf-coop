// ===== 801b16f4 FUN_801b16f4 =====

bool FUN_801b16f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined8 uVar4;
  
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  DAT_8057118c = DAT_8057118c | 8;
  (**(code **)(*param_9 + 0x20))();
  uVar1 = DAT_8057118c & 0xffffffdf;
  if (param_9[0xc] != 0) {
    uVar1 = DAT_8057118c | 0x20;
  }
  DAT_8057118c = uVar1;
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar1 = param_9[0xd];
  uVar4 = FUN_800a31c0(*puVar2,0x36,uVar1);
  bVar3 = FUN_800a6d5c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x3b,uVar1,
                       param_12,param_13,param_14,param_15,param_16);
  return bVar3;
}
