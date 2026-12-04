// ===== 802abb9c FUN_802abb9c =====

void FUN_802abb9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,uint param_10,uint param_11,uint param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *extraout_r4;
  uint uVar3;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = param_11;
  puVar1 = FUN_802acd40((int)param_9,param_10);
  puVar2 = &DAT_80541208;
  if (3 < DAT_8054161c) {
    uVar3 = param_10;
    param_12 = param_11;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                           s_PORT_DlcEstablishInd_dlci__d_mtu_80396cbc,param_10,param_11,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
    puVar2 = extraout_r4;
  }
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = FUN_802acd94(param_10);
    if (puVar1 == (undefined1 *)0x0) {
      FUN_802af86c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   param_10,0,1,param_13,param_14,param_15,param_16);
      return;
    }
    *(undefined1 *)((int)param_9 + param_10 + 0x24) = *puVar1;
  }
  if ((param_11 != 0) && (param_11 < *(ushort *)(puVar1 + 0x14))) {
    *(short *)(puVar1 + 0x14) = (short)param_11;
  }
  uVar4 = FUN_802b1624(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       puVar2,uVar3,param_12,param_13,param_14,param_15,param_16);
  FUN_802af86c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,param_10,
               (uint)*(ushort *)(puVar1 + 0x12),0,param_13,param_14,param_15,param_16);
  if ((*(code **)(puVar1 + 0x8c) != (code *)0x0) && ((*(uint *)(puVar1 + 0x88) & 0x200) != 0)) {
    (**(code **)(puVar1 + 0x8c))(0x200,*puVar1);
  }
  if (*(code **)(puVar1 + 0x90) != (code *)0x0) {
    (**(code **)(puVar1 + 0x90))(0,*puVar1);
  }
  puVar1[2] = 2;
  return;
}
