// ===== 801b8974 FUN_801b8974 =====

bool FUN_801b8974(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (*(int *)(param_9 + 0x28) != 0) {
    FUN_801b9664(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_801b8870(param_9);
  *(undefined4 *)(DAT_80571398 + 0x1c0) = *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x430);
  iVar1 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  return iVar1 != 0;
}
