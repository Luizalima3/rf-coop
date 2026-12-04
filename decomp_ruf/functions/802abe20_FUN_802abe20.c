// ===== 802abe20 FUN_802abe20 =====

void FUN_802abe20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 *param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,int param_16)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  uVar8 = FUN_80255a0c();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  uVar5 = (uint)uVar8;
  puVar6 = param_11;
  uVar7 = param_12;
  uVar8 = extraout_f1;
  puVar4 = FUN_802acd40(iVar3,uVar5);
  if (3 < DAT_8054161c) {
    uVar8 = FUN_8028cc54(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                         s_PORT_PortNegInd_80396d10,puVar6,uVar7,param_13,param_14,param_15,param_16
                         ,in_stack_ffffffe8);
  }
  if (puVar4 == (undefined1 *)0x0) {
    puVar4 = FUN_802acd94(uVar5);
    if (puVar4 == (undefined1 *)0x0) {
      uRam00000051 = *param_11;
      uRam00000052 = param_11[1];
      uRam00000053 = param_11[2];
      uRam00000054 = param_11[3];
      uRam00000055 = param_11[4];
      uRam00000056 = param_11[5];
      bRam00000057 = param_11[6];
      uRam00000058 = param_11[7];
      uRam00000059 = param_11[8];
      FUN_802afaa0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,uVar5,
                   param_11,0,(uint)bRam00000057,param_14,param_15,param_16);
      goto LAB_802abf58;
    }
    *(undefined1 *)(iVar3 + uVar5 + 0x24) = *puVar4;
  }
  uVar1 = param_11[1];
  puVar4[0x51] = *param_11;
  puVar4[0x52] = uVar1;
  uVar1 = param_11[3];
  puVar4[0x53] = param_11[2];
  puVar4[0x54] = uVar1;
  uVar1 = param_11[5];
  puVar4[0x55] = param_11[4];
  puVar4[0x56] = uVar1;
  bVar2 = param_11[6];
  uVar1 = param_11[7];
  puVar4[0x57] = bVar2;
  puVar4[0x58] = uVar1;
  puVar4[0x59] = param_11[8];
  FUN_802afaa0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,uVar5,param_11,
               param_12,(uint)bVar2,param_14,param_15,param_16);
LAB_802abf58:
  FUN_80255a58();
  return;
}
