// ===== 802a761c FUN_802a761c =====

void FUN_802a761c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  piVar2 = FUN_8028a274(2);
  if (piVar2 != (int *)0x0) {
    pcVar3 = FUN_802a99ac((int)param_9);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = FUN_802a97d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (uint)param_9);
      if (pcVar3 == (char *)0x0) {
        uVar5 = 0x14;
        uVar6 = FUN_8029ff48((undefined2 *)piVar2,param_9,0x14);
        if (DAT_80540a20 != '\0') {
          FUN_8028cc54(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                       s_L2CAP_failed_to_allocate_LCB_80396578,uVar5,param_12,param_13,param_14,
                       param_15,param_16,in_stack_ffffffe8);
        }
      }
      else {
        cVar4 = FUN_802a9ac4();
        pcVar3[0x30] = cVar4;
        FUN_8029fee8((undefined2 *)piVar2,param_9,cVar4);
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x03';
        FUN_8028d220((int *)(pcVar3 + 0x10),2,0x3c);
      }
    }
    else {
      iVar1 = *(int *)(pcVar3 + 4);
      if ((iVar1 == 3) || (iVar1 == 1)) {
        FUN_8029fee8((undefined2 *)piVar2,param_9,pcVar3[0x30]);
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x03';
      }
      else if (iVar1 == 5) {
        FUN_8029ff48((undefined2 *)piVar2,param_9,0x15);
      }
      else {
        if (DAT_80540a20 != '\0') {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                       s_L2CAP_got_conn_req_while_connect_80396598,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        FUN_8028a35c((int)piVar2);
      }
    }
  }
  return;
}
