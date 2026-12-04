// ===== 8018bb04 FUN_8018bb04 =====

void FUN_8018bb04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar6;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  param_9[0xc] = 1;
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar2 = FUN_800a3168(*puVar1,0x36);
  param_9[0xd] = uVar2;
  puVar1 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar1,0x36,0);
  uVar2 = countLeadingZeros(DAT_80571100 + -1);
  param_9[0xb] = uVar2 >> 5;
  (**(code **)(*param_9 + 0x1c))(param_9);
  iVar4 = DAT_8033caa4;
  puVar5 = &DAT_8033caa0;
  param_9[0x11] = DAT_8033caa0;
  param_9[0x12] = iVar4;
  param_9[0x13] = DAT_8033caa8;
  param_9[0x19] = 0x2e8;
  *(undefined1 *)(param_9 + 0x1a) = 1;
  puVar1 = &DAT_8036fe00;
  local_18 = DAT_8036fe00;
  local_14 = DAT_8036fe04;
  local_10 = PTR_FUN_8036fe08;
  uVar3 = DAT_8036fe04;
  iVar4 = DAT_8036fe00;
  uVar6 = FUN_8018d124((int)param_9,&local_18);
  FUN_800a6d5c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x30,uVar3,iVar4,
               puVar1,puVar5,in_r9,in_r10);
  FUN_800b8708(-0x7fb79258);
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x400000;
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  param_9[0x22] = 0xb4;
  param_9[0x23] = 3;
  param_9[0x24] = 0x1e;
  param_9[0x1f] = DAT_8057118c & 0x400;
  DAT_8057118c = DAT_8057118c & 0xfffffbff;
  return;
}
