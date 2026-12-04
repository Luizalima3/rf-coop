// ===== 802966cc FUN_802966cc =====

void FUN_802966cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_ffffffe8;
  
  uVar7 = FUN_80255a0c();
  uVar2 = (undefined4)((ulonglong)uVar7 >> 0x20);
  iVar4 = (int)uVar7;
  puVar5 = &DAT_8053d958;
  uVar6 = extraout_f1;
  uVar1 = CONCAT44(param_11,param_12);
  if (3 < DAT_80540118) {
    uVar6 = FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003
                         ,s_BTM__BTM_VendorSpecificCommand__O_80393aec,uVar2,iVar4,&DAT_8053d958,
                         param_14,param_15,param_16,in_stack_ffffffe8);
    uVar1 = uVar7;
  }
  if (DAT_8053dfa8 == '\0') {
    piVar3 = FUN_8028a0d4(iVar4 + 0xbU & 0xffff);
    if (piVar3 != (int *)0x0) {
      if (param_12 != 0) {
        DAT_8053dfa8 = '\x01';
      }
      DAT_8053df74 = param_12;
      FUN_802a2154((undefined2 *)piVar3,uVar2,iVar4,param_11);
    }
  }
  else if (3 < DAT_80540118) {
    FUN_8028cc54(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_BTM__Unable_to_send_vendor_speci_80393b2c,(int)((ulonglong)uVar1 >> 0x20),
                 (int)uVar1,puVar5,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  FUN_80255a58();
  return;
}
