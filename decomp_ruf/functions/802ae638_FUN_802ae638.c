// ===== 802ae638 FUN_802ae638 =====

/* WARNING: Removing unreachable block (ram,0x802ae698) */

void FUN_802ae638(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined *param_10,ushort *param_11,undefined4 param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16,undefined4 param_17)

{
  byte bVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 unaff_r30;
  undefined8 uVar7;
  undefined4 in_stack_fffffff8;
  
  if (param_9 == (undefined1 *)0x0) {
    if (DAT_8054161c < 2) {
      return;
    }
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                 s_NULL_port_event__d_80397440,param_10,param_10,param_13,param_14,param_15,param_16
                 ,param_17);
    return;
  }
  bVar1 = param_9[0x68];
  if (bVar1 != 3) {
    if (2 < bVar1) {
      if (bVar1 == 5) {
        if (param_10 < (undefined *)0xf) {
          param_13 = (&switchD_802aef04::switchdataD_80397704)[(int)param_10];
          switch(param_10) {
          case (undefined *)0x0:
            FUN_802afe64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],1,(uint)param_10,
                         param_13,param_14,param_15,param_16);
            break;
          case (undefined *)0x1:
            *(undefined1 *)(*(int *)(param_9 + 0x6c) + 0x74) = 1;
          case (undefined *)0x2:
            FUN_802b18a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,(uint)param_11,(uint)param_10,(uint)param_13,param_14,param_15,
                         param_16);
            break;
          case (undefined *)0x3:
            FUN_802afe64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],1,(uint)param_10,
                         param_13,param_14,param_15,param_16);
            break;
          case (undefined *)0x4:
            uVar7 = FUN_8028a35c((int)param_11);
            FUN_802afe64(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],0,(uint)param_10,
                         param_13,param_14,param_15,param_16);
            break;
          case (undefined *)0x5:
            FUN_802b18a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,(uint)param_11,(uint)param_10,(uint)param_13,param_14,param_15,
                         param_16);
            break;
          default:
            goto switchD_802aef04_caseD_6;
          case (undefined *)0x9:
          case (undefined *)0xb:
            if (DAT_8054161c != 0) {
              FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                           s_Port_error_state__d_event__d_80397454,(uint)(byte)param_9[0x68],
                           param_10,param_13,param_14,param_15,param_16,in_stack_fffffff8);
            }
            break;
          case (undefined *)0xd:
            FUN_802b18a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,(uint)param_11,(uint)param_10,(uint)param_13,param_14,param_15,
                         param_16);
            break;
          case (undefined *)0xe:
            FUN_8028a35c((int)param_11);
          }
        }
        else {
switchD_802aef04_caseD_6:
          if (1 < DAT_8054161c) {
            FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                         s_Port_state_disc_wait_ua_Event_ig_803976d8,param_10,param_10,param_13,
                         param_14,param_15,param_16,in_stack_fffffff8);
          }
        }
        return;
      }
      if (4 < bVar1) {
        return;
      }
      puVar4 = param_10;
      if (param_10 < (undefined *)0xf) {
        puVar4 = (&switchD_802aed1c::switchdataD_8039769c)[(int)param_10];
        switch(param_10) {
        case (undefined *)0x0:
          FUN_802afdb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          break;
        case (undefined *)0x1:
          break;
        case (undefined *)0x2:
          uVar7 = FUN_802ac38c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               *(int *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],param_11,
                               (uint)puVar4,param_13,param_14,param_15,param_16);
          FUN_802b18a8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       extraout_r4_04,(uint)param_11,(uint)puVar4,(uint)param_13,param_14,param_15,
                       param_16);
          break;
        case (undefined *)0x3:
          param_9[0x68] = 0;
          uVar7 = FUN_802afdb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          FUN_802ac38c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],param_11,(uint)puVar4,
                       param_13,param_14,param_15,param_16);
          break;
        case (undefined *)0x4:
          FUN_802ac52c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],(uint)param_11,
                       puVar4,param_13,param_14,param_15,param_16);
          break;
        case (undefined *)0x5:
          uVar7 = FUN_802ac494(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               *(int *)(param_9 + 0x6c),param_10,param_11,(uint)puVar4,param_13,
                               param_14,param_15,param_16);
          if (DAT_8054161c != 0) {
            FUN_8028cc84(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                         s_Port_error_state__d_event__d_80397454,(uint)(byte)param_9[0x68],param_10,
                         param_13,param_14,param_15,param_16,unaff_r30);
          }
          break;
        default:
          goto switchD_802aed1c_caseD_6;
        case (undefined *)0x9:
          if (DAT_8054161c != 0) {
            FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                         s_Port_error_state__d_event__d_80397454,(uint)(byte)param_9[0x68],param_10,
                         param_13,param_14,param_15,param_16,unaff_r30);
          }
          break;
        case (undefined *)0xc:
          uVar7 = FUN_802b167c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)param_9,3,param_11,puVar4,param_13,param_14,param_15,param_16);
          FUN_802aff28(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          param_9[0x69] = 0;
          param_9[0x68] = 5;
          break;
        case (undefined *)0xd:
          FUN_802b18a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,(uint)param_11,(uint)puVar4,(uint)param_13,param_14,param_15,
                       param_16);
          break;
        case (undefined *)0xe:
          if (((*(char *)(*(int *)(param_9 + 0x6c) + 0x72) == '\x02') &&
              (param_11[1] < *(ushort *)(param_9 + 0x14))) && (param_9[0x3d] == '\0')) {
            if (*(ushort *)(param_9 + 0x9c) <= *(ushort *)(param_9 + 0x9a)) goto LAB_802aedd4;
            param_11[3] = *(ushort *)(param_9 + 0x9c) - *(ushort *)(param_9 + 0x9a) & 0xff;
            *(undefined2 *)(param_9 + 0x9a) = *(undefined2 *)(param_9 + 0x9c);
          }
          else {
LAB_802aedd4:
            param_11[3] = 0;
          }
          FUN_802affd8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],param_11,puVar4,param_13,
                       param_14,param_15,param_16);
          FUN_802b1a8c((int)param_9);
        }
      }
      else {
switchD_802aed1c_caseD_6:
        if (1 < DAT_8054161c) {
          FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                       s_Port_state_opened_Event_ignored___80397678,param_10,puVar4,param_13,
                       param_14,param_15,param_16,unaff_r30);
        }
      }
      return;
    }
    if (bVar1 != 1) {
      if (bVar1 != 0) {
        pcVar6 = s_NULL_port_event__d_80397440;
        puVar4 = param_10;
        if (param_10 < (undefined *)0x10) {
          puVar4 = (&switchD_802aebd4::switchdataD_80397638)[(int)param_10];
          switch(param_10) {
          case (undefined *)0x0:
          case (undefined *)0x9:
            if (DAT_8054161c != 0) {
              FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                           s_Port_error_state__d_event__d_80397454,(uint)(byte)param_9[0x68],
                           param_10,s_NULL_port_event__d_80397440,param_14,param_15,param_16,
                           unaff_r30);
            }
            break;
          default:
            goto switchD_802aebd4_caseD_1;
          case (undefined *)0x4:
            FUN_8028a35c((int)param_11);
            break;
          case (undefined *)0xc:
            uVar7 = FUN_8029b8e4(*(int *)(param_9 + 0x6c) + 0x62);
            FUN_802b18a8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         extraout_r4_03,(uint)param_11,(uint)puVar4,(uint)pcVar6,param_14,param_15,
                         param_16);
            break;
          case (undefined *)0xe:
            if (DAT_8054161c != 0) {
              FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                           s_Port_error_state_Orig_Wait_Sec_e_803975d8,param_11,puVar4,
                           s_NULL_port_event__d_80397440,param_14,param_15,param_16,unaff_r30);
            }
            FUN_8028a35c((int)param_11);
            break;
          case (undefined *)0xf:
            if (*(char *)param_11 == '\0') {
              uVar7 = FUN_802afd04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
              FUN_802b167c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)param_9,0x3c,param_11,puVar4,pcVar6,param_14,param_15,param_16);
              param_9[0x68] = 1;
            }
            else {
              uVar3 = 0;
              uVar5 = 0x70;
              uVar7 = FUN_802abcdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   *(undefined4 *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],0,0x70,
                                   0x80397440,param_14,param_15,param_16);
              FUN_802b18a8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           extraout_r4_02,uVar3,uVar5,(uint)pcVar6,param_14,param_15,param_16);
            }
          }
        }
        else {
switchD_802aebd4_caseD_1:
          if (1 < DAT_8054161c) {
            FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                         s_Port_state_orig_wait_sec_check_E_80397608,param_10,puVar4,
                         s_NULL_port_event__d_80397440,param_14,param_15,param_16,unaff_r30);
          }
        }
        return;
      }
      puVar4 = param_10;
      if ((undefined *)0xe < param_10) goto switchD_802ae700_caseD_6;
      puVar4 = (&switchD_802ae700::switchdataD_80397498)[(int)param_10];
      switch(param_10) {
      case (undefined *)0x0:
        param_9[0x68] = 3;
        FUN_8029b4c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(param_9 + 0x6c) + 0x62,3,0,3,(uint)((byte)param_9[0xd] >> 1),
                     FUN_802b1854,(int)param_9,param_16);
        break;
      case (undefined *)0x1:
        break;
      case (undefined *)0x2:
        FUN_802b18a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     param_10,(uint)param_11,(uint)puVar4,(uint)param_13,param_14,param_15,param_16)
        ;
        break;
      case (undefined *)0x3:
        FUN_802afe64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(undefined4 *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],0,(uint)puVar4,
                     param_13,param_14,param_15,param_16);
        break;
      case (undefined *)0x4:
        uVar7 = FUN_8028a35c((int)param_11);
        FUN_802afe64(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(undefined4 *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],0,(uint)puVar4,
                     param_13,param_14,param_15,param_16);
        break;
      case (undefined *)0x5:
        uVar7 = FUN_802ac494(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(param_9 + 0x6c),param_10,param_11,(uint)puVar4,param_13,
                             param_14,param_15,param_16);
        if (DAT_8054161c != 0) {
          FUN_8028cc84(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                       s_Port_error_state__d_event__d_80397454,(uint)(byte)param_9[0x68],param_10,
                       param_13,param_14,param_15,param_16,unaff_r30);
        }
        break;
      case (undefined *)0x9:
        param_9[0x68] = 2;
        FUN_8029b4c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(param_9 + 0x6c) + 0x62,3,1,3,(uint)((byte)param_9[0xd] >> 1),
                     FUN_802b1854,(int)param_9,param_16);
        break;
      case (undefined *)0xd:
        break;
      case (undefined *)0xe:
        param_1 = FUN_8028a35c((int)param_11);
      default:
switchD_802ae700_caseD_6:
        if (1 < DAT_8054161c) {
          FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                       s_Port_state_closed_Event_ignored___80397474,param_10,puVar4,param_13,
                       param_14,param_15,param_16,unaff_r30);
        }
      }
      return;
    }
    puVar4 = param_10;
    if ((undefined *)0xe < param_10) goto switchD_802ae874_caseD_6;
    puVar4 = (&switchD_802ae874::switchdataD_80397500)[(int)param_10];
    switch(param_10) {
    case (undefined *)0x0:
      FUN_802afdb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      break;
    case (undefined *)0x1:
      uVar7 = FUN_802b16fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)param_9,param_10,param_11,puVar4,param_13,param_14,param_15,param_16
                          );
      param_9[0x68] = 4;
      FUN_802abcdc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],
                   (uint)*(ushort *)(*(int *)(param_9 + 0x6c) + 0x6a),0,(uint)param_13,param_14,
                   param_15,param_16);
      break;
    case (undefined *)0x2:
      uVar5 = 1;
      uVar3 = (uint)*(ushort *)(*(int *)(param_9 + 0x6c) + 0x6a);
      uVar7 = FUN_802abcdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],uVar3,1,(uint)param_13,
                           param_14,param_15,param_16);
      FUN_802b18a8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4
                   ,uVar3,uVar5,(uint)param_13,param_14,param_15,param_16);
      break;
    case (undefined *)0x3:
      uVar7 = FUN_802afdb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar5 = 1;
      uVar3 = (uint)*(ushort *)(*(int *)(param_9 + 0x6c) + 0x6a);
      uVar7 = FUN_802abcdc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],uVar3,1,(uint)param_13,
                           param_14,param_15,param_16);
      FUN_802b18a8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   extraout_r4_00,uVar3,uVar5,(uint)param_13,param_14,param_15,param_16);
      break;
    case (undefined *)0x4:
      FUN_8028a35c((int)param_11);
      break;
    case (undefined *)0x5:
      param_9[0x68] = 0;
      FUN_802abcdc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],
                   (uint)*(ushort *)(*(int *)(param_9 + 0x6c) + 0x6a),1,(uint)param_13,param_14,
                   param_15,param_16);
      break;
    case (undefined *)0x9:
    case (undefined *)0xb:
      if (DAT_8054161c != 0) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                     s_Port_error_state__d_event__d_80397454,(uint)(byte)param_9[0x68],param_10,
                     param_13,param_14,param_15,param_16,unaff_r30);
      }
      break;
    case (undefined *)0xc:
      uVar7 = FUN_802b167c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)param_9,3,param_11,puVar4,param_13,param_14,param_15,param_16);
      FUN_802aff28(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_9[0x69] = 0;
      param_9[0x68] = 5;
      break;
    case (undefined *)0xd:
      FUN_802b18a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   (uint)param_11,(uint)puVar4,(uint)param_13,param_14,param_15,param_16);
      break;
    case (undefined *)0xe:
      param_1 = FUN_8028a35c((int)param_11);
    default:
switchD_802ae874_caseD_6:
      if (1 < DAT_8054161c) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                     s_Port_state_sabme_wait_ua_Event_i_803974d4,param_10,puVar4,param_13,param_14,
                     param_15,param_16,unaff_r30);
      }
    }
    return;
  }
  pcVar6 = s_NULL_port_event__d_80397440;
  puVar4 = param_10;
  if (param_10 < (undefined *)0x10) {
    puVar4 = (&switchD_802aea18::switchdataD_80397598)[(int)param_10];
    switch(param_10) {
    case (undefined *)0x0:
      break;
    default:
      goto switchD_802aea18_caseD_1;
    case (undefined *)0x3:
      uVar7 = FUN_8029b8e4(*(int *)(param_9 + 0x6c) + 0x62);
      param_9[0x68] = 0;
      uVar7 = FUN_802afdb4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      FUN_802ac38c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],param_11,(uint)puVar4,pcVar6,
                   param_14,param_15,param_16);
      break;
    case (undefined *)0x4:
      FUN_8028a35c((int)param_11);
      break;
    case (undefined *)0x9:
    case (undefined *)0xc:
      if (DAT_8054161c != 0) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                     s_Port_error_state__d_event__d_80397454,(uint)(byte)param_9[0x68],param_10,
                     s_NULL_port_event__d_80397440,param_14,param_15,param_16,unaff_r30);
      }
      break;
    case (undefined *)0xb:
      if (*(char *)param_11 == '\0') {
        FUN_802afdb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        param_9[0x68] = 4;
      }
      else if (*(int *)(param_9 + 0x6c) != 0) {
        FUN_802afe64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],1,(uint)puVar4,
                     s_NULL_port_event__d_80397440,param_14,param_15,param_16);
      }
      break;
    case (undefined *)0xd:
      uVar7 = FUN_8029b8e4(*(int *)(param_9 + 0x6c) + 0x62);
      FUN_802b18a8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   extraout_r4_01,(uint)param_11,(uint)puVar4,(uint)pcVar6,param_14,param_15,
                   param_16);
      break;
    case (undefined *)0xe:
      if (DAT_8054161c != 0) {
        FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                     s_Port_error_state_Term_Wait_Sec_e_8039753c,param_11,puVar4,
                     s_NULL_port_event__d_80397440,param_14,param_15,param_16,unaff_r30);
      }
      FUN_8028a35c((int)param_11);
      break;
    case (undefined *)0xf:
      if (*(char *)param_11 == '\0') {
        FUN_802abb9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int **)(param_9 + 0x6c),(uint)(byte)param_9[0xd],
                     (uint)*(ushort *)((int)*(int **)(param_9 + 0x6c) + 0x6a),(uint)puVar4,
                     s_NULL_port_event__d_80397440,param_14,param_15,param_16);
      }
      else if (*(int *)(param_9 + 0x6c) != 0) {
        uVar2 = 1;
        uVar7 = FUN_802afe64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(param_9 + 0x6c),(uint)(byte)param_9[0xd],1,(uint)puVar4,
                             s_NULL_port_event__d_80397440,param_14,param_15,param_16);
        FUN_802ac954(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xf,uVar2
                     ,(uint)puVar4,pcVar6,param_14,param_15,param_16);
      }
    }
  }
  else {
switchD_802aea18_caseD_1:
    if (1 < DAT_8054161c) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                   s_Port_state_term_wait_sec_check_E_80397568,param_10,puVar4,
                   s_NULL_port_event__d_80397440,param_14,param_15,param_16,unaff_r30);
    }
  }
  return;
}
