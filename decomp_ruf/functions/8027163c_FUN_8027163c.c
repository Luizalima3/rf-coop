// ===== 8027163c FUN_8027163c =====

int FUN_8027163c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint *param_9,int param_10,int param_11,int param_12,int param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint local_60;
  uint local_5c;
  uint local_58 [18];
  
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
  local_58[0x10] = 0;
  local_58[0x11] = 0;
  FUN_8027231c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58 + 2,param_9,
               param_11,param_12,param_13,param_14,param_15,param_16);
  if ((param_13 == 0) && (iVar1 = FUN_8027214c((int)(local_58 + 2)), iVar1 != 0)) {
    iVar1 = -0x66;
  }
  else if (param_12 == 0) {
    local_58[1] = 0;
    local_58[0] = 0;
    local_5c = 0;
    local_60 = 0;
    iVar1 = FUN_8026e07c(local_58 + 2,param_10,(undefined2 *)(param_10 + 4),local_58 + 1,local_58,
                         &local_5c,&local_60);
    if (iVar1 == 0) {
      FUN_8027155c((byte *)(param_10 + 7),local_58[0],local_5c,local_60);
      *(char *)(param_10 + 6) = (char)local_58[1];
    }
  }
  else {
    iVar1 = FUN_8026e1d4(local_58 + 2,param_10,param_10 + 4,param_11 + 0x20,param_11 + 0x24,
                         param_11 + 0x28,param_11 + 0x2c,FUN_80271790,param_11);
  }
  return iVar1;
}
