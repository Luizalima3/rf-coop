// ===== 801942e0 FUN_801942e0 =====

undefined4
FUN_801942e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_80193ab0(*(int *)(param_9 + 0x1c),&DAT_8033ad4d);
  if (uVar1 != 0) {
    FUN_80193a00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),&DAT_8033ad4d);
    uVar2 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x30),3);
    FUN_80193a4c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),&DAT_8033ad4d,0,param_12,param_13,param_14,param_15,
                 param_16);
    FUN_80194164(*(int *)(param_9 + 0x20));
    *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x10) = 0;
  }
  return 1;
}
