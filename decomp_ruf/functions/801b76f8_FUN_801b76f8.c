// ===== 801b76f8 FUN_801b76f8 =====

undefined4
FUN_801b76f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  
  uVar2 = 1;
  iVar1 = FUN_800f857c((int *)(param_9 + 0x30),1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_9 + 0x2c) != 0) {
      param_1 = FUN_8012ceb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(param_9 + 0x2c),uVar2,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      uVar2 = extraout_r4;
    }
    if (*(int *)(param_9 + 0x28) != 0) {
      FUN_8012c6b4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x28),uVar2,param_11,param_12,param_13,param_14,param_15,
                   param_16);
    }
    if ((*(int *)(param_9 + 0x2c) != 0) && (*(int *)(param_9 + 0x28) != 0)) {
      iVar1 = FUN_8012d6e0(*(int *)(param_9 + 0x2c));
      FUN_8012c8b4(*(int *)(param_9 + 0x28),iVar1);
    }
    FUN_801b7550(param_9);
    uVar2 = 1;
  }
  return uVar2;
}
