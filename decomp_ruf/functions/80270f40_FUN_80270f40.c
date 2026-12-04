// ===== 80270f40 FUN_80270f40 =====

int FUN_80270f40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint local_48 [17];
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    local_48[4] = 0;
    local_48[5] = 0;
    local_48[6] = 0;
    local_48[7] = 0;
    local_48[8] = 0;
    local_48[9] = 0;
    local_48[10] = 0;
    local_48[0xb] = 0;
    local_48[0xc] = 0;
    local_48[0xd] = 0;
    local_48[0xe] = 0;
    local_48[0xf] = 0;
    uVar3 = FUN_8027231c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_48,
                         param_9,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar1 = FUN_80272118((int)local_48);
    if (uVar1 == 0) {
      iVar2 = FUN_8026e308((char *)local_48);
    }
    else {
      iVar2 = -0x66;
    }
    iVar2 = FUN_802721bc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}
