// ===== 802aefec FUN_802aefec =====

void FUN_802aefec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,byte *param_11,uint param_12,undefined4 param_13,
                 undefined *param_14,uint param_15,uint param_16)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar5 = (uint)*param_11;
  if (param_10 == 0) {
    pbVar4 = param_11;
    puVar2 = FUN_802acd40(param_9,uVar5);
    if (puVar2 != (undefined1 *)0x0) {
      bVar1 = puVar2[0x69];
      if ((bVar1 & 1) != 0) {
        puVar2[0x69] = bVar1 & 0xfe;
        uVar6 = FUN_802b16fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)puVar2,(uint)bVar1,pbVar4,param_12,param_13,param_14,param_15,
                             param_16);
        FUN_802aba98(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar5,
                     (undefined *)(uint)*(ushort *)(param_11 + 0xe),(undefined *)(uint)param_11[10],
                     (undefined *)(uint)param_11[0x11],param_14,param_15,param_16);
      }
    }
  }
  else if (*(char *)(param_9 + 0x6c) == '\x06') {
    uVar3 = 0;
    uVar6 = FUN_802afe64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         uVar5,0,param_12,param_13,(uint)param_14,param_15,param_16);
    if (1 < DAT_8054161c) {
      FUN_8028cc54(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                   s_______MX_PN_while_disconnecting___80397740,uVar3,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    FUN_802ab8e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar5,
                 (uint)*(ushort *)(param_11 + 0xe),(uint)param_11[10],(uint)param_11[0x11],
                 (uint)param_14,param_15,param_16);
  }
  return;
}
