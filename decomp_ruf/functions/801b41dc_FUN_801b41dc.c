// ===== 801b41dc FUN_801b41dc =====

void FUN_801b41dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  
  if (*(int *)(param_9 + 0x24) != 0) {
    *(undefined4 *)(param_9 + 0x24) = 0;
    uVar2 = (**(code **)(*(int *)(param_9 + 0x6c) + 0x18))();
    if (*(int *)(param_9 + 0x28) != 0) {
      FUN_801b52a0(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x28),extraout_r4,param_11,param_12,param_13,param_14,param_15
                   ,param_16);
      iVar1 = *(int *)(param_9 + 0x28);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0x28) + 8))(iVar1,1);
      }
      *(undefined4 *)(param_9 + 0x28) = 0;
    }
    FUN_800f8388((undefined4 *)(param_9 + 0x2c));
  }
  return;
}
