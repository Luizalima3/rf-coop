// ===== 8018ddc0 FUN_8018ddc0 =====

void FUN_8018ddc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  
  (**(code **)(*param_9 + 0x20))();
  uVar1 = DAT_8057118c & 0xffffffdf;
  if (param_9[0xc] != 0) {
    uVar1 = DAT_8057118c | 0x20;
  }
  DAT_8057118c = uVar1;
  puVar2 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar2,0x36,param_9[0xd]);
  FUN_8018f750((int)param_9,0);
  iVar3 = DAT_804863d8;
  uVar1 = param_9[0x86];
  *(uint *)(DAT_804863d8 + 0x9c) = (uVar1 & 1) << 0x1b | *(uint *)(DAT_804863d8 + 0x9c) & 0xf7ffffff
  ;
  uVar4 = (**(code **)(*param_9 + 0x40))(param_9,1);
  FUN_800a6d5c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x27,iVar3,uVar1,
               in_r7,in_r8,in_r9,in_r10);
  puVar2 = (undefined4 *)FUN_80097da4();
  FUN_800a2d2c((undefined4 *)*puVar2,4);
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
  return;
}
