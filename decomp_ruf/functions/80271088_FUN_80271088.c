// ===== 80271088 FUN_80271088 =====

int FUN_80271088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,undefined4 param_10,int param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  uint local_58 [19];
  
  iVar2 = param_11;
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    *(undefined4 *)(param_11 + 4) = param_10;
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    local_58[4] = 0;
    local_58[5] = 0;
    local_58[6] = 0;
    local_58[7] = 0;
    local_58[8] = 0;
    local_58[9] = 0;
    local_58[10] = 0;
    local_58[0xb] = 0;
    local_58[0xc] = 0;
    local_58[0xd] = 0;
    local_58[0xe] = 0;
    local_58[0xf] = 0;
    FUN_8027231c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58,param_9,
                 iVar2,param_12,param_13,param_14,param_15,param_16);
    iVar2 = FUN_8026e3e0(local_58,FUN_80272990,param_11);
    iVar2 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  }
  return iVar2;
}
