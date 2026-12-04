// ===== 80271950 FUN_80271950 =====

void FUN_80271950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  uint local_58 [22];
  
  uVar4 = FUN_80255a0c();
  iVar2 = (int)uVar4;
  local_58[0] = 0;
  local_58[1] = 0;
  uVar3 = 0;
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
               (uint *)((ulonglong)uVar4 >> 0x20),param_11,param_12,param_13,param_14,param_15,
               param_16);
  if ((param_13 != 0) || (uVar1 = FUN_80272118((int)local_58), uVar1 == 0)) {
    if (iVar2 == 2) {
      uVar3 = 2;
    }
    else if (iVar2 < 2) {
      if (0 < iVar2) {
        uVar3 = 1;
      }
    }
    else if (iVar2 < 4) {
      uVar3 = 3;
    }
    if (param_12 == 0) {
      FUN_8026e7d0((char *)local_58,uVar3);
    }
    else {
      FUN_8026e898(local_58,uVar3,FUN_80271c6c,param_11);
    }
  }
  FUN_80255a58();
  return;
}
