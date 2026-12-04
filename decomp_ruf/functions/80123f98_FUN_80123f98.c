// ===== 80123f98 FUN_80123f98 =====

void FUN_80123f98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x58),param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  if (*(int *)(param_9 + 0x10) != 0) {
    uVar1 = FUN_801f0ff4(*(int *)(param_9 + 0x10));
    FUN_801f0de8(*(int *)(param_9 + 0x10),1);
    *(undefined4 *)(param_9 + 0x10) = 0;
  }
  FUN_801ebec0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800f8388((undefined4 *)(param_9 + 0x1c));
  return;
}
