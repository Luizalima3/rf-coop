// ===== 802a8688 FUN_802a8688 =====

void FUN_802a8688(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  iVar1 = param_9 + (uint)*(ushort *)(param_9 + 4);
  uVar3 = CONCAT11(*(undefined1 *)(iVar1 + 9),*(undefined1 *)(iVar1 + 8)) & 0xfff;
  puVar2 = FUN_802a9a34(uVar3);
  if (puVar2 == (undefined1 *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___rcvd_segment_complete__u_803967b0,uVar3,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    FUN_8028a35c(param_9);
  }
  else if (*(int *)(puVar2 + 4) == 4) {
    *(undefined2 *)(param_9 + 6) = 0;
    uVar4 = FUN_8028a8b8((int *)(puVar2 + 0x44),param_9);
    puVar2[0x40] = 0;
    FUN_802a7e04(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,0,0,param_12,
                 param_13,param_14,param_15,param_16);
  }
  else {
    FUN_8028a35c(param_9);
  }
  return;
}
