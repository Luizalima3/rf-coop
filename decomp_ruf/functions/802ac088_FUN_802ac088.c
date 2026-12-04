// ===== 802ac088 FUN_802ac088 =====

void FUN_802ac088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,byte *param_11,undefined4 param_12,undefined *param_13,
                 uint param_14,uint param_15,uint param_16)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  ushort *puVar6;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  pbVar5 = param_11;
  puVar2 = FUN_802acd40(param_9,param_10);
  if (3 < DAT_8054161c) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                           s_PORT_ControlInd_80396d70,pbVar5,param_12,param_13,param_14,param_15,
                           param_16,in_stack_ffffffe8);
  }
  if (puVar2 != (undefined1 *)0x0) {
    puVar6 = (ushort *)(uint)*param_11;
    uVar3 = FUN_802ace8c((int)puVar2,(uint)(byte)puVar2[0x5f],(uint)puVar6);
    puVar2[0x5f] = *param_11;
    puVar2[0x60] = param_11[1];
    puVar2[0x61] = param_11[2];
    puVar2[0x62] = param_11[3];
    puVar2[99] = param_11[4];
    bVar1 = puVar2[100];
    if ((bVar1 & 1) == 0) {
      param_1 = FUN_802afac0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(puVar2 + 0x6c),(uint)(byte)puVar2[0xd],puVar2 + 0x5a,param_12,
                             param_13,param_14,param_15,param_16);
    }
    else {
      if ((bVar1 & 4) == 0) {
        uVar3 = uVar3 | *(uint *)(puVar2 + 0x88) & 0x200;
      }
      if ((bVar1 & 2) != 0) {
        uVar4 = FUN_802ac85c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                             (uint)bVar1,puVar6,param_12,param_13,param_14,param_15,param_16);
        uVar3 = uVar3 | uVar4;
        param_1 = extraout_f1;
      }
    }
    puVar2[100] = puVar2[100] | 0xc;
    if (param_11[1] != 0) {
      uVar3 = uVar3 | *(uint *)(puVar2 + 0x88) & 0x40;
    }
    if ((uVar3 != 0) && (*(code **)(puVar2 + 0x8c) != (code *)0x0)) {
      param_1 = (**(code **)(puVar2 + 0x8c))(uVar3,*puVar2);
    }
    if (3 < DAT_8054161c) {
      bVar1 = puVar2[0x5f];
      FUN_8028ccb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                   s_PORT_ControlInd_DTR_DSR____d__RT_80396d80,bVar1 & 1,bVar1 >> 1 & 1,
                   bVar1 >> 2 & 1,bVar1 >> 3 & 1,param_15,param_16,in_stack_ffffffe8);
    }
  }
  return;
}
