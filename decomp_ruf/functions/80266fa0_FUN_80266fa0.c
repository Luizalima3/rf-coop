// ===== 80266fa0 FUN_80266fa0 =====

int FUN_80266fa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  int local_8d8;
  int local_8d4;
  int local_8d0 [16];
  undefined1 auStack_890 [2188];
  
  iVar1 = FUN_8026b004();
  if (iVar1 < 1) {
    local_8d4 = -1;
  }
  else {
    iVar1 = FUN_80266d88(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &local_8d4,&local_8d8,param_11,param_12,param_13,param_14,param_15,param_16
                        );
    FUN_80266c88(local_8d8,0);
    iVar2 = FUN_8026afc8();
    if (iVar2 == 0) {
      FUN_802669f4(local_8d8,(undefined1 *)local_8d0,0x40);
      if (0 < local_8d0[0] + -0x40) {
        iVar1 = FUN_8026afc8();
        if (iVar1 == 0) {
          FUN_802669f4(local_8d8,auStack_890,local_8d0[0]);
        }
        else {
          FUN_80266cf8(local_8d4);
          local_8d4 = -1;
        }
      }
    }
    else {
      FUN_80266cf8(iVar1);
      local_8d4 = -1;
    }
  }
  return local_8d4;
}
