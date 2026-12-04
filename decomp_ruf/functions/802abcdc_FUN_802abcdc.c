// ===== 802abcdc FUN_802abcdc =====

void FUN_802abcdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 uint param_14,uint param_15,int param_16)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *extraout_r4;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined4 in_stack_ffffffe8;
  
  uVar7 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
  uVar5 = (uint)uVar7;
  uVar4 = param_11;
  uVar6 = param_12;
  uVar7 = extraout_f1;
  puVar2 = FUN_802acd40((int)piVar1,uVar5);
  puVar3 = &DAT_80541208;
  if (3 < DAT_8054161c) {
    uVar6 = param_11;
    param_13 = param_12;
    uVar7 = FUN_8028cc9c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                         s_PORT_DlcEstablishCnf_dlci__d_mtu_80396ce0,uVar5,param_11,param_12,
                         param_14,param_15,param_16,in_stack_ffffffe8);
    puVar3 = extraout_r4;
    uVar4 = uVar5;
  }
  if (puVar2 != (undefined1 *)0x0) {
    if (param_12 == 0) {
      if ((param_11 != 0) && (param_11 < *(ushort *)(puVar2 + 0x14))) {
        *(short *)(puVar2 + 0x14) = (short)param_11;
      }
      uVar7 = FUN_802b1624(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                           puVar3,uVar4,uVar6,param_13,param_14,param_15,param_16);
      if ((*(code **)(puVar2 + 0x8c) != (code *)0x0) && ((*(uint *)(puVar2 + 0x88) & 0x200) != 0)) {
        uVar7 = (**(code **)(puVar2 + 0x8c))(0x200,*puVar2);
      }
      if (*(code **)(puVar2 + 0x90) != (code *)0x0) {
        uVar7 = (**(code **)(puVar2 + 0x90))(0,*puVar2);
      }
      puVar2[2] = 2;
      if ((*(short *)(puVar2 + 4) == 0x1103) || (*(short *)(puVar2 + 4) == 0x1111)) {
        FUN_802af9e4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(puVar2 + 0x6c),(uint)(byte)puVar2[0xd],(undefined1 *)0x0,uVar6,
                     param_13,param_14,param_15,param_16);
      }
      else {
        FUN_802afac0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(puVar2 + 0x6c),(uint)(byte)puVar2[0xd],puVar2 + 0x5a,uVar6,param_13,
                     param_14,param_15,param_16);
      }
    }
    else {
      puVar2[0xe] = 0xc;
      FUN_802ac954(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,0xc,uVar4,
                   uVar6,param_13,param_14,param_15,param_16);
    }
  }
  FUN_80255a58();
  return;
}
