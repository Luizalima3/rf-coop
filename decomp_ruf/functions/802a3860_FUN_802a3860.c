// ===== 802a3860 FUN_802a3860 =====

void FUN_802a3860(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 in_stack_ffffffd8;
  
  uVar13 = FUN_80255a00();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  uVar4 = (uint)uVar13;
  puVar8 = &DAT_80540618;
  bVar1 = true;
  iVar5 = param_11;
  uVar6 = param_12;
  uVar12 = extraout_f1;
  if (3 < DAT_80540a19) {
    uVar6 = uVar4;
    uVar12 = FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          0x1e0003,s_HID___Rcvd_L2CAP_conn_ind__PSM__0_80395220,param_11,uVar4,
                          &DAT_80540618,param_14,param_15,param_16,in_stack_ffffffd8);
  }
  iVar10 = 0;
  pcVar11 = &DAT_80540618;
  do {
    if (*pcVar11 != '\0') {
      iVar5 = 6;
      iVar3 = FUN_802592d8(iVar2,(int)(pcVar11 + 1),6);
      if (iVar3 == 0) break;
    }
    iVar10 = iVar10 + 1;
    pcVar11 = pcVar11 + 0x34;
  } while (iVar10 < 0x10);
  if (iVar10 == 0x10) {
    FUN_802a59d4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,param_12,uVar4
                 ,3,0,param_14,param_15,param_16);
  }
  else {
    iVar3 = iVar10 * 0x34;
    if (param_11 == 0x13) {
      if ((&DAT_8054062c)[iVar10 * 0x1a] == 0) {
        if (1 < DAT_80540a19) {
          uVar12 = FUN_8028cc54(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x1e0001,s_HID___Rcvd_INTR_L2CAP_conn_ind__b_80395254,iVar5,uVar6,
                                puVar8,param_14,param_15,param_16,in_stack_ffffffd8);
        }
        bVar1 = false;
      }
      if ((byte)(&DAT_80540628)[iVar3] != 2) {
        if (1 < DAT_80540a19) {
          uVar12 = FUN_8028cc6c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                0x1e0001,s_HID___Rcvd_INTR_L2CAP_conn_ind__w_80395288,
                                (uint)(byte)(&DAT_80540628)[iVar3],uVar6,puVar8,param_14,param_15,
                                param_16,in_stack_ffffffd8);
        }
        bVar1 = false;
      }
    }
    else if ((byte)(&DAT_80540628)[iVar3] != 0) {
      if (1 < DAT_80540a19) {
        uVar12 = FUN_8028cc6c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x1e0001,s_HID___Rcvd_CTL_L2CAP_conn_ind__w_803952b8,
                              (uint)(byte)(&DAT_80540628)[iVar3],uVar6,puVar8,param_14,param_15,
                              param_16,in_stack_ffffffd8);
      }
      bVar1 = false;
    }
    if (bVar1) {
      if (param_11 == 0x11) {
        (&DAT_80540629)[iVar3] = 0;
        (&DAT_8054062c)[iVar10 * 0x1a] = (short)uVar13;
        *(char *)(iVar3 + -0x7fabf9d6) = (char)param_12;
        *(undefined2 *)(&DAT_80540632 + iVar3) = 0x100;
        (&DAT_80540628)[iVar3] = 6;
        FUN_8029b4c0(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     &DAT_80540619 + iVar3,0x11,0,6,2 - (*(ushort *)(iVar3 + -0x7fabf9e0) >> 0xf),
                     FUN_802a3730,(int)(&DAT_80540618 + iVar3),param_16);
      }
      else {
        (&DAT_80540628)[iVar3] = 3;
        uVar7 = 0;
        (&DAT_8054062e)[iVar10 * 0x1a] = (short)uVar13;
        uVar9 = 0;
        uVar6 = uVar4;
        uVar12 = FUN_802a59d4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                              param_12,uVar4,0,0,param_14,param_15,param_16);
        FUN_802a5b64(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
                     (ushort *)&DAT_8054095c,uVar6,uVar7,uVar9,param_14,param_15,param_16);
        if (3 < DAT_80540a19) {
          FUN_8028cc84(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                       s_HID___Rcvd_L2CAP_conn_ind__sent_c_803952e8,param_11,uVar4,uVar9,param_14,
                       param_15,param_16,in_stack_ffffffd8);
        }
      }
    }
    else {
      FUN_802a59d4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,param_12,
                   uVar4,4,0,param_14,param_15,param_16);
    }
  }
  FUN_80255a4c();
  return;
}
