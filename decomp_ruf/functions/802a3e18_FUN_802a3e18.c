// ===== 802a3e18 FUN_802a3e18 =====

void FUN_802a3e18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,uint param_10)

{
  uint uVar1;
  int iVar2;
  int extraout_r4;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  code *in_r8;
  undefined1 *puVar6;
  undefined4 in_r10;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined4 in_stack_ffffffe8;
  
  pcVar3 = (char *)0x0;
  puVar4 = &DAT_80540618;
  puVar6 = (undefined1 *)0x0;
  iVar9 = 4;
  bVar7 = 0;
  while( true ) {
    uVar1 = (uint)bVar7;
    iVar2 = uVar1 * 0x34;
    puVar5 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((bVar8 = bVar7, param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 1;
    uVar1 = (uint)bVar8;
    iVar2 = uVar1 * 0x34;
    puVar5 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 2;
    uVar1 = (uint)bVar8;
    iVar2 = uVar1 * 0x34;
    puVar5 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 3;
    uVar1 = (uint)bVar8;
    iVar2 = uVar1 * 0x34;
    puVar5 = &DAT_80540618 + iVar2;
    if ((((&DAT_80540618)[iVar2] != '\0') && ((&DAT_80540628)[iVar2] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 4;
    iVar9 = iVar9 + -1;
    bVar7 = bVar8;
    if (iVar9 == 0) break;
  }
  if (bVar8 != 0x10) {
    iVar9 = (uint)bVar8 * 0x34;
    puVar6 = &DAT_80540618 + iVar9;
    pcVar3 = &DAT_80540628 + iVar9;
  }
  if ((((pcVar3 == (char *)0x0) || ((pcVar3[1] & 1U) == 0)) ||
      ((puVar4 = (undefined1 *)(uint)*(ushort *)(pcVar3 + 4), param_9 == puVar4 &&
       (*pcVar3 != '\x01')))) ||
     ((param_9 == (undefined1 *)(uint)*(ushort *)(pcVar3 + 6) && (*pcVar3 != '\x02')))) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_unexpected_conn_cnf__C_80395384,param_9,puVar4,puVar5,in_r8,puVar6,
                   in_r10,in_stack_ffffffe8);
    }
  }
  else if (param_10 == 0) {
    if (param_9 == puVar4) {
      *pcVar3 = '\x06';
      in_r8 = FUN_802a3c04;
      pcVar3[10] = '\x01';
      pcVar3[0xb] = '\0';
      pcVar3 = (char *)0x1;
      puVar4 = (undefined1 *)0x6;
      puVar5 = (undefined1 *)(2 - (uint)(*(ushort *)(puVar6 + 8) >> 0xf));
      param_1 = FUN_8029b4c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             puVar6 + 1,0x11,1,6,(uint)puVar5,FUN_802a3c04,(int)puVar6,in_r10);
    }
    else {
      *pcVar3 = '\x03';
    }
    FUN_802a5b64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)param_9,
                 (ushort *)&DAT_8054095c,pcVar3,puVar4,puVar5,(uint)in_r8,(uint)puVar6,in_r10);
    if (3 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                   s_HID___got_CTRL_conn_cnf__sent_cf_803953b0,param_9,puVar4,puVar5,in_r8,puVar6,
                   in_r10,in_stack_ffffffe8);
    }
  }
  else {
    if (param_9 == puVar4) {
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
    }
    else {
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
    }
    uVar1 = (uint)bVar8;
    iVar2 = uVar1 * 0x34;
    iVar9 = iVar2;
    if (3 < DAT_80540a19) {
      param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x1e0003,s_HID___disconnect_8039520c,pcVar3,puVar4,puVar5,in_r8,puVar6,
                             in_r10,in_stack_ffffffe8);
      iVar9 = extraout_r4;
    }
    if (((&DAT_8054062c)[uVar1 * 0x1a] == 0) && ((&DAT_8054062e)[uVar1 * 0x1a] == 0)) {
      (&DAT_80540628)[iVar2] = 0;
    }
    else {
      (&DAT_80540628)[iVar2] = 5;
      if ((ushort)(&DAT_8054062e)[uVar1 * 0x1a] != 0) {
        FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a],iVar9,pcVar3,puVar4,puVar5,
                     (uint)in_r8,(uint)puVar6,in_r10);
      }
      if ((ushort)(&DAT_8054062c)[uVar1 * 0x1a] != 0) {
        FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a],iVar9,pcVar3,puVar4,puVar5,
                     (uint)in_r8,(uint)puVar6,in_r10);
      }
    }
    (*DAT_80540958)(bVar8,1,param_10 | 0x100,0);
  }
  return;
}
