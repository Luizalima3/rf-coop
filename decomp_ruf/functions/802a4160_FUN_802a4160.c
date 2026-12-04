// ===== 802a4160 FUN_802a4160 =====

void FUN_802a4160(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,ushort *param_10,undefined4 param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_stack_ffffffe8;
  
  puVar2 = &DAT_80540618;
  uVar4 = 0;
  pcVar3 = (char *)0x0;
  iVar6 = 4;
  while (((uVar1 = uVar4 & 0xff, (&DAT_80540618)[uVar1 * 0x34] == '\0' ||
          ((&DAT_80540628)[uVar1 * 0x34] == '\0')) ||
         ((uVar5 = uVar4, param_9 != (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] &&
          (param_9 != (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a]))))) {
    uVar5 = uVar4 + 1;
    uVar1 = uVar5 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar5 = uVar4 + 2;
    uVar1 = uVar5 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar5 = uVar4 + 3;
    uVar1 = uVar5 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (undefined1 *)(uint)(ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar4 = uVar4 + 4;
    iVar6 = iVar6 + -1;
    uVar5 = uVar4;
    if (iVar6 == 0) break;
  }
  if ((uVar5 & 0xff) != 0x10) {
    pcVar3 = &DAT_80540628 + (uVar5 & 0xff) * 0x34;
  }
  if (pcVar3 == (char *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_cfg_ind__unknow_803953e4,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    if (3 < DAT_80540a19) {
      puVar2 = param_9;
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             0x1e0003,s_HID___Rcvd_cfg_ind__sent_cfg_cfm_80395410,param_9,param_12,
                             param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
    if ((*(char *)(param_10 + 1) == '\0') || (0x280 < param_10[2])) {
      pcVar3[8] = '\x02';
      pcVar3[9] = -0x80;
    }
    else {
      *(ushort *)(pcVar3 + 8) = param_10[2];
    }
    *(undefined1 *)(param_10 + 0x10) = 0;
    *(undefined1 *)(param_10 + 1) = 0;
    *param_10 = 0;
    FUN_802a5c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)param_9,
                 param_10,puVar2,param_12,param_13,param_14,param_15,param_16);
    if (param_9 == (undefined1 *)(uint)*(ushort *)(pcVar3 + 4)) {
      pcVar3[1] = pcVar3[1] | 2;
    }
    else {
      pcVar3[1] = pcVar3[1] | 8;
    }
    if (((pcVar3[1] & 0x1eU) == 0x1e) && (*pcVar3 == '\x03')) {
      *pcVar3 = '\x04';
      (&DAT_80540622)[(uVar5 & 0xff) * 0x34] = 1;
      (*DAT_80540958)(uVar5 & 0xff,0,0,0);
    }
  }
  return;
}
