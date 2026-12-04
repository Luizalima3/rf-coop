// ===== 802b38b0 FUN_802b38b0 =====

void FUN_802b38b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,int param_10,undefined4 param_11,uint param_12,uint param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  bVar1 = true;
  uVar5 = FUN_8028d290((int *)(param_9 + 8));
  iVar2 = param_10 + (uint)*(ushort *)(param_10 + 4);
  pcVar4 = (char *)(uint)*(byte *)(iVar2 + 8);
  pcVar3 = (char *)(*(ushort *)(param_10 + 2) - 1);
  *(short *)(param_10 + 2) = (short)pcVar3;
  if (pcVar4 == (char *)0x5) {
    if (param_9[0x474] == '\x02') {
      pcVar3 = (char *)((uint)pcVar3 & 0xffff);
      uVar5 = FUN_802b3b38(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar2 + 9,pcVar3,param_12,param_13,param_14,param_15,param_16);
      bVar1 = false;
    }
  }
  else if (pcVar4 < (char *)0x5) {
    if ((pcVar4 == (char *)0x3) && (param_9[0x474] == '\x01')) {
      pcVar3 = (char *)((uint)pcVar3 & 0xffff);
      uVar5 = FUN_802b39f0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           iVar2 + 9,pcVar3,param_12,param_13,param_14,param_15,param_16);
      bVar1 = false;
    }
  }
  else if ((pcVar4 == (char *)0x7) && (param_9[0x474] == '\x03')) {
    pcVar3 = (char *)((uint)pcVar3 & 0xffff);
    uVar5 = FUN_802b3de0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         iVar2 + 9,(uint)pcVar3,param_12,param_13,param_14,param_15,param_16);
    bVar1 = false;
  }
  if (bVar1) {
    if (1 < DAT_80545c50) {
      param_12 = (uint)(byte)param_9[0x474];
      uVar5 = FUN_8028cc84(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                           s_SDP___Unexp__PDU___d_in_state____803979b8,pcVar4,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
      pcVar3 = pcVar4;
    }
    FUN_802b5264(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xfff3,pcVar3
                 ,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
