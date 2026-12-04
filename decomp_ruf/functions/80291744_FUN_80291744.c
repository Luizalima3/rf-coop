// ===== 80291744 FUN_80291744 =====

void FUN_80291744(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,char *param_11,uint param_12,uint param_13,uint param_14,
                 undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined *puVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  undefined1 auStackY_3c [4];
  undefined4 in_stack_ffffffc8;
  undefined1 auStack_30 [6];
  char local_2a;
  undefined1 local_29;
  undefined1 local_28;
  undefined1 local_27;
  
  if (4 < DAT_80571b80) {
    switch(*(undefined2 *)(param_9 + 0x10)) {
    default:
      param_11 = s_Unknown_event_80392d68;
      break;
    case 2:
      param_11 = s_BTA_HH_OPEN_EVT_80392d58;
      break;
    case 4:
      param_11 = s_BTA_HH_GET_RPT_EVT_80392cd4;
      break;
    case 5:
      param_11 = s_BTA_HH_SET_RPT_EVT_80392ce8;
      break;
    case 6:
      param_11 = s_BTA_HH_GET_PROTO_EVT_80392cfc;
      break;
    case 7:
      param_11 = s_BTA_HH_SET_PROTO_EVT_80392d14;
      break;
    case 8:
      param_11 = s_BTA_HH_GET_IDLE_EVT_80392d2c;
      break;
    case 9:
      param_11 = s_BTA_HH_SET_IDLE_EVT_80392d40;
    }
    param_12 = *(uint *)(param_10 + 8);
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                           s_HANDSHAKE_received_for__event_____80392d78,param_11,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffc8);
  }
  switch(*(undefined2 *)(param_9 + 0x10)) {
  default:
    if (4 < DAT_80571b80) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                   s_unknown_transaction_type_80392da4,param_11,param_12,param_13,param_14,param_15,
                   param_16,in_stack_ffffffc8);
    }
    break;
  case 2:
    local_2a = '\0';
    if (*(int *)(param_10 + 8) != 0) {
      local_2a = '\b';
    }
    local_29 = *(undefined1 *)(param_9 + 0x16);
    FUN_8028d2a4(auStack_30,(undefined1 *)(param_9 + 8));
    puVar2 = &DAT_8053d728;
    uVar3 = (*DAT_8053d94c)(*(undefined2 *)(param_9 + 0x10),auStack_30);
    FUN_80293090(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar3 >> 0x20),(int)uVar3,(uint)puVar2,param_12,param_13,param_14,
                 param_15,param_16);
    *(undefined2 *)(param_9 + 0x10) = 0;
    if (local_2a == '\0') {
      *(undefined1 *)(param_9 + 0x1a) = 1;
    }
    break;
  case 4:
  case 6:
  case 8:
    FUN_8000443c((int)&local_28,0,10);
    local_27 = *(undefined1 *)(param_9 + 0x16);
    iVar1 = *(int *)(param_10 + 8);
    if (iVar1 < 5) {
      if (iVar1 == 0) {
        local_28 = 0;
      }
      else {
        if (iVar1 < 0) goto LAB_8029185c;
        local_28 = (undefined1)iVar1;
      }
    }
    else {
LAB_8029185c:
      local_28 = 5;
    }
    (*DAT_8053d94c)(*(undefined2 *)(param_9 + 0x10),&local_28);
    *(undefined2 *)(param_9 + 0x10) = 0;
    break;
  case 5:
  case 7:
  case 9:
    (*DAT_8053d94c)(*(undefined2 *)(param_9 + 0x10),auStackY_3c + 4);
    *(undefined2 *)(param_9 + 0x10) = 0;
  }
  FUN_8028d564(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
  return;
}
