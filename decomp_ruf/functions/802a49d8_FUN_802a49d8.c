// ===== 802a49d8 FUN_802a49d8 =====

void FUN_802a49d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 0;
  puVar2 = (undefined1 *)0x0;
  iVar5 = 4;
  while (((uVar1 = uVar3 & 0xff, (&DAT_80540618)[uVar1 * 0x34] == '\0' ||
          ((&DAT_80540628)[uVar1 * 0x34] == '\0')) ||
         ((uVar4 = uVar3, param_9 != (ushort)(&DAT_8054062c)[uVar1 * 0x1a] &&
          (param_9 != (ushort)(&DAT_8054062e)[uVar1 * 0x1a]))))) {
    uVar4 = uVar3 + 1;
    uVar1 = uVar4 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar4 = uVar3 + 2;
    uVar1 = uVar4 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar4 = uVar3 + 3;
    uVar1 = uVar4 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar3 = uVar3 + 4;
    iVar5 = iVar5 + -1;
    uVar4 = uVar3;
    if (iVar5 == 0) break;
  }
  if ((uVar4 & 0xff) != 0x10) {
    puVar2 = &DAT_80540628 + (uVar4 & 0xff) * 0x34;
  }
  if (puVar2 == (undefined1 *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_disc_cfm__unkno_803954b8,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    if (3 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                   s_HID___Rcvd_L2CAP_disc_cfm__CID__0_803954e8,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    if (param_9 == *(ushort *)(puVar2 + 4)) {
      *(undefined2 *)(puVar2 + 4) = 0;
    }
    else {
      *(undefined2 *)(puVar2 + 6) = 0;
    }
    if ((*(short *)(puVar2 + 4) == 0) && (*(short *)(puVar2 + 6) == 0)) {
      (&DAT_80540622)[(uVar4 & 0xff) * 0x34] = 0;
      *puVar2 = 0;
      (*DAT_80540958)(uVar4 & 0xff,1,*(undefined2 *)(puVar2 + 10),0);
    }
  }
  return;
}
