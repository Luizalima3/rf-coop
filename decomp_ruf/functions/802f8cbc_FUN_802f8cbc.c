// ===== 802f8cbc FUN_802f8cbc =====

undefined4
FUN_802f8cbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,uint param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_9 + 0x124);
  if (param_11 < uVar3) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_80234ea0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x14c,param_10,uVar3,*(uint *)(param_9 + 0x120),2,param_14,
                         param_15,param_16);
    if (uVar2 == uVar3) {
      FUN_80301aec(param_9 + 0x108,param_10);
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
