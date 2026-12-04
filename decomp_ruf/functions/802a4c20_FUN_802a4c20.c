// ===== 802a4c20 FUN_802a4c20 =====

void FUN_802a4c20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 unaff_r30;
  undefined1 *puVar4;
  int iVar5;
  
  puVar4 = (undefined1 *)0x0;
  uVar2 = 0;
  iVar5 = 4;
  while (((uVar1 = uVar2 & 0xff, (&DAT_80540618)[uVar1 * 0x34] == '\0' ||
          ((&DAT_80540628)[uVar1 * 0x34] == '\0')) ||
         ((uVar3 = uVar2, param_9 != (ushort)(&DAT_8054062c)[uVar1 * 0x1a] &&
          (param_9 != (ushort)(&DAT_8054062e)[uVar1 * 0x1a]))))) {
    uVar3 = uVar2 + 1;
    uVar1 = uVar3 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar3 = uVar2 + 2;
    uVar1 = uVar3 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar3 = uVar2 + 3;
    uVar1 = uVar3 & 0xff;
    if ((((&DAT_80540618)[uVar1 * 0x34] != '\0') && ((&DAT_80540628)[uVar1 * 0x34] != '\0')) &&
       ((param_9 == (ushort)(&DAT_8054062c)[uVar1 * 0x1a] ||
        (param_9 == (ushort)(&DAT_8054062e)[uVar1 * 0x1a])))) break;
    uVar2 = uVar2 + 4;
    iVar5 = iVar5 + -1;
    uVar3 = uVar2;
    if (iVar5 == 0) break;
  }
  if ((uVar3 & 0xff) != 0x10) {
    puVar4 = &DAT_80540628 + (uVar3 & 0xff) * 0x34;
  }
  if (puVar4 == (undefined1 *)0x0) {
    if (1 < DAT_80540a19) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Rcvd_L2CAP_congestion_stat_80395510,param_9,0x1e0000,param_13,param_14,
                   param_15,param_16,unaff_r30);
    }
  }
  else {
    if (3 < DAT_80540a19) {
      FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                   s_HID___Rcvd_L2CAP_congestion_stat_80395548,param_9,param_10,0x1e0000,param_14,
                   param_15,param_16,unaff_r30);
    }
    if (param_10 == 0) {
      puVar4[1] = puVar4[1] & 0xdf;
    }
    else {
      puVar4[1] = puVar4[1] | 0x20;
    }
  }
  return;
}
