// ===== 8018e6bc FUN_8018e6bc =====

undefined4
FUN_8018e6bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  double dVar3;
  
  if (*(int *)(param_9 + 0x94) == 0xf) {
    FUN_8018f8c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0);
  }
  iVar2 = *(int *)(param_9 + 0x94) + -1;
  *(int *)(param_9 + 0x94) = iVar2;
  uVar1 = DAT_8036ff84;
  if (iVar2 == 0) {
    *(undefined4 *)(param_9 + 0x38) = DAT_8036ff80;
    *(undefined4 *)(param_9 + 0x3c) = uVar1;
    *(undefined **)(param_9 + 0x40) = PTR_FUN_8036ff88;
    FUN_8010a74c(-0x7fb46260,0x113b);
    dVar3 = (double)(FLOAT_80575330 * DAT_804b9e00);
    if (DAT_804b9dfc != 0) {
      dVar3 = (double)FUN_802f7194(dVar3,DAT_804b9dfc,2);
    }
    *(undefined4 *)(param_9 + 0x94) = 0x3c;
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
    FUN_8018fb18(dVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,5,1,0);
  }
  FUN_8018fd04(param_9);
  return 1;
}
