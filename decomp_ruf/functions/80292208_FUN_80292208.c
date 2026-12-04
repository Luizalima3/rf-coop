// ===== 80292208 FUN_80292208 =====

void FUN_80292208(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,int param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int iStackY_1c;
  
  sVar6 = 0x1710;
  if (4 < DAT_80571b80) {
    switch(param_10) {
    case 0:
      pcVar4 = s_HID_HDEV_EVT_OPEN_80392f14;
      break;
    case 1:
      pcVar4 = s_HID_HDEV_EVT_CLOSE_80392f28;
      break;
    case 2:
      pcVar4 = s_HID_HDEV_EVT_RETRYING_80392f3c;
      break;
    case 3:
      pcVar4 = s_HID_HDEV_EVT_INTR_DATA_80392f54;
      break;
    case 4:
      pcVar4 = s_HID_HDEV_EVT_INTR_DATC_80392f6c;
      break;
    case 5:
      pcVar4 = s_HID_HDEV_EVT_CTRL_DATA_80392f84;
      break;
    case 6:
      pcVar4 = s_HID_HDEV_EVT_CTRL_DATC_80392f9c;
      break;
    case 7:
      pcVar4 = s_HID_HDEV_EVT_HANDSHAKE_80392fb4;
      break;
    case 8:
      pcVar4 = s_HID_HDEV_EVT_VC_UNPLUG_80392fcc;
      break;
    default:
      pcVar4 = s_Unknown_HID_event_80392fe4;
    }
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s_bta_hh_cback__HID_event___s__80392ff8,pcVar4,param_12,
                 s_bta_hh_sdp_cback__p_cb___d_resul_80392b68,param_14,param_15,param_16,param_12);
  }
  switch(param_10) {
  case 0:
    sVar6 = 0x1702;
    break;
  case 1:
    sVar6 = 0x1703;
    break;
  case 3:
    sVar6 = 0x1704;
    break;
  case 4:
  case 6:
    FUN_8028d9f0((int *)((int)register0x00000004 + -0x18));
    break;
  case 5:
    sVar6 = 0x1705;
    break;
  case 7:
    sVar6 = 0x1706;
    break;
  case 8:
    uVar5 = 0;
    iVar7 = 2;
    do {
      iVar1 = (uVar5 & 0xff) * 0x20;
      if (param_9 == (byte)(&DAT_8053d74e)[iVar1]) {
        (&DAT_8053d74f)[iVar1] = 1;
        break;
      }
      uVar2 = (uVar5 + 1) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 2) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 3) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 4) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 5) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 6) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar2 = (uVar5 + 7) * 0x20 & 0x1fe0;
      if (param_9 == (byte)(&DAT_8053d74e)[uVar2]) {
        (&DAT_8053d74f)[uVar2] = 1;
        break;
      }
      uVar5 = uVar5 + 8;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  if ((sVar6 != 0x1710) && (piVar3 = FUN_8028a0d4(0x18), piVar3 != (int *)0x0)) {
    *(short *)piVar3 = sVar6;
    *(short *)((int)piVar3 + 6) = (short)param_9;
    piVar3[2] = param_11;
    piVar3[3] = param_12;
    FUN_8028d750((int)piVar3);
  }
  return;
}
