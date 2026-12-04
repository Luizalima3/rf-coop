// ===== 802a6140 FUN_802a6140 =====

void FUN_802a6140(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,ushort *param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  byte bVar1;
  undefined2 uVar2;
  char cVar4;
  char cVar5;
  char *pcVar3;
  ushort *puVar6;
  ushort *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  code *pcVar14;
  code *pcVar15;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  undefined8 extraout_f1_07;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffe8;
  
  switch(*(undefined4 *)(param_9 + 4)) {
  case 0:
    uVar17 = FUN_80255a04();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar15 = *(code **)(iVar11 + 0x18);
    pcVar14 = *(code **)(iVar11 + 8);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__CLOSED_evt___d_80395d64,(int)uVar17,0x80540000,
                            iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    switch((int)uVar17) {
    case 0:
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x01';
      FUN_8029b05c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(pcVar3 + 0x10) + 0x2a,(uint)*(ushort *)(*(int *)(pcVar3 + 0x30) + 2),
                   (uint)*(ushort *)(*(int *)(pcVar3 + 0x10) + 0x28),1,FUN_802a79a8,param_14,
                   param_15,param_16);
      break;
    case 1:
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_ConnectCfm_Cb____80395dc4,(uint)*(ushort *)(pcVar3 + 0x14),
                     (uint)*(byte *)(param_11 + 3),iVar11,param_14,param_15,param_16,
                     in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar14)(uVar2,*(undefined1 *)(param_11 + 3));
      break;
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
      break;
    case 7:
      FUN_802a9c94(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x03';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x3c);
      break;
    case 8:
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_ConnectCfm_Cb____80395dc4,(uint)*(ushort *)(pcVar3 + 0x14),
                     0xeeee,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar14)(uVar2,3);
      break;
    case 10:
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x02';
      FUN_8029b05c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(pcVar3 + 0x10) + 0x2a,(uint)*(ushort *)(*(int *)(pcVar3 + 0x30) + 2),
                   (uint)*(ushort *)(*(int *)(pcVar3 + 0x10) + 0x28),0,FUN_802a79a8,param_14,
                   param_15,param_16);
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x14:
      cVar4 = FUN_8029b05c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(pcVar3 + 0x10) + 0x2a,
                           (uint)*(ushort *)(*(int *)(pcVar3 + 0x30) + 2),
                           (uint)*(ushort *)(*(int *)(pcVar3 + 0x10) + 0x28),1,FUN_802a79a8,param_14
                           ,param_15,param_16);
      if (cVar4 == '\x01') {
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x01';
      }
      break;
    case 0x1a:
      FUN_802aace4(pcVar3);
      break;
    case 0x1e:
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_ConnectCfm_Cb____80395dc4,(uint)*(ushort *)(pcVar3 + 0x14),
                     0xeeee,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar14)(uVar2,0xeeee);
    }
    FUN_80255a50();
    return;
  case 1:
    uVar17 = FUN_80255a04();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar14 = *(code **)(iVar11 + 0x18);
    pcVar15 = *(code **)(iVar11 + 8);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_00;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__ORIG_W4_SEC_COMP_evt_80395e7c,(int)uVar17,
                            0x80540000,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    switch((int)uVar17) {
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar14)(uVar2,0);
      break;
    case 7:
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x03';
      uVar16 = FUN_8028d220((int *)(pcVar3 + 0x18),3,0x3c);
      FUN_802a9c94(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3);
      pcVar3[0x37] = '\0';
      break;
    case 8:
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_ConnectCfm_Cb____80395dc4,(uint)*(ushort *)(pcVar3 + 0x14),5,
                     iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,5);
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x1a:
      FUN_8029b8e4(*(int *)(pcVar3 + 0x10) + 0x2a);
      FUN_802aace4(pcVar3);
    }
    FUN_80255a50();
    return;
  case 2:
    uVar10 = 0x80540000;
    if (3 < DAT_80540a20) {
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80003
                             ,s_L2CAP___st__TERM_W4_SEC_COMP_evt_80395f10,param_10,0x80540000,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    break;
  case 3:
    uVar17 = FUN_80255a04();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar14 = *(code **)(iVar11 + 0x18);
    pcVar15 = *(code **)(iVar11 + 8);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_01;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__W4_L2CAP_CON_RSP_evt_80395fd4,(int)uVar17,
                            0x80540000,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    switch((int)uVar17) {
    case 3:
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar14)(uVar2,0);
      break;
    case 0xb:
      *(ushort *)(pcVar3 + 0x16) = param_11[7];
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x05';
      uVar16 = FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Connect_Cfm_Cb___80395ffc,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 8))(*(undefined2 *)(pcVar3 + 0x14),0);
      break;
    case 0xc:
      uVar8 = 0x78;
      uVar16 = FUN_8028d220((int *)(pcVar3 + 0x18),3,0x78);
      if (*(int *)(*(int *)(pcVar3 + 0x30) + 0xc) != 0) {
        if (2 < DAT_80540a20) {
          FUN_8028cc54(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                       s_L2CAP___Calling_Connect_Pnd_Cb___80396034,uVar8,uVar10,iVar11,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
        (**(code **)(*(int *)(pcVar3 + 0x30) + 0xc))(0);
      }
      break;
    case 0xd:
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Connect_Cfm_Cb___80396058,(uint)*(ushort *)(pcVar3 + 0x14),
                     (uint)param_11[5],iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,param_11[5]);
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x1a:
      FUN_802aace4(pcVar3);
      break;
    case 0x1e:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Connect_Cfm_Cb___80396098,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0xeeee);
    }
    FUN_80255a50();
    return;
  case 4:
    uVar17 = FUN_80255a0c();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar15 = *(code **)(iVar11 + 0x18);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_02;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__W4_L2CA_CON_RSP_evt__80396140,(int)uVar17,
                            0x80540000,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    switch((int)uVar17) {
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x15:
      if ((param_11 == (ushort *)0x0) || (param_11[5] == 0)) {
        FUN_802a9d58(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,0,0,
                     uVar10,iVar11,param_14,param_15,param_16);
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x05';
        FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      }
      else {
        FUN_802a9d58(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                     (uint)param_11[5],(uint)param_11[6],uVar10,iVar11,param_14,param_15,param_16);
        FUN_8028d220((int *)(pcVar3 + 0x18),3,0x78);
      }
      break;
    case 0x16:
      FUN_802a9d58(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                   (uint)param_11[5],(uint)param_11[6],uVar10,iVar11,param_14,param_15,param_16);
      FUN_802aace4(pcVar3);
      break;
    case 0x1a:
      FUN_802aa694(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\a';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case 0x1e:
      uVar16 = FUN_802a9d58(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)pcVar3,2,0,uVar10,iVar11,param_14,param_15,param_16);
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
    }
    FUN_80255a58();
    return;
  case 5:
    uVar16 = FUN_80255a08();
    pcVar3 = (char *)((ulonglong)uVar16 >> 0x20);
    puVar6 = (ushort *)uVar16;
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar15 = *(code **)(iVar11 + 0x18);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    puVar7 = param_11;
    uVar16 = extraout_f1_03;
    if (3 < DAT_80540a20) {
      puVar7 = puVar6;
      uVar16 = FUN_8028cc6c(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__CONFIG_evt___d_803961d4,puVar6,0x80540000,iVar11,
                            param_14,param_15,param_16,in_stack_ffffffe8);
    }
    switch(puVar6) {
    case (ushort *)0x3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
      break;
    case (ushort *)0xe:
      cVar4 = FUN_802aaff8((int)pcVar3,param_11);
      if (cVar4 == '\0') {
        FUN_802aa1e8(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int)pcVar3,param_11,puVar7,uVar10,iVar11,param_14,param_15,param_16);
      }
      else {
        if (2 < DAT_80540a20) {
          FUN_8028cc6c(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       0x80002,s_L2CAP___Calling_Config_Req_Cb____803961f0,
                       (uint)*(ushort *)(pcVar3 + 0x14),uVar10,iVar11,param_14,param_15,param_16,
                       in_stack_ffffffe8);
        }
        (**(code **)(*(int *)(pcVar3 + 0x30) + 0x10))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      }
      break;
    case (ushort *)0xf:
      uVar16 = FUN_802ab140((int)pcVar3,(int)param_11);
      bVar1 = pcVar3[0x34];
      pcVar3[0x34] = bVar1 | 2;
      if ((bVar1 & 1) != 0) {
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x06';
        uVar16 = FUN_8028d290((int *)(pcVar3 + 0x18));
        uVar16 = FUN_802a7478(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Config_Rsp_Cb____80396220,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x14))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      break;
    case (ushort *)0x10:
      uVar16 = FUN_8028d290((int *)(pcVar3 + 0x18));
      if (2 < DAT_80540a20) {
        FUN_8028cc84(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Config_Rsp_Cb____80396250,(uint)*(ushort *)(pcVar3 + 0x14),
                     (uint)*param_11,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x14))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      break;
    case (ushort *)0x11:
      uVar16 = FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\b';
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_8039628c,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x18))(*(undefined2 *)(pcVar3 + 0x14),1);
      break;
    case (ushort *)0x13:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_DataInd_Cb____CI_803962cc,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x24))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      break;
    case (ushort *)0x17:
      uVar16 = FUN_802ab180((int)pcVar3,(int)param_11);
      FUN_802a9ef0(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                   (int)param_11);
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case (ushort *)0x18:
      uVar16 = FUN_802ab290((int)pcVar3,(int)param_11);
      bVar1 = pcVar3[0x34];
      pcVar3[0x34] = bVar1 | 1;
      if ((bVar1 & 2) != 0) {
        pcVar3[4] = '\0';
        pcVar3[5] = '\0';
        pcVar3[6] = '\0';
        pcVar3[7] = '\x06';
        uVar16 = FUN_8028d290((int *)(pcVar3 + 0x18));
        uVar16 = FUN_802a7478(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      FUN_802aa1e8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                   param_11,puVar7,uVar10,iVar11,param_14,param_15,param_16);
      break;
    case (ushort *)0x19:
      FUN_802aa1e8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                   param_11,puVar7,uVar10,iVar11,param_14,param_15,param_16);
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case (ushort *)0x1a:
      FUN_802aa694(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\a';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case (ushort *)0x1d:
      if ((pcVar3[0x34] & 2U) == 0) {
        FUN_8028a35c((int)param_11);
      }
      else {
        FUN_8028a77c((int *)(pcVar3 + 0x70),(int)param_11);
      }
      break;
    case (ushort *)0x1e:
      uVar16 = FUN_802aa694(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            (int)pcVar3);
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
    }
    FUN_80255a54();
    return;
  case 6:
    uVar17 = FUN_80255a08();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar15 = *(code **)(iVar11 + 0x18);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_05;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_05,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__OPEN_evt___d_80396368,(int)uVar17,0x80540000,
                            iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    switch((int)uVar17) {
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
      break;
    case 6:
      if (*(code **)(*(int *)(pcVar3 + 0x30) + 0x20) != (code *)0x0) {
        (**(code **)(*(int *)(pcVar3 + 0x30) + 0x20))(*(int *)(pcVar3 + 0x10) + 0x2a);
      }
      break;
    case 0xe:
      uVar12 = *(undefined4 *)(pcVar3 + 4);
      cVar4 = pcVar3[0x34];
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x05';
      uVar8 = 0x1e;
      pcVar3[0x34] = '\0';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      cVar5 = FUN_802aaff8((int)pcVar3,param_11);
      if (cVar5 == '\0') {
        uVar16 = FUN_8028d290((int *)(pcVar3 + 0x18));
        *(undefined4 *)(pcVar3 + 4) = uVar12;
        pcVar3[0x34] = cVar4;
        FUN_802aa1e8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                     param_11,uVar8,uVar10,iVar11,param_14,param_15,param_16);
      }
      else {
        (**(code **)(*(int *)(pcVar3 + 0x30) + 0x10))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      }
      break;
    case 0x11:
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\b';
      uVar16 = FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_8039628c,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x18))(*(undefined2 *)(pcVar3 + 0x14),1);
      break;
    case 0x13:
      (**(code **)(*(int *)(pcVar3 + 0x30) + 0x24))(*(undefined2 *)(pcVar3 + 0x14),param_11);
      break;
    case 0x17:
      uVar16 = FUN_802ab180((int)pcVar3,(int)param_11);
      FUN_802a9ef0(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3,
                   (int)param_11);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\x05';
      pcVar3[0x34] = '\0';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case 0x1a:
      FUN_802aa694(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar3);
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\a';
      FUN_8028d220((int *)(pcVar3 + 0x18),3,0x1e);
      break;
    case 0x1d:
      *param_11 = *(ushort *)(pcVar3 + 0x14);
      FUN_802a7478(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    FUN_80255a54();
    return;
  case 7:
    uVar17 = FUN_80255a04();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar14 = *(code **)(iVar11 + 0x1c);
    pcVar15 = *(code **)(iVar11 + 0x18);
    uVar13 = (uint)*(ushort *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_06;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_06,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__W4_L2CAP_DISC_RSP_ev_803963f0,(int)uVar17,
                            0x80540000,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    switch((int)uVar17) {
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar13,0);
      break;
    case 0x11:
      uVar9 = (uint)*(ushort *)(pcVar3 + 0x16);
      FUN_802aa768(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(pcVar3 + 0x10),(uint)(byte)pcVar3[0x36],(uint)*(ushort *)(pcVar3 + 0x14)
                   ,uVar9,iVar11,param_14,param_15,param_16);
      uVar16 = FUN_802aace4(pcVar3);
      if (pcVar14 != (code *)0x0) {
        if (2 < DAT_80540a20) {
          FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                       s_L2CAP___Calling_DisconnectCfm_Cb_80396418,uVar13,uVar9,iVar11,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
        (*pcVar14)(uVar13,0);
      }
      break;
    case 0x12:
      uVar16 = FUN_802aace4(pcVar3);
      if (pcVar14 != (code *)0x0) {
        if (2 < DAT_80540a20) {
          FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                       s_L2CAP___Calling_DisconnectCfm_Cb_80396418,uVar13,uVar10,iVar11,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
        (*pcVar14)(uVar13,0);
      }
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x1e:
      uVar16 = FUN_802aace4(pcVar3);
      if (pcVar14 != (code *)0x0) {
        if (2 < DAT_80540a20) {
          FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                       s_L2CAP___Calling_DisconnectCfm_Cb_80396418,uVar13,uVar10,iVar11,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
        (*pcVar14)(uVar13,0xeeee);
      }
    }
    FUN_80255a50();
    return;
  case 8:
    uVar17 = FUN_80255a0c();
    pcVar3 = (char *)((ulonglong)uVar17 >> 0x20);
    uVar10 = 0x80540000;
    iVar11 = *(int *)(pcVar3 + 0x30);
    pcVar15 = *(code **)(iVar11 + 0x18);
    uVar2 = *(undefined2 *)(pcVar3 + 0x14);
    uVar16 = extraout_f1_07;
    if (3 < DAT_80540a20) {
      uVar16 = FUN_8028cc6c(extraout_f1_07,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            0x80003,s_L2CAP___st__W4_L2CA_DISC_RSP_evt_803964b8,(int)uVar17,
                            0x80540000,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    switch((int)uVar17) {
    case 3:
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar10,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
      break;
    case 0x13:
    case 0x1d:
      FUN_8028a35c((int)param_11);
      break;
    case 0x1b:
      FUN_802aa768(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(pcVar3 + 0x10),(uint)(byte)pcVar3[0x36],(uint)*(ushort *)(pcVar3 + 0x14)
                   ,(uint)*(ushort *)(pcVar3 + 0x16),iVar11,param_14,param_15,param_16);
      FUN_802aace4(pcVar3);
      break;
    case 0x1e:
      uVar13 = (uint)*(ushort *)(pcVar3 + 0x16);
      uVar16 = FUN_802aa768(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            *(int *)(pcVar3 + 0x10),(uint)(byte)pcVar3[0x36],
                            (uint)*(ushort *)(pcVar3 + 0x14),uVar13,iVar11,param_14,param_15,
                            param_16);
      if (2 < DAT_80540a20) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                     s_L2CAP___Calling_Disconnect_Ind_C_80395d80,(uint)*(ushort *)(pcVar3 + 0x14),
                     uVar13,iVar11,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      FUN_802aace4(pcVar3);
      (*pcVar15)(uVar2,0);
    }
    FUN_80255a58();
    return;
  default:
    return;
  }
  switch(param_10) {
  case 3:
    FUN_8029b8e4(*(int *)(param_9 + 0x10) + 0x2a);
    FUN_802aace4(param_9);
    break;
  case 7:
    param_9[4] = '\0';
    param_9[5] = '\0';
    param_9[6] = '\0';
    param_9[7] = '\x04';
    uVar16 = FUN_8028d220((int *)(param_9 + 0x18),3,0x3c);
    if (2 < DAT_80540a20) {
      FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                   s_L2CAP___Calling_Connect_Ind_Cb___80395f38,(uint)*(ushort *)(param_9 + 0x14),
                   uVar10,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    (**(code **)(*(int *)(param_9 + 0x30) + 4))
              (*(int *)(param_9 + 0x10) + 0x2a,*(undefined2 *)(param_9 + 0x14),
               *(undefined2 *)(*(int *)(param_9 + 0x30) + 2),param_9[0x36]);
    break;
  case 8:
    FUN_802a9d58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,3,0,
                 uVar10,param_13,param_14,param_15,param_16);
    FUN_802aace4(param_9);
    break;
  case 0x11:
    FUN_802aa768(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x10),(uint)(byte)param_9[0x36],
                 (uint)*(ushort *)(param_9 + 0x14),(uint)*(ushort *)(param_9 + 0x16),param_13,
                 param_14,param_15,param_16);
    FUN_8029b8e4(*(int *)(param_9 + 0x10) + 0x2a);
    FUN_802aace4(param_9);
    break;
  case 0x13:
  case 0x1d:
    FUN_8028a35c((int)param_11);
    break;
  case 0x1a:
    FUN_802aace4(param_9);
  }
  return;
}
