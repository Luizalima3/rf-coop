// ===== 802a312c FUN_802a312c =====

void FUN_802a312c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,int param_13,
                 ushort *param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 in_stack_ffffffd8;
  
  uVar9 = FUN_80255a00();
  iVar1 = (int)(uVar9 >> 0x20);
  puVar6 = &DAT_80540618;
  iVar7 = 0;
  uVar2 = param_11;
  uVar3 = param_12;
  iVar4 = param_13;
  puVar5 = param_14;
  uVar8 = extraout_f1;
  if (DAT_80540a18 == '\0') {
    if (DAT_80540a19 != '\0') {
      uVar8 = FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           0x1e0000,s_HID_ERR_NOT_REGISTERED_803950b0,param_11,param_12,param_13,
                           param_14,&DAT_80540618,param_16,in_stack_ffffffd8);
    }
    iVar7 = 1;
  }
  if ((0x10ffffffff < uVar9) || ((&DAT_80540618)[iVar1 * 0x34] == '\0')) {
    if (DAT_80540a19 != '\0') {
      uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000,
                           s_HID_ERR_INVALID_PARAM_803950c8,uVar2,uVar3,iVar4,puVar5,puVar6,param_16
                           ,in_stack_ffffffd8);
    }
    iVar7 = 5;
  }
  if ((&DAT_80540622)[iVar1 * 0x34] != '\x01') {
    if (DAT_80540a19 != '\0') {
      uVar8 = FUN_8028cc6c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0000,
                           s_HID_ERR_NO_CONNECTION_dev_handle_803950e0,iVar1,uVar3,iVar4,puVar5,
                           puVar6,param_16,in_stack_ffffffd8);
    }
    iVar7 = 4;
  }
  if (iVar7 == 0) {
    FUN_802a51b0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,(int)uVar9,
                 param_11,param_12,param_13,param_14,(uint)puVar6,param_16);
  }
  else if (param_14 != (ushort *)0x0) {
    FUN_8028a35c((int)param_14);
  }
  FUN_80255a4c();
  return;
}
