// ===== 800600f8 FUN_800600f8 =====

undefined4
FUN_800600f8(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar7;
  
  DAT_80571170 = 0;
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  *(undefined4 *)(param_9 + 0x10) = 0x12;
  FUN_801e6900();
  iVar1 = DAT_804863d8;
  if (DAT_805706d0 == 7) {
    uVar4 = 0x80490000;
    *(undefined4 *)(DAT_804863d8 + 0x90) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x94) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x98) = DAT_804890d0;
    puVar6 = DAT_8046b7e4;
    while (puVar6 != (undefined4 *)0x0) {
      puVar5 = (undefined4 *)*puVar6;
      iVar1 = puVar6[2];
      *(undefined4 *)(iVar1 + 0x90) = DAT_804890c8;
      *(undefined4 *)(iVar1 + 0x94) = DAT_804890cc;
      *(undefined4 *)(iVar1 + 0x98) = DAT_804890d0;
      puVar6 = puVar5;
    }
    if (*(int *)(param_9 + 0x18) == 0) {
      uVar7 = FUN_8005df48(param_9,0xffffcfff);
      uVar7 = FUN_8005df40(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           0xffffcfff,uVar4,puVar6,in_r7,in_r8,in_r9,in_r10);
    }
    else {
      uVar7 = FUN_8005df48(param_9,0x4080);
      uVar7 = FUN_8005df40(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           0x4080,uVar4,puVar6,in_r7,in_r8,in_r9,in_r10);
    }
    uVar2 = FUN_80097c5c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,0
                         ,uVar4,puVar6,in_r7,in_r8,in_r9,in_r10);
    if (uVar2 == 0) {
      *(undefined4 *)(param_9 + 0xc) = 1;
      *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
      puVar3 = FUN_8007d150(DAT_805706e8);
      DAT_80571170 = (1U - *(int *)(puVar3 + 8) | *(int *)(puVar3 + 8) - 1U) >> 0x1f;
    }
  }
  return 1;
}
