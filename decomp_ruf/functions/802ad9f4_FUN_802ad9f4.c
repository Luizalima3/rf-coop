// ===== 802ad9f4 FUN_802ad9f4 =====

void FUN_802ad9f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,ushort *param_10,ushort *param_11,undefined4 param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  byte bVar1;
  ushort uVar2;
  ushort *extraout_r4;
  ushort *extraout_r4_00;
  ushort *extraout_r4_01;
  ushort *extraout_r4_02;
  ushort *extraout_r4_03;
  ushort *extraout_r4_04;
  undefined4 extraout_r4_05;
  ushort *extraout_r4_06;
  ushort *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ushort *puVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined4 unaff_r30;
  undefined8 uVar11;
  ushort auStackY_5c [2];
  undefined4 in_stack_ffffffa8;
  undefined4 in_stack_ffffffe8;
  
  bVar1 = *(byte *)(param_9 + 0x1b);
  if (6 < bVar1) {
    return;
  }
  puVar8 = (&switchD_802ada14::switchdataD_80397188)[bVar1];
  switch(bVar1) {
  case 0:
    puVar9 = &DAT_80541208;
    puVar3 = param_11;
    if (3 < DAT_8054161c) {
      puVar3 = param_10;
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_rfc_mx_sm_state_idle___evt__d_803971a4,param_10,&DAT_80541208,
                             param_13,param_14,param_15,param_16,in_stack_ffffffa8);
    }
    switch(param_10) {
    default:
      if (3 < DAT_8054161c) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                     s_RFCOMM_MX_ignored___evt__d_in_st_803971f8,param_10,
                     (uint)*(byte *)(param_9 + 0x1b),param_13,param_14,param_15,param_16,
                     in_stack_ffffffa8);
      }
      break;
    case (ushort *)0x1:
    case (ushort *)0x2:
      break;
    case (ushort *)0x3:
      FUN_802afe64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,1,
                   (uint)puVar9,param_13,param_14,param_15,param_16);
      break;
    case (ushort *)0x4:
      FUN_802afe64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0,
                   (uint)puVar9,param_13,param_14,param_15,param_16);
      break;
    case (ushort *)0x6:
      *(undefined2 *)((int)param_9 + 0x6a) = 0x29a;
      uVar2 = FUN_802a57a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3,
                           (byte *)((int)param_9 + 0x62),puVar3,(uint)puVar9,param_13,param_14,
                           param_15,param_16);
      *(ushort *)(param_9 + 0x1a) = uVar2;
      if (uVar2 == 0) {
        FUN_802ab6ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      else {
        FUN_802ad9d8(param_9,(uint)uVar2);
        *(undefined1 *)(param_9 + 0x1b) = 1;
      }
      break;
    case (ushort *)0x7:
    case (ushort *)0x9:
    case (ushort *)0xb:
    case (ushort *)0xc:
      if (DAT_8054161c != 0) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                     s_Mx_error_state__d_event__d_803971c4,(uint)*(byte *)(param_9 + 0x1b),param_10,
                     param_13,param_14,param_15,param_16,in_stack_ffffffa8);
      }
      break;
    case (ushort *)0xa:
      if (*(char *)((int)param_9 + 0x6d) == '\0') {
        uVar11 = FUN_802b15b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_9,0x78,puVar3,puVar9,param_13,param_14,param_15,param_16);
        uVar4 = (uint)*(ushort *)(param_9 + 0x1a);
        uVar6 = 0;
        uVar10 = 0;
        uVar11 = FUN_802a59d4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (int)param_9 + 0x62,(uint)*(byte *)param_11,uVar4,0,0,param_14,
                              param_15,param_16);
        if (3 < DAT_8054161c) {
          uVar11 = FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x90003,s_rfc_mx_send_config_req_803971e0,uVar4,uVar6,uVar10,
                                param_14,param_15,param_16,in_stack_ffffffa8);
        }
        uVar5 = 0x3c;
        FUN_8000443c((int)(auStackY_5c + 2),0,0x3c);
        FUN_802a5b64(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)*(ushort *)(param_9 + 0x1a),auStackY_5c + 2,uVar5,uVar6,uVar10,param_14,
                     param_15,param_16);
        *(undefined1 *)(param_9 + 0x1b) = 2;
      }
      else {
        FUN_802a59d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int)param_9 + 0x62,(uint)*(byte *)param_11,(uint)*(ushort *)(param_9 + 0x1a),1
                     ,0,param_14,param_15,param_16);
      }
    }
    return;
  case 2:
    puVar9 = &DAT_80541208;
    puVar3 = param_10;
    puVar7 = param_11;
    if (3 < DAT_8054161c) {
      puVar7 = param_10;
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_rfc_mx_sm_state_configure___evt__8039727c,param_10,&DAT_80541208,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      puVar3 = extraout_r4_00;
    }
    switch(param_10) {
    case (ushort *)0x6:
    case (ushort *)0x9:
      if (DAT_8054161c != 0) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                     s_Mx_error_state__d_event__d_803971c4,(uint)*(byte *)(param_9 + 0x1b),param_10,
                     param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      break;
    default:
      if (3 < DAT_8054161c) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                     s_RFCOMM_MX_ignored___evt__d_in_st_803971f8,param_10,
                     (uint)*(byte *)(param_9 + 0x1b),param_13,param_14,param_15,param_16,
                     in_stack_ffffffe8);
      }
      break;
    case (ushort *)0xb:
      FUN_802ae454(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                   puVar7,(uint)puVar9,param_13,param_14,param_15,param_16);
      break;
    case (ushort *)0xc:
      FUN_802ae548(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   param_11,puVar7,(uint)puVar9,param_13,param_14,param_15,param_16);
      break;
    case (ushort *)0xe:
      *(undefined1 *)(param_9 + 0x1b) = 0;
      FUN_802ac3f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar3,
                   puVar7,(uint)puVar9,param_13,param_14,param_15,param_16);
    }
    return;
  case 3:
    puVar9 = &DAT_80541208;
    puVar3 = param_10;
    puVar7 = param_11;
    if (3 < DAT_8054161c) {
      puVar7 = param_10;
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_rfc_mx_sm_sabme_wait_ua___evt__d_803972c4,param_10,&DAT_80541208,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      puVar3 = extraout_r4_01;
    }
    switch(param_10) {
    default:
      if (3 < DAT_8054161c) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                     s_RFCOMM_MX_ignored___evt__d_in_st_803971f8,param_10,
                     (uint)*(byte *)(param_9 + 0x1b),param_13,param_14,param_15,param_16,
                     in_stack_ffffffe8);
      }
      break;
    case (ushort *)0x1:
      uVar11 = FUN_802b1624(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            puVar3,puVar7,puVar9,param_13,param_14,param_15,param_16);
      *(undefined1 *)(param_9 + 0x1b) = 5;
      *(undefined1 *)((int)param_9 + 0x71) = 1;
      FUN_802ab6ec(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      break;
    case (ushort *)0x2:
      param_1 = FUN_802b1624(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,puVar3,puVar7,puVar9,param_13,param_14,param_15,param_16);
      puVar3 = extraout_r4_02;
    case (ushort *)0x5:
      *(undefined1 *)(param_9 + 0x1b) = 0;
      FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)*(ushort *)(param_9 + 0x1a),puVar3,puVar7,puVar9,param_13,param_14,param_15
                   ,param_16);
      FUN_802ab6ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      break;
    case (ushort *)0x6:
    case (ushort *)0x9:
      if (DAT_8054161c != 0) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                     s_Mx_error_state__d_event__d_803971c4,(uint)*(byte *)(param_9 + 0x1b),param_10,
                     param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      break;
    case (ushort *)0xb:
      FUN_802ae454(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_11,
                   puVar7,(uint)puVar9,param_13,param_14,param_15,param_16);
      break;
    case (ushort *)0xc:
      FUN_802ae548(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   param_11,puVar7,(uint)puVar9,param_13,param_14,param_15,param_16);
      break;
    case (ushort *)0xe:
      *(undefined1 *)(param_9 + 0x1b) = 0;
      FUN_802ac3f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar3,
                   puVar7,(uint)puVar9,param_13,param_14,param_15,param_16);
    }
    return;
  case 4:
    puVar9 = &DAT_80541208;
    puVar3 = param_10;
    puVar7 = param_11;
    if (3 < DAT_8054161c) {
      puVar7 = param_10;
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_rfc_mx_sm_state_wait_sabme___evt_80397324,param_10,&DAT_80541208,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      puVar3 = extraout_r4_03;
    }
    if (param_10 == (ushort *)0x7) {
      if (*param_11 == 0) {
        FUN_802afdb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        *(undefined1 *)(param_9 + 0x1b) = 5;
        *(undefined1 *)((int)param_9 + 0x71) = 1;
      }
      else {
        FUN_802afe64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,1,
                     (uint)puVar9,param_13,param_14,param_15,param_16);
      }
    }
    else {
      if ((int)param_10 < 7) {
        if (param_10 == (ushort *)0x0) {
          FUN_802ab84c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                       puVar3,puVar7,puVar9,param_13,param_14,param_15,param_16);
          return;
        }
      }
      else if (param_10 == (ushort *)0xe) {
        *(undefined1 *)(param_9 + 0x1b) = 0;
        FUN_802ac3f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar3,
                     puVar7,(uint)puVar9,param_13,param_14,param_15,param_16);
        return;
      }
      if (3 < DAT_8054161c) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                     s_RFCOMM_MX_ignored___evt__d_in_st_803971f8,param_10,
                     (uint)*(byte *)(param_9 + 0x1b),param_13,param_14,param_15,param_16,
                     in_stack_ffffffe8);
      }
    }
    return;
  case 5:
    puVar7 = (ushort *)&DAT_80541208;
    puVar3 = param_10;
    if (3 < DAT_8054161c) {
      puVar7 = param_10;
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_rfc_mx_sm_state_connected___evt__80397348,param_10,puVar8,param_13,
                             param_14,param_15,param_16,unaff_r30);
      puVar3 = extraout_r4_04;
    }
    switch(param_10) {
    case (ushort *)0x3:
      uVar11 = FUN_802afdb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar6 = extraout_r4_05;
      if (*(char *)((int)param_9 + 0x6d) != '\0') {
        FUN_802a5cec(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)*(ushort *)(param_9 + 0x1a),extraout_r4_05,puVar7,puVar8,param_13,
                     param_14,param_15,param_16);
      }
      FUN_802ac3f4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar6,
                   puVar7,(uint)puVar8,param_13,param_14,param_15,param_16);
      break;
    default:
      if (3 < DAT_8054161c) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                     s_RFCOMM_MX_ignored___evt__d_in_st_803971f8,param_10,
                     (uint)*(byte *)(param_9 + 0x1b),param_13,param_14,param_15,param_16,unaff_r30);
      }
      break;
    case (ushort *)0x5:
    case (ushort *)0x8:
      uVar11 = FUN_802b15b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                            3,puVar7,puVar8,param_13,param_14,param_15,param_16);
      *(undefined1 *)(param_9 + 0x1b) = 6;
      FUN_802aff28(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      break;
    case (ushort *)0xe:
      *(undefined1 *)(param_9 + 0x1b) = 0;
      FUN_802ac3f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar3,
                   puVar7,(uint)puVar8,param_13,param_14,param_15,param_16);
    }
    return;
  case 6:
    puVar9 = &DAT_80541208;
    puVar3 = param_10;
    puVar7 = param_11;
    if (3 < DAT_8054161c) {
      puVar7 = param_10;
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_rfc_mx_sm_state_disc_wait_ua___e_8039739c,param_10,&DAT_80541208,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      puVar3 = extraout_r4_06;
    }
    switch(param_10) {
    default:
      if (3 < DAT_8054161c) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                     s_RFCOMM_MX_ignored___evt__d_in_st_803971f8,param_10,
                     (uint)*(byte *)(param_9 + 0x1b),param_13,param_14,param_15,param_16,
                     in_stack_ffffffe8);
      }
      break;
    case (ushort *)0x1:
    case (ushort *)0x2:
    case (ushort *)0x5:
      FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)*(ushort *)(param_9 + 0x1a),puVar3,puVar7,puVar9,param_13,param_14,param_15
                   ,param_16);
      if (*(char *)(param_9 + 0x1c) == '\0') {
        FUN_802b1528(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar3,
                     puVar7,puVar9,param_13,param_14,param_15,param_16);
      }
      else {
        uVar2 = FUN_802a57a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3,
                             (byte *)((int)param_9 + 0x62),puVar7,(uint)puVar9,param_13,param_14,
                             param_15,param_16);
        *(ushort *)(param_9 + 0x1a) = uVar2;
        if (uVar2 == 0) {
          FUN_802ab6ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        }
        else {
          FUN_802ad9d8(param_9,(uint)uVar2);
          *(undefined1 *)(param_9 + 0x1c) = 0;
          *(undefined1 *)((int)param_9 + 0x6e) = 0;
          *(undefined1 *)((int)param_9 + 0x6f) = 0;
          *(undefined1 *)(param_9 + 0x1b) = 1;
        }
      }
      break;
    case (ushort *)0x3:
      FUN_802afdb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      break;
    case (ushort *)0x4:
      uVar11 = FUN_8028a35c((int)param_11);
      FUN_802afe64(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0,
                   (uint)puVar9,param_13,param_14,param_15,param_16);
      break;
    case (ushort *)0x6:
      *(undefined1 *)(param_9 + 0x1c) = 1;
      break;
    case (ushort *)0x8:
      break;
    case (ushort *)0xe:
      *(undefined1 *)(param_9 + 0x1b) = 0;
      FUN_802ac3f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar3,
                   puVar7,(uint)puVar9,param_13,param_14,param_15,param_16);
    }
    return;
  }
  puVar9 = &DAT_80541208;
  puVar3 = param_10;
  puVar7 = param_11;
  if (3 < DAT_8054161c) {
    puVar7 = param_10;
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                           s_rfc_mx_sm_state_wait_conn_cnf___e_80397254,param_10,&DAT_80541208,
                           param_13,param_14,param_15,param_16,in_stack_ffffffa8);
    puVar3 = extraout_r4;
  }
  if (param_10 == (ushort *)0x9) {
    if (*param_11 != 0) {
      *(undefined1 *)(param_9 + 0x1b) = 0;
      FUN_802ab6ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return;
    }
    *(undefined1 *)(param_9 + 0x1b) = 2;
    if (3 < DAT_8054161c) {
      param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_rfc_mx_send_config_req_803971e0,puVar7,puVar9,param_13,param_14,
                             param_15,param_16,in_stack_ffffffa8);
    }
    uVar6 = 0x3c;
    FUN_8000443c((int)(auStackY_5c + 2),0,0x3c);
    FUN_802a5b64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(ushort *)(param_9 + 0x1a),auStackY_5c + 2,uVar6,puVar9,param_13,param_14,
                 param_15,param_16);
    return;
  }
  if ((int)param_10 < 9) {
    if (param_10 == (ushort *)0x6) {
      if (DAT_8054161c == 0) {
        return;
      }
      FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                   s_Mx_error_state__d_event__d_803971c4,(uint)*(byte *)(param_9 + 0x1b),6,param_13,
                   param_14,param_15,param_16,in_stack_ffffffa8);
      return;
    }
    if (((int)param_10 < 6) && (4 < (int)param_10)) {
      *(undefined1 *)(param_9 + 0x1b) = 0;
      FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)*(ushort *)(param_9 + 0x1a),puVar3,puVar7,puVar9,param_13,param_14,param_15
                   ,param_16);
      FUN_802ac3f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar3,
                   puVar7,(uint)puVar9,param_13,param_14,param_15,param_16);
      return;
    }
  }
  else if (param_10 == (ushort *)0xe) {
    *(undefined1 *)(param_9 + 0x1b) = 0;
    FUN_802ac3f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar3,
                 puVar7,(uint)puVar9,param_13,param_14,param_15,param_16);
    return;
  }
  if (3 < DAT_8054161c) {
    FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                 s_RFCOMM_MX_ignored___evt__d_in_st_803971f8,param_10,
                 (uint)*(byte *)(param_9 + 0x1b),param_13,param_14,param_15,param_16,
                 in_stack_ffffffa8);
  }
  return;
}
