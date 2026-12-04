// ===== 802ac2c4 FUN_802ac2c4 =====

void FUN_802ac2c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = param_11;
  puVar1 = FUN_802acd40(param_9,param_10);
  uVar3 = 0;
  if (3 < DAT_8054161c) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                 s_PORT_LineStatusInd_80396dd0,uVar2,param_12,param_13,param_14,param_15,param_16,
                 in_stack_ffffffe8);
  }
  if (puVar1 != (undefined1 *)0x0) {
    puVar1[0xf] = puVar1[0xf] | (byte)param_11;
    if ((param_11 & 2) != 0) {
      uVar3 = 0x2000;
    }
    if ((param_11 & 1) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((param_11 & 0xfc) != 0) {
      uVar3 = uVar3 | 0x80;
    }
    if ((*(code **)(puVar1 + 0x8c) != (code *)0x0) && ((*(uint *)(puVar1 + 0x88) & uVar3) != 0)) {
      (**(code **)(puVar1 + 0x8c))(*(uint *)(puVar1 + 0x88) & uVar3,*puVar1);
    }
  }
  return;
}
