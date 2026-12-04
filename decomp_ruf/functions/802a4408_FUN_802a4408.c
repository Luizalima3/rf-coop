// ===== 802a4408 FUN_802a4408 =====

void FUN_802a4408(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  int iVar4;
  int extraout_r4;
  undefined1 *puVar5;
  uint in_r6;
  undefined4 in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
  char *pcVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined8 extraout_f1;
  undefined8 uVar10;
  undefined4 in_stack_ffffffe8;
  
  uVar10 = FUN_80255a0c();
  puVar2 = (undefined1 *)((ulonglong)uVar10 >> 0x20);
  puVar3 = (ushort *)uVar10;
  puVar5 = &DAT_80540618;
  pcVar6 = (char *)0x0;
  uVar10 = extraout_f1;
  if (3 < DAT_80540a19) {
    in_r6 = (uint)*puVar3;
    puVar5 = puVar2;
    uVar10 = FUN_8028cc84(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          0x1e0003,s_HID___Rcvd_cfg_cfm__CID__0x_x_Re_8039543c,puVar2,in_r6,in_r7,
                          in_r8,in_r9,in_r10,in_stack_ffffffe8);
  }
  iVar9 = 4;
  bVar7 = 0;
  while (((uVar1 = (uint)bVar7, (&DAT_80540618)[uVar1 * 0x34] == '\0' ||
          ((&DAT_80540628)[uVar1 * 0x34] == '\0')) ||
         ((bVar8 = bVar7, puVar2 != (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] &&
          (puVar2 != (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a]))))) {
    bVar8 = bVar7 + 1;
    uVar1 = (uint)bVar8;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 2;
    uVar1 = (uint)bVar8;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 3;
    uVar1 = (uint)bVar8;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (puVar2 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    bVar8 = bVar7 + 4;
    iVar9 = iVar9 + -1;
    bVar7 = bVar8;
    if (iVar9 == 0) break;
  }
  if (bVar8 != 0x10) {
    pcVar6 = &DAT_80540628 + (uint)bVar8 * 0x34;
  }
  if (pcVar6 == (char *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_cfg_ind__unknow_803953e4,puVar2,in_r6,in_r7,in_r8,in_r9,in_r10
                   ,in_stack_ffffffe8);
    }
  }
  else if (*puVar3 == 0) {
    if (puVar2 == (undefined1 *)(uint)*(ushort *)(pcVar6 + 4)) {
      pcVar6[1] = pcVar6[1] | 4;
    }
    else {
      pcVar6[1] = pcVar6[1] | 0x10;
    }
    if (((pcVar6[1] & 0x1eU) == 0x1e) && (*pcVar6 == '\x03')) {
      *pcVar6 = '\x04';
      (&DAT_80540622)[(uint)bVar8 * 0x34] = 1;
      (*DAT_80540958)((uint)bVar8,0,0,0);
    }
  }
  else {
    uVar1 = (uint)bVar8;
    iVar4 = uVar1 * 0x34;
    iVar9 = iVar4;
    if (3 < DAT_80540a19) {
      uVar10 = FUN_8028cc54(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                            s_HID___disconnect_8039520c,puVar5,in_r6,in_r7,in_r8,in_r9,in_r10,
                            in_stack_ffffffe8);
      iVar9 = extraout_r4;
    }
    if (((&DAT_8054062c)[uVar1 * 0x1a] == 0) && ((&DAT_8054062e)[uVar1 * 0x1a] == 0)) {
      (&DAT_80540628)[iVar4] = 0;
    }
    else {
      (&DAT_80540628)[iVar4] = 5;
      if ((ushort)(&DAT_8054062e)[uVar1 * 0x1a] != 0) {
        FUN_802a5cec(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a],iVar9,puVar5,in_r6,in_r7,in_r8,
                     in_r9,in_r10);
      }
      if ((ushort)(&DAT_8054062c)[uVar1 * 0x1a] != 0) {
        FUN_802a5cec(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a],iVar9,puVar5,in_r6,in_r7,in_r8,
                     in_r9,in_r10);
      }
    }
    (*DAT_80540958)(bVar8,1,*puVar3 | 0x400,0);
  }
  FUN_80255a58();
  return;
}
