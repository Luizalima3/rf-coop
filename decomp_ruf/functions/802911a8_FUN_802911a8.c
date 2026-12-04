// ===== 802911a8 FUN_802911a8 =====

void FUN_802911a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined *param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  char cVar2;
  uint uVar1;
  code *pcVar3;
  undefined8 extraout_f1;
  undefined1 auStackY_1c [4];
  undefined1 uVar4;
  byte bVar5;
  undefined4 in_stack_ffffffe8;
  undefined4 uVar6;
  
  uVar4 = (undefined1)((uint)in_stack_ffffffe8 >> 0x18);
  uVar6 = CONCAT13(uVar4,CONCAT12(0x10,(ushort)in_stack_ffffffe8));
  bVar5 = *(byte *)(param_10 + 0xe);
  *(byte *)(param_9 + 0x14) = bVar5;
  *(undefined1 *)(param_9 + 0x1b) = *(undefined1 *)(param_10 + 0xf);
  if (*(char *)(param_9 + 0x15) == '\0') {
    if (DAT_8053d950 == (int *)0x0) {
      DAT_8053d950 = FUN_8028a0d4((uint)*(ushort *)(DAT_80570e00 + 8));
      pcVar3 = FUN_80291074;
      DAT_8053d938 = param_9;
      uVar1 = FUN_802a27b4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (byte *)(param_10 + 8),DAT_8053d950,(uint)*(ushort *)(DAT_80570e00 + 8),
                           FUN_80291074,param_13,param_14,param_15,param_16);
      uVar6 = CONCAT13((char)((uint)uVar6 >> 0x18),CONCAT12((char)uVar1,(short)uVar6));
      param_12 = pcVar3;
      if ((uVar1 & 0xff) != 0) {
        if (4 < DAT_80571b80) {
          FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                       s_bta_hh_start_sdp__HID_HostGetSDP_80392bf0,uVar1 & 0xff,pcVar3,param_13,
                       param_14,param_15,param_16,uVar6);
          param_12 = pcVar3;
        }
        uVar6 = 0x70000;
        param_1 = FUN_8028d9f0((int *)&DAT_8053d950);
      }
    }
    if ((char)((uint)uVar6 >> 0x10) != '\0') {
      FUN_80292870(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x1707,
                   (int)(auStackY_1c + 5),param_12,param_13,param_14,param_15,param_16);
    }
  }
  else {
    uVar6 = CONCAT13(uVar4,(uint3)(ushort)in_stack_ffffffe8);
    if (4 < DAT_80571b80) {
      param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                             s_bta_hh_start_sdp___skip_SDP_for_k_80392bc0,(uint)bVar5,param_12,
                             param_13,param_14,param_15,param_16,uVar6);
    }
    bVar5 = (byte)((uint)uVar6 >> 0x18);
    if (*(char *)(param_9 + 0x16) == -1) {
      cVar2 = FUN_802a2e70(param_9 + 8,(uint)*(ushort *)(param_9 + 0xe),auStackY_1c + 4);
      uVar1 = (uint)bVar5 << 0x18;
      param_1 = extraout_f1;
      if (cVar2 == '\0') {
        param_12 = (undefined *)0x0;
        param_13 = (uint)*(byte *)(param_9 + 0x13);
        param_14 = (uint)*(byte *)(param_9 + 0x15);
        param_1 = FUN_80292f80(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,(uint)bVar5,*(ushort *)(param_9 + 0xe),(ushort *)0x0,param_13
                               ,param_14,param_15,param_16);
        (&DAT_8053d93c)[uVar1 >> 0x18] = *(undefined1 *)(param_9 + 0x12);
      }
    }
    FUN_80292870(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x1707,
                 (int)(auStackY_1c + 5),param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
