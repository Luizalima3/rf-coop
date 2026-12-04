// ===== 8018e8b8 FUN_8018e8b8 =====

undefined4
FUN_8018e8b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            )

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_801a0d9c(param_9);
  iVar1 = param_9[0x25];
  param_9[0x25] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_8018f8c0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,1);
  }
  iVar1 = param_9[0x24];
  param_9[0x24] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    if (DAT_804b9dfc != 0) {
      FUN_802f7194((double)(FLOAT_80575340 * DAT_804b9e00),DAT_804b9dfc,2);
    }
    FUN_8018f404((int)param_9);
    uVar2 = FUN_8018fe40((int)param_9);
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
    param_9[0x24] = -0x3c;
    FUN_8018f980(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  }
  FUN_8018fe9c();
  FUN_801902e8(param_9);
  FUN_8018fd04((int)param_9);
  return 1;
}
