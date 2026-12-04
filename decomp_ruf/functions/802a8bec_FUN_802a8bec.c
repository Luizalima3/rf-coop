// ===== 802a8bec FUN_802a8bec =====

void FUN_802a8bec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,ushort *param_11,ushort *param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  ushort uVar6;
  ushort *puVar7;
  byte bVar10;
  byte bVar11;
  ushort *puVar8;
  ushort *puVar9;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  code *pcVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  ushort *puVar22;
  undefined8 extraout_f1;
  undefined8 uVar23;
  ushort auStackY_9c [2];
  undefined4 in_stack_ffffff68;
  ushort local_88;
  undefined1 local_86;
  undefined2 local_84;
  undefined1 local_82;
  byte local_80;
  byte local_7f;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  byte *local_6c;
  undefined1 local_68;
  undefined2 local_66;
  undefined1 local_64;
  byte local_62;
  byte local_61;
  byte local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_50;
  
  uVar23 = FUN_802559d8();
  iVar12 = (int)((ulonglong)uVar23 >> 0x20);
  pbVar21 = (byte *)uVar23 + (int)param_11;
  puVar9 = param_11;
  pbVar20 = (byte *)uVar23;
  uVar23 = extraout_f1;
  do {
    pbVar19 = pbVar20;
    if (pbVar21 + -4 < pbVar19) goto LAB_802a9644;
    uVar15 = (uint)*pbVar19;
    puVar7 = (ushort *)(uint)CONCAT11(pbVar19[3],pbVar19[2]);
    bVar11 = pbVar19[1];
    puVar22 = (ushort *)(uint)bVar11;
    pbVar20 = pbVar19 + (int)puVar7 + 4;
    if (pbVar21 < pbVar20) {
      if (1 < DAT_80540a20) {
        FUN_8028cc9c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                     s_Command_len_bad_pkt_len___d_cmd__803968e8,param_11,puVar7,uVar15,param_14,
                     param_15,param_16,in_stack_ffffff68);
      }
      goto LAB_802a9644;
    }
    switch(uVar15) {
    default:
      if (1 < DAT_80540a20) {
        uVar23 = FUN_8028cc6c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001
                              ,s_L2CAP___bad_cmd_code___d_80396a70,uVar15,param_12,uVar15,param_14,
                              param_15,param_16,in_stack_ffffff68);
      }
      FUN_802a9b98(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,0,puVar22,0
                   ,0,param_14,param_15,param_16);
LAB_802a9644:
      FUN_80255a24();
      return;
    case 1:
      bVar11 = pbVar19[5];
      bVar4 = pbVar19[4];
      pbVar18 = pbVar19 + 6;
      if (CONCAT11(bVar11,bVar4) == 1) {
        bVar10 = *pbVar18;
        pbVar18 = pbVar19 + 8;
        param_12 = (ushort *)(uint)CONCAT11(pbVar19[7],bVar10);
        if (1 < DAT_80540a20) {
          puVar9 = (ushort *)(uint)*(ushort *)(iVar12 + 0x28);
          uVar23 = FUN_8028cc84(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___MTU_rej_Handle___d_MTU____8039691c,puVar9,param_12
                                ,uVar15,param_14,param_15,param_16,in_stack_ffffff68);
        }
      }
      if (CONCAT11(bVar11,bVar4) == 2) {
        param_12 = (ushort *)(uint)*pbVar18;
        puVar22 = (ushort *)(uint)CONCAT11(pbVar18[1],*pbVar18);
        puVar7 = (ushort *)(uint)CONCAT11(pbVar18[3],pbVar18[2]);
        puVar9 = puVar22;
        if (1 < DAT_80540a20) {
          puVar9 = puVar7;
          param_12 = puVar22;
          uVar23 = FUN_8028cc84(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___rej_with_CID_invalid__LC_80396940,puVar7,puVar22,
                                uVar15,param_14,param_15,param_16,in_stack_ffffff68);
        }
        pcVar14 = FUN_802aae88(iVar12,(uint)puVar7);
        if ((pcVar14 != (char *)0x0) && ((ushort *)(uint)*(ushort *)(pcVar14 + 0x16) == puVar22)) {
          puVar9 = (ushort *)0x0;
          uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar14,3,(ushort *)0x0,param_12,uVar15,param_14,param_15,param_16);
        }
      }
      break;
    case 2:
      bVar4 = pbVar19[5];
      bVar10 = pbVar19[4];
      uVar6 = CONCAT11(pbVar19[7],pbVar19[6]);
      pcVar14 = FUN_802aaf40((uint)CONCAT11(bVar4,bVar10));
      if (pcVar14 == (char *)0x0) {
        if (1 < DAT_80540a20) {
          uVar23 = FUN_8028cc6c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___rcvd_conn_req_for_unknow_80396970,
                                (uint)CONCAT11(bVar4,bVar10),param_12,uVar15,param_14,param_15,
                                param_16,in_stack_ffffff68);
        }
        param_12 = (ushort *)0x2;
        uVar23 = FUN_802a9e30(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                              (uint)uVar6,puVar22,2,uVar15,param_14,param_15,param_16);
        puVar9 = puVar22;
      }
      else {
        pcVar13 = FUN_802aabd8(iVar12);
        if (pcVar13 == (char *)0x0) {
          if (DAT_80540a20 != 0) {
            uVar23 = FUN_8028cc54(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  0x80000,s_L2CAP___unable_to_allocate_CCB_8039699c,puVar9,param_12,
                                  uVar15,param_14,param_15,param_16,in_stack_ffffff68);
          }
          param_12 = (ushort *)0x4;
          uVar23 = FUN_802a9e30(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                iVar12,(uint)uVar6,puVar22,4,uVar15,param_14,param_15,param_16);
          puVar9 = puVar22;
        }
        else {
          pcVar13[0x36] = bVar11;
          puVar9 = auStackY_9c + 2;
          *(char **)(pcVar13 + 0x30) = pcVar14;
          *(ushort *)(pcVar13 + 0x16) = uVar6;
          uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar13,10,puVar9,param_12,uVar15,param_14,param_15,param_16);
        }
      }
      break;
    case 3:
      bVar11 = pbVar19[5];
      bVar4 = pbVar19[4];
      bVar10 = pbVar19[9];
      bVar3 = pbVar19[8];
      param_12 = (ushort *)(uint)pbVar19[6];
      puVar7 = (ushort *)(uint)CONCAT11(pbVar19[7],pbVar19[6]);
      puVar9 = (ushort *)(uint)pbVar19[10];
      pcVar14 = FUN_802aae88(iVar12,(uint)puVar7);
      if (pcVar14 == (char *)0x0) {
        if (1 < DAT_80540a20) {
          param_12 = (ushort *)(uint)CONCAT11(bVar11,bVar4);
          uVar23 = FUN_8028cc84(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___no_CCB_for_conn_rsp__LCI_803969bc,puVar7,param_12,
                                uVar15,param_14,param_15,param_16,in_stack_ffffff68);
          puVar9 = puVar7;
        }
      }
      else {
        puVar9 = (ushort *)(uint)(byte)pcVar14[0x35];
        if (puVar9 == puVar22) {
          if (CONCAT11(bVar10,bVar3) == 0) {
            puVar9 = auStackY_9c + 2;
            uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  pcVar14,0xb,puVar9,param_12,uVar15,param_14,param_15,param_16);
          }
          else if (CONCAT11(bVar10,bVar3) == 1) {
            puVar9 = auStackY_9c + 2;
            uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  pcVar14,0xc,puVar9,param_12,uVar15,param_14,param_15,param_16);
          }
          else {
            puVar9 = auStackY_9c + 2;
            uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  pcVar14,0xd,puVar9,param_12,uVar15,param_14,param_15,param_16);
          }
        }
        else if (1 < DAT_80540a20) {
          uVar23 = FUN_8028cc84(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___con_rsp___bad_ID__Exp____803969ec,puVar9,puVar22,
                                uVar15,param_14,param_15,param_16,in_stack_ffffff68);
          param_12 = puVar22;
        }
      }
      break;
    case 4:
      bVar5 = false;
      puVar8 = (ushort *)0x0;
      local_50 = CONCAT11(pbVar19[7],pbVar19[6]);
      local_64 = 0;
      local_82 = 0;
      local_86 = 0;
      local_68 = 0;
      pbVar18 = pbVar19 + 8;
      while (pbVar18 < pbVar20) {
        bVar4 = *pbVar18;
        pbVar1 = pbVar18 + 1;
        pbVar17 = pbVar18 + 2;
        bVar10 = bVar4 & 0x7f;
        if (bVar10 == 3) {
          local_82 = 1;
          local_80 = *pbVar17;
          local_7f = pbVar18[3];
          local_7c = (uint)pbVar18[6] * 0x10000 + (uint)pbVar18[4] +
                     (uint)pbVar18[7] * 0x1000000 + (uint)pbVar18[5] * 0x100;
          local_78 = (uint)pbVar18[10] * 0x10000 + (uint)pbVar18[8] +
                     (uint)pbVar18[0xb] * 0x1000000 + (uint)pbVar18[9] * 0x100;
          local_74 = (uint)pbVar18[0xe] * 0x10000 + (uint)pbVar18[0xc] +
                     (uint)pbVar18[0xf] * 0x1000000 + (uint)pbVar18[0xd] * 0x100;
          local_70 = (uint)pbVar18[0x12] * 0x10000 + (uint)pbVar18[0x10] +
                     (uint)pbVar18[0x13] * 0x1000000 + (uint)pbVar18[0x11] * 0x100;
          pbVar1 = pbVar18 + 0x16;
          pbVar17 = pbVar18 + 0x15;
          param_12 = (ushort *)((uint)pbVar18[0x17] * 0x1000000);
          pbVar2 = pbVar18 + 0x14;
          pbVar18 = pbVar18 + 0x18;
          local_6c = (byte *)((int)param_12 +
                             (uint)*pbVar1 * 0x10000 + (uint)*pbVar2 + (uint)*pbVar17 * 0x100);
        }
        else if (bVar10 < 3) {
          if (bVar10 == 1) {
            local_86 = 1;
            pbVar1 = pbVar18 + 3;
            pbVar18 = pbVar18 + 4;
            local_84 = CONCAT11(*pbVar1,*pbVar17);
          }
          else if ((bVar4 & 0x7f) == 0) {
LAB_802a916c:
            param_12 = (ushort *)(*pbVar1 + 2);
            if (puVar7 < param_12) {
              pbVar18 = pbVar20;
            }
            else {
              pbVar18 = pbVar17 + *pbVar1;
              if ((bVar4 & 0x80) == 0) {
                bVar5 = true;
                puVar8 = (ushort *)((uint)((int)puVar8 + (int)param_12) & 0xffff);
              }
            }
          }
          else {
            local_68 = 1;
            pbVar1 = pbVar18 + 3;
            pbVar18 = pbVar18 + 4;
            local_66 = CONCAT11(*pbVar1,*pbVar17);
          }
        }
        else {
          if (4 < bVar10) goto LAB_802a916c;
          local_64 = 1;
          local_62 = *pbVar17;
          local_61 = pbVar18[3];
          local_60 = pbVar18[4];
          local_5e = CONCAT11(pbVar18[6],pbVar18[5]);
          local_5c = CONCAT11(pbVar18[8],pbVar18[7]);
          pbVar1 = pbVar18 + 10;
          pbVar17 = pbVar18 + 9;
          pbVar18 = pbVar18 + 0xb;
          local_5a = CONCAT11(*pbVar1,*pbVar17);
        }
      }
      pcVar14 = FUN_802aae88(iVar12,(uint)CONCAT11(pbVar19[5],pbVar19[4]));
      if (pcVar14 == (char *)0x0) {
        param_12 = (ushort *)0x0;
        uVar23 = FUN_802a9b98(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                              2,puVar22,0,0,param_14,param_15,param_16);
        puVar9 = puVar22;
      }
      else {
        pcVar14[0x36] = bVar11;
        if (bVar5) {
          puVar9 = (ushort *)((uint)(puVar7 + -2) & 0xffff);
          uVar23 = FUN_802aa4e0(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar14,pbVar19 + 8,(int)puVar9,(int)puVar8,uVar15,param_14,param_15
                                ,param_16);
          param_12 = puVar8;
        }
        else {
          puVar9 = &local_88;
          uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar14,0xe,puVar9,param_12,uVar15,param_14,param_15,param_16);
        }
      }
      break;
    case 5:
      local_50 = CONCAT11(pbVar19[7],pbVar19[6]);
      puVar9 = (ushort *)(uint)pbVar19[4];
      puVar7 = (ushort *)(uint)CONCAT11(pbVar19[5],pbVar19[4]);
      local_88 = CONCAT11(pbVar19[9],pbVar19[8]);
      local_82 = 0;
      local_86 = 0;
      local_68 = 0;
      local_64 = 0;
      pbVar19 = pbVar19 + 10;
      while (pbVar18 = pbVar19, pbVar18 < pbVar20) {
        pbVar19 = pbVar18 + 2;
        bVar11 = *pbVar18 & 0x7f;
        if (bVar11 == 3) {
          local_82 = 1;
          local_80 = *pbVar19;
          local_7f = pbVar18[3];
          local_7c = (uint)pbVar18[6] * 0x10000 + (uint)pbVar18[4] +
                     (uint)pbVar18[7] * 0x1000000 + (uint)pbVar18[5] * 0x100;
          local_78 = (uint)pbVar18[10] * 0x10000 + (uint)pbVar18[8] +
                     (uint)pbVar18[0xb] * 0x1000000 + (uint)pbVar18[9] * 0x100;
          local_74 = (uint)pbVar18[0xe] * 0x10000 + (uint)pbVar18[0xc] +
                     (uint)pbVar18[0xf] * 0x1000000 + (uint)pbVar18[0xd] * 0x100;
          local_70 = (uint)pbVar18[0x12] * 0x10000 + (uint)pbVar18[0x10] +
                     (uint)pbVar18[0x13] * 0x1000000 + (uint)pbVar18[0x11] * 0x100;
          puVar9 = (ushort *)((uint)pbVar18[0x17] * 0x1000000);
          local_6c = (byte *)((int)puVar9 +
                             (uint)pbVar18[0x16] * 0x10000 + (uint)pbVar18[0x14] +
                             (uint)pbVar18[0x15] * 0x100);
          pbVar19 = pbVar18 + 0x18;
        }
        else if (bVar11 < 3) {
          if (bVar11 == 1) {
            local_86 = 1;
            local_84 = CONCAT11(pbVar18[3],*pbVar19);
            pbVar19 = pbVar18 + 4;
          }
          else if ((*pbVar18 & 0x7f) != 0) {
            local_68 = 1;
            local_66 = CONCAT11(pbVar18[3],*pbVar19);
            pbVar19 = pbVar18 + 4;
          }
        }
        else if (bVar11 < 5) {
          local_64 = 1;
          local_62 = *pbVar19;
          local_61 = pbVar18[3];
          local_60 = pbVar18[4];
          local_5e = CONCAT11(pbVar18[6],pbVar18[5]);
          local_5c = CONCAT11(pbVar18[8],pbVar18[7]);
          local_5a = CONCAT11(pbVar18[10],pbVar18[9]);
          pbVar19 = pbVar18 + 0xb;
        }
      }
      pcVar14 = FUN_802aae88(iVar12,(uint)puVar7);
      if (pcVar14 == (char *)0x0) {
        if (1 < DAT_80540a20) {
          uVar23 = FUN_8028cc6c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___rcvd_cfg_rsp_for_unknown_80396a44,puVar7,param_12,
                                uVar15,param_14,param_15,param_16,in_stack_ffffff68);
          puVar9 = puVar7;
        }
      }
      else {
        puVar9 = (ushort *)(uint)(byte)pcVar14[0x35];
        if (puVar9 == puVar22) {
          if (local_88 == 0) {
            puVar9 = &local_88;
            uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  pcVar14,0xf,puVar9,param_12,uVar15,param_14,param_15,param_16);
          }
          else {
            puVar9 = &local_88;
            uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  pcVar14,0x10,puVar9,param_12,uVar15,param_14,param_15,param_16);
          }
        }
        else if (1 < DAT_80540a20) {
          uVar23 = FUN_8028cc84(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x80001,s_L2CAP___cfg_rsp___bad_ID__Exp____80396a18,puVar9,puVar22,
                                uVar15,param_14,param_15,param_16,in_stack_ffffff68);
          param_12 = puVar22;
        }
      }
      break;
    case 6:
      param_12 = (ushort *)(uint)pbVar19[4];
      puVar9 = (ushort *)(uint)CONCAT11(pbVar19[5],pbVar19[4]);
      puVar8 = (ushort *)(uint)CONCAT11(pbVar19[7],pbVar19[6]);
      puVar7 = puVar9;
      pcVar14 = FUN_802aae88(iVar12,(uint)puVar9);
      if (pcVar14 == (char *)0x0) {
        uVar23 = FUN_802aa768(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                              puVar22,puVar9,puVar8,uVar15,param_14,param_15,param_16);
        param_12 = puVar8;
      }
      else {
        puVar9 = puVar7;
        if ((ushort *)(uint)*(ushort *)(pcVar14 + 0x16) == puVar8) {
          pcVar14[0x36] = bVar11;
          puVar9 = auStackY_9c + 2;
          uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar14,0x11,puVar9,param_12,uVar15,param_14,param_15,param_16);
        }
      }
      break;
    case 7:
      param_12 = (ushort *)(uint)pbVar19[4];
      puVar7 = (ushort *)(uint)CONCAT11(pbVar19[5],pbVar19[4]);
      puVar9 = puVar7;
      pcVar14 = FUN_802aae88(iVar12,(uint)CONCAT11(pbVar19[7],pbVar19[6]));
      if (((pcVar14 != (char *)0x0) && ((ushort *)(uint)*(ushort *)(pcVar14 + 0x16) == puVar7)) &&
         ((ushort *)(uint)(byte)pcVar14[0x35] == puVar22)) {
        puVar9 = auStackY_9c + 2;
        uVar23 = FUN_802a6140(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar14
                              ,0x12,puVar9,param_12,uVar15,param_14,param_15,param_16);
      }
      break;
    case 8:
      if ((int)puVar7 < (int)(DAT_8053d4ae - 0xc)) {
        puVar9 = (ushort *)(pbVar19 + 4);
        uVar23 = FUN_802aa998(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                              (int)puVar22,(int)puVar9,(uint)puVar7,uVar15,param_14,param_15,
                              param_16);
        param_12 = puVar7;
      }
      else {
        puVar9 = (ushort *)0x0;
        param_12 = (ushort *)0x0;
        uVar23 = FUN_802aa998(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                              (int)puVar22,0,0,uVar15,param_14,param_15,param_16);
      }
      break;
    case 9:
      pcVar16 = *(code **)(iVar12 + 0x54);
      if (pcVar16 != (code *)0x0) {
        *(undefined4 *)(iVar12 + 0x54) = 0;
        uVar23 = (*pcVar16)(0);
      }
      break;
    case 10:
      puVar9 = (ushort *)(uint)CONCAT11(pbVar19[5],pbVar19[4]);
      uVar23 = FUN_802aab34(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar12,
                            puVar22,puVar9,param_12,uVar15,param_14,param_15,param_16);
      break;
    case 0xb:
      break;
    }
  } while( true );
}
