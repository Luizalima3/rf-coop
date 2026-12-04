// ===== 8029ea44 FUN_8029ea44 =====

void FUN_8029ea44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *extraout_r4;
  char *extraout_r4_00;
  char *extraout_r4_01;
  uint uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 uVar8;
  char *pcVar9;
  uint uVar10;
  undefined8 extraout_f1;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 in_stack_ffffffe8;
  
  uVar12 = FUN_80255a08();
  uVar1 = (uint)((ulonglong)uVar12 >> 0x20);
  pcVar3 = (char *)uVar12;
  puVar7 = &DAT_80540120;
  pcVar9 = &DAT_805401cc;
  uVar10 = 0;
  pcVar4 = pcVar3;
  uVar5 = param_11;
  uVar6 = param_12;
  uVar11 = extraout_f1;
  do {
    if ((*pcVar9 == '\x01') && (*(ushort *)(pcVar9 + 0x10) == param_11)) {
      if (pcVar9[8] == '\0') break;
      pcVar4 = pcVar9 + 9;
      uVar5 = 6;
      iVar2 = FUN_802592d8(uVar1,(int)pcVar4,6);
      if (iVar2 == 0) break;
    }
    uVar10 = uVar10 + 1;
    pcVar9 = pcVar9 + 0x60;
  } while (uVar10 < 8);
  if ((uVar10 & 0xffff) == 8) {
    if (1 < DAT_80540148) {
      uVar11 = FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0001,
                            &DAT_80570e48,uVar5,uVar6,puVar7,param_14,param_15,param_16,
                            in_stack_ffffffe8);
      pcVar4 = extraout_r4;
    }
    if (1 < DAT_80540148) {
      uVar11 = FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0001,
                            s_WARNING__GAP_Conn_Indication_for_80394ca0,uVar5,uVar6,puVar7,param_14,
                            param_15,param_16,in_stack_ffffffe8);
      pcVar4 = extraout_r4_00;
    }
    if (1 < DAT_80540148) {
      uVar11 = FUN_8028cc54(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0001,
                            &DAT_80570e48,uVar5,uVar6,puVar7,param_14,param_15,param_16,
                            in_stack_ffffffe8);
      pcVar4 = extraout_r4_01;
    }
    FUN_802a5cec(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)pcVar3,pcVar4,
                 uVar5,uVar6,puVar7,param_14,param_15,param_16);
  }
  else {
    *pcVar9 = '\x03';
    uVar11 = FUN_80004338((uint)(pcVar9 + 9),uVar1,6);
    *(short *)(pcVar9 + 6) = (short)uVar12;
    uVar6 = 0;
    uVar8 = 0;
    pcVar4 = pcVar3;
    uVar11 = FUN_802a59d4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                          param_12,(uint)pcVar3,0,0,param_14,param_15,param_16);
    if (3 < DAT_80540148) {
      pcVar4 = (char *)(uint)*(ushort *)(pcVar9 + 6);
      uVar11 = FUN_8028cc6c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                            s_GAP_CONN___Rcvd_L2CAP_conn_ind__C_80394ce4,pcVar4,uVar6,uVar8,param_14
                            ,param_15,param_16,in_stack_ffffffe8);
    }
    FUN_802a5b64(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)pcVar3,
                 (ushort *)(pcVar9 + 0x24),pcVar4,uVar6,uVar8,param_14,param_15,param_16);
  }
  FUN_80255a54();
  return;
}
