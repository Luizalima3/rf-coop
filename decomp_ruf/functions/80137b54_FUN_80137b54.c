// ===== 80137b54 FUN_80137b54 =====

void FUN_80137b54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  code *pcVar1;
  
  pcVar1 = (code *)param_11;
  if (*(int *)(param_9 + 0x34) != 0) {
    param_12 = 0;
    pcVar1 = FUN_80122258;
    param_1 = FUN_80255794(*(int *)(param_9 + 0x34),FUN_801617b8,FUN_80122258,0);
    *(undefined4 *)(param_9 + 0x34) = 0;
    param_10 = extraout_r4;
  }
  if (*(int *)(param_9 + 0x1bc) != 0) {
    param_12 = 0;
    pcVar1 = FUN_80122258;
    param_1 = FUN_80255794(*(int *)(param_9 + 0x1bc),FUN_801617b8,FUN_80122258,0);
    *(undefined4 *)(param_9 + 0x1bc) = 0;
    param_10 = extraout_r4_00;
  }
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x1b0),param_10,(char *)pcVar1,param_12,param_13,param_14,
               param_15,param_16);
  return;
}
