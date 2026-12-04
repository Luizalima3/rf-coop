// ===== 802b5444 FUN_802b5444 =====

void FUN_802b5444(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  undefined8 uVar7;
  undefined4 in_stack_ffffffe8;
  
  iVar3 = param_10 + (uint)*(ushort *)(param_10 + 4);
  puVar6 = (ushort *)((byte *)(iVar3 + 8) + *(ushort *)(param_10 + 2));
  uVar7 = FUN_8028d220((int *)(param_9 + 8),5,0x1e);
  uVar1 = (uint)*(ushort *)(iVar3 + 0xb);
  uVar5 = (uint)*(byte *)(iVar3 + 8);
  uVar2 = (uint)*(ushort *)(iVar3 + 9);
  if (puVar6 < (ushort *)(iVar3 + uVar1 + 0xd)) {
    FUN_802b65b4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,4,
                 (undefined1 *)0x0,param_13,param_14,param_15,param_16);
  }
  else if (uVar5 == 4) {
    FUN_802b59a8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,uVar1,
                 (byte *)(iVar3 + 0xd),puVar6);
  }
  else {
    if (uVar5 < 4) {
      if (uVar5 == 2) {
        FUN_802b5598(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                     uVar1,(byte *)(iVar3 + 0xd),puVar6,param_14,param_15,param_16);
        return;
      }
    }
    else if (uVar5 == 6) {
      FUN_802b5d38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,uVar1
                   ,(byte *)(iVar3 + 0xd),puVar6,param_14,param_15,param_16);
      return;
    }
    uVar4 = 0;
    uVar7 = FUN_802b65b4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2
                         ,3,(undefined1 *)0x0,param_13,param_14,param_15,param_16);
    if (1 < DAT_80545c50) {
      FUN_8028cc6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                   s_SDP___server_got_unknown_PDU__0x_80397e78,uVar5,uVar4,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  return;
}
