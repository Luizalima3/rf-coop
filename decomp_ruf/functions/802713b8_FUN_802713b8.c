// ===== 802713b8 FUN_802713b8 =====

void FUN_802713b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 int param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 extraout_f1;
  ulonglong uVar2;
  uint local_68 [4];
  uint local_58 [22];
  
  uVar2 = FUN_80255a0c();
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
  FUN_8027231c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_58,
               (uint *)(uVar2 >> 0x20),param_11,param_12,param_13,param_14,param_15,param_16);
  if (((param_14 != 0) || (uVar1 = FUN_80272118((int)local_58), uVar1 == 0)) &&
     ((uVar2 & 0x10) != 0)) {
    local_68[2] = 0;
    local_68[1] = 0;
    local_68[0] = 0;
    FUN_802715b0((uint)uVar2,local_68 + 2,local_68 + 1,local_68);
    if (param_13 == 0) {
      FUN_8026dbf8(local_58,param_11,(char)local_68[2],(char)local_68[1],(char)local_68[0]);
    }
    else {
      FUN_8026dcec(local_58,param_11,(char)local_68[2],(char)local_68[1],(char)local_68[0],
                   FUN_80272990,param_12);
    }
  }
  FUN_80255a58();
  return;
}
