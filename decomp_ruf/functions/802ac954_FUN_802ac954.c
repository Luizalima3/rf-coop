// ===== 802ac954 FUN_802ac954 =====

void FUN_802ac954(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,uint param_10,undefined4 param_11,uint param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  uint extraout_r4;
  uint uVar2;
  uint extraout_r4_00;
  uint extraout_r4_01;
  uint extraout_r4_02;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar5 = 0;
  uVar3 = (uint)(byte)param_9[2];
  piVar4 = *(int **)(param_9 + 0x6c);
  if ((uVar3 == 1) && (param_9[0xc] != '\0')) {
    if (3 < DAT_8054161c) {
      param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_port_rfc_closed_in_OPENING_state_80396ea4,1,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
      param_10 = extraout_r4;
    }
    uVar6 = FUN_802b16fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)param_9,param_10,uVar3,param_12,param_13,param_14,param_15,param_16);
    param_9[0x68] = 0;
    if (piVar4 != (int *)0x0) {
      bVar1 = param_9[0xd];
      *(undefined1 *)((int)piVar4 + (uint)bVar1 + 0x24) = 0;
      FUN_802b1754(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,
                   (int)piVar4 + (uint)bVar1,uVar3,param_12,param_13,param_14,param_15,param_16);
      *(undefined4 *)(param_9 + 0x6c) = 0;
    }
    param_9[0xd] = param_9[0xd] & 0xfe;
  }
  else {
    uVar2 = param_10;
    if ((uVar3 != 3) && (uVar3 != 0)) {
      uVar2 = (uint)(byte)param_9[0x5f];
      param_12 = (byte)param_9[0xf] | 0x10;
      uVar3 = uVar2 & 0xfffffff4;
      param_9[0xf] = (char)param_12;
      param_9[0x5f] = (char)uVar3;
      uVar5 = FUN_802ace8c((int)param_9,uVar2,uVar3);
      if ((*(uint *)(param_9 + 0x88) & 0x8000) != 0) {
        uVar5 = uVar5 | 0x8000;
      }
    }
    if (3 < DAT_8054161c) {
      uVar3 = (uint)(byte)param_9[2];
      param_12 = uVar5;
      param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_port_rfc_closed_state__d_sending_80396ed0,uVar3,uVar5,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
      uVar2 = extraout_r4_00;
    }
    if ((*(code **)(param_9 + 0x8c) != (code *)0x0) && (uVar5 != 0)) {
      param_1 = (**(code **)(param_9 + 0x8c))(uVar5,*param_9);
      uVar2 = extraout_r4_01;
    }
    if (*(code **)(param_9 + 0x90) != (code *)0x0) {
      param_1 = (**(code **)(param_9 + 0x90))(param_10,*param_9);
      uVar2 = extraout_r4_02;
    }
    param_9[0x68] = 0;
    FUN_802acc64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,uVar2,
                 uVar3,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
