// ===== 802b39f0 FUN_802b39f0 =====

void FUN_802b39f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,int param_10,undefined4 param_11,undefined4 param_12,uint param_13,
                 uint param_14,undefined4 param_15,undefined4 param_16)

{
  byte *pbVar1;
  ushort *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  undefined4 in_stack_fffffff8;
  
  pbVar4 = (byte *)(param_10 + 8);
  uVar6 = (uint)*(ushort *)(param_9 + 0x46c);
  uVar3 = uVar6 + *(ushort *)(param_10 + 6);
  uVar5 = uVar3 & 0xffff;
  *(short *)(param_9 + 0x46c) = (short)uVar3;
  if (uVar5 == 0) {
    if (1 < DAT_80545c50) {
      param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001
                             ,s_SDP___Rcvd_ServiceSearchRsp__no_m_803979e0,pbVar4,0,param_13,
                             param_14,uVar6,param_16,in_stack_fffffff8);
    }
    FUN_802b5264(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xfff0,
                 pbVar4,uVar5,param_13,param_14,uVar6,param_16);
  }
  else {
    if (DAT_80545c4e < uVar5) {
      *(ushort *)(param_9 + 0x46c) = DAT_80545c4e;
    }
    for (; (uVar6 & 0xffff) < (uint)*(ushort *)(param_9 + 0x46c); uVar6 = uVar6 + 1) {
      pbVar1 = pbVar4 + 1;
      puVar2 = (ushort *)(pbVar4 + 2);
      param_14 = (uint)*pbVar4 * 0x1000000;
      param_13 = (uint)pbVar4[3];
      pbVar4 = pbVar4 + 4;
      uVar5 = param_14 + (uint)*pbVar1 * 0x10000;
      *(uint *)(param_9 + (uVar6 & 0xffff) * 4 + 0x418) = uVar5 + *puVar2;
    }
    uVar3 = (uint)*pbVar4;
    if (uVar3 == 0) {
      param_9[0x474] = '\x02';
      FUN_802b3b38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                   (char *)0x0,uVar5,param_13,param_14,uVar6,param_16);
    }
    else if (uVar3 < 0x11) {
      FUN_802b374c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,
                   (uint)(pbVar4 + 1),uVar5,param_13,param_14,uVar6,param_16);
    }
    else {
      FUN_802b5264(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,5,pbVar4,
                   uVar5,param_13,param_14,uVar6,param_16);
    }
  }
  return;
}
