// ===== 8029cfb0 FUN_8029cfb0 =====

uint FUN_8029cfb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 uVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  bool bVar6;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  if (3 < DAT_80540118) {
    param_11 = (uint)*(byte *)((int)param_9 + 0x81);
    param_12 = (uint)*(byte *)((int)param_9 + 0x76);
    param_13 = (uint)*(byte *)((int)param_9 + 0x7f);
    param_1 = FUN_8028cc9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_btm_sec_execute_procedure__Requi_80394aac,param_11,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (*(char *)((int)param_9 + 0x7f) == '\0') {
    if (*(short *)(param_9 + 6) == -1) {
      pcVar4 = FUN_802a97d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (uint)(param_9 + 7));
      if (pcVar4 == (char *)0x0) {
        if (1 < DAT_80540a20) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                       s_L2CAP___no_LCB_for_L2CA_conn_req_80394aec,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        uVar3 = 3;
      }
      else {
        cVar5 = FUN_802ab33c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        if (cVar5 == '\0') {
          uVar3 = 3;
        }
        else {
          uVar3 = 1;
          *(undefined1 *)(param_9 + 0x20) = 1;
        }
      }
    }
    else {
      if ((*(byte *)((int)param_9 + 0x76) & 8) == 0) {
        if (3 < DAT_80540118) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                       s_Security_Manager__Start_get_name_80394b10,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        uVar1 = *(undefined1 *)((int)param_9 + 0x7f);
        *(undefined1 *)((int)param_9 + 0x7f) = 3;
        param_11 = 2;
        param_12 = 0x1e;
        param_13 = 0;
        cVar5 = FUN_802987ec(param_9 + 7,0,2,0x1e,0);
        if (cVar5 == '\x01') {
          return 1;
        }
        *(undefined1 *)((int)param_9 + 0x7f) = uVar1;
        *(byte *)((int)param_9 + 0x76) = *(byte *)((int)param_9 + 0x76) | 8;
        param_1 = extraout_f1;
      }
      bVar2 = *(byte *)((int)param_9 + 0x76);
      if (((bVar2 & 2) == 0) &&
         ((((*(char *)(param_9 + 0x20) != '\0' && ((*(byte *)((int)param_9 + 0x81) & 0x10) != 0)) ||
           ((*(char *)(param_9 + 0x20) == '\0' && ((*(byte *)((int)param_9 + 0x81) & 2) != 0)))) &&
          (*(short *)(param_9 + 6) != -1)))) {
        if (3 < DAT_80540118) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                       s_Security_Manager__Start_authenti_80394b34,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        *(undefined1 *)((int)param_9 + 0x7f) = 1;
        bVar6 = FUN_802a04f8((uint)*(ushort *)(param_9 + 6));
        if (bVar6) {
          uVar3 = 1;
        }
        else {
          uVar3 = 3;
        }
      }
      else if (((bVar2 & 4) == 0) &&
              ((((*(char *)(param_9 + 0x20) != '\0' &&
                 ((*(byte *)((int)param_9 + 0x81) & 0x20) != 0)) ||
                ((*(char *)(param_9 + 0x20) == '\0' && ((*(byte *)((int)param_9 + 0x81) & 4) != 0)))
                ) && (*(short *)(param_9 + 6) != -1)))) {
        if (3 < DAT_80540118) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                       s_Security_Manager__Start_encrypti_80394b5c,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        bVar6 = FUN_802a0574((uint)*(ushort *)(param_9 + 6),1);
        if (bVar6) {
          *(undefined1 *)((int)param_9 + 0x7f) = 2;
          uVar3 = 1;
        }
        else {
          uVar3 = 3;
        }
      }
      else {
        if (((bVar2 & 1) == 0) &&
           (((*(char *)(param_9 + 0x20) != '\0' && ((*(byte *)((int)param_9 + 0x81) & 8) != 0)) ||
            ((*(char *)(param_9 + 0x20) == '\0' && ((*(byte *)((int)param_9 + 0x81) & 1) != 0))))))
        {
          if (param_9[4] == -1) {
            if (param_9[5] == -1) {
              bVar6 = true;
            }
            else {
              bVar6 = false;
            }
          }
          else {
            bVar6 = false;
          }
          if (((!bVar6) && (bVar2 = *(byte *)(*param_9 + 0xf), bVar2 < 0x2e)) &&
             (param_11 = 1,
             (1 << (bVar2 & 0x1f) & *(uint *)((int)param_9 + (bVar2 >> 3 & 0x1c) + 0x10)) == 0)) {
            if (3 < DAT_80540118) {
              FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_Security_Manager__Start_authoriz_80394b80,1,param_12,param_13,param_14,
                           param_15,param_16,in_stack_ffffffe8);
            }
            uVar3 = FUN_8029d390(param_9);
            return uVar3;
          }
        }
        *(byte *)((int)param_9 + 0x81) = *(byte *)((int)param_9 + 0x81) & 0xc0;
        if (3 < DAT_80540118) {
          param_11 = param_9[5];
          param_12 = param_9[4];
          param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 0xd0003,s_Security_Manager__trusted_0x_04x_80394ba8,param_11,
                                 param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
        }
        if (3 < DAT_80540118) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                       s_Security_Manager__access_granted_80394bd0,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_ffffffe8);
        }
        uVar3 = 0;
      }
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}
