// ===== 801b740c FUN_801b740c =====

void FUN_801b740c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar2;
  
  if (*(int *)(param_9 + 0x24) != 0) {
    iVar1 = *(int *)(param_9 + 0x2c);
    *(undefined4 *)(param_9 + 0x24) = 0;
    uVar2 = 0;
    if (iVar1 != 0) {
      param_1 = FUN_8012d034(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                             iVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar1 = *(int *)(param_9 + 0x2c);
      uVar2 = extraout_r4;
      if (iVar1 != 0) {
        param_1 = (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
        uVar2 = extraout_r4_00;
      }
      *(undefined4 *)(param_9 + 0x2c) = 0;
    }
    if (*(int *)(param_9 + 0x28) != 0) {
      FUN_8012c74c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x28),uVar2,param_11,param_12,param_13,param_14,param_15,
                   param_16);
      iVar1 = *(int *)(param_9 + 0x28);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      }
      *(undefined4 *)(param_9 + 0x28) = 0;
    }
    FUN_8012db64();
    FUN_800f8388((undefined4 *)(param_9 + 0x30));
  }
  return;
}
