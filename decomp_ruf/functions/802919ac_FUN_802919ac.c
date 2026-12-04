// ===== 802919ac FUN_802919ac =====

void FUN_802919ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int iStackY_2c;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22 [22];
  
  uVar2 = *(uint *)(param_10 + 0xc);
  iVar4 = uVar2 + *(ushort *)(uVar2 + 4);
  if (4 < DAT_80571b80) {
    switch(*(undefined2 *)(param_9 + 0x10)) {
    default:
      pcVar3 = s_Unknown_event_80392d68;
      break;
    case 2:
      pcVar3 = s_BTA_HH_OPEN_EVT_80392d58;
      break;
    case 4:
      pcVar3 = s_BTA_HH_GET_RPT_EVT_80392cd4;
      break;
    case 5:
      pcVar3 = s_BTA_HH_SET_RPT_EVT_80392ce8;
      break;
    case 6:
      pcVar3 = s_BTA_HH_GET_PROTO_EVT_80392cfc;
      break;
    case 7:
      pcVar3 = s_BTA_HH_SET_PROTO_EVT_80392d14;
      break;
    case 8:
      pcVar3 = s_BTA_HH_GET_IDLE_EVT_80392d2c;
      break;
    case 9:
      pcVar3 = s_BTA_HH_SET_IDLE_EVT_80392d40;
    }
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                           s_Ctrl_DATA_received_w4__event__s__80392e10,pcVar3,param_12,param_13,
                           param_14,param_15,param_16,uVar2);
  }
  local_24 = 0;
  local_23 = *(undefined1 *)(param_9 + 0x16);
  uVar1 = *(ushort *)(param_9 + 0x10);
  if (uVar1 != 7) {
    if (uVar1 < 7) {
      if (uVar1 != 5) {
        if (4 < uVar1) {
          local_22[0] = *(undefined1 *)(iVar4 + 8);
          goto LAB_80291b3c;
        }
        if (3 < uVar1) {
          FUN_80004338((uint)local_22,uVar2,8);
          goto LAB_80291b3c;
        }
      }
    }
    else if ((uVar1 != 9) && (uVar1 < 9)) {
      local_22[0] = *(undefined1 *)(iVar4 + 8);
      goto LAB_80291b3c;
    }
  }
  if (4 < DAT_80571b80) {
    switch(uVar1) {
    default:
      pcVar3 = s_Unknown_event_80392d68;
      break;
    case 2:
      pcVar3 = s_BTA_HH_OPEN_EVT_80392d58;
      break;
    case 4:
      pcVar3 = s_BTA_HH_GET_RPT_EVT_80392cd4;
      break;
    case 5:
      pcVar3 = s_BTA_HH_SET_RPT_EVT_80392ce8;
      break;
    case 6:
      pcVar3 = s_BTA_HH_GET_PROTO_EVT_80392cfc;
      break;
    case 7:
      pcVar3 = s_BTA_HH_SET_PROTO_EVT_80392d14;
      break;
    case 8:
      pcVar3 = s_BTA_HH_GET_IDLE_EVT_80392d2c;
      break;
    case 9:
      pcVar3 = s_BTA_HH_SET_IDLE_EVT_80392d40;
    }
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s_invalid_transaction_type_for_DAT_80392e34,pcVar3,param_12,param_13,param_14,
                 param_15,param_16,uVar2);
  }
LAB_80291b3c:
  FUN_8028d598(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
  FUN_8028d564(0x17,(uint)*(byte *)(param_9 + 0x15),param_9 + 8);
  (*DAT_8053d94c)(*(undefined2 *)(param_9 + 0x10),&local_24);
  *(undefined2 *)(param_9 + 0x10) = 0;
  FUN_8028d9f0((int *)(local_22 + -6));
  return;
}
