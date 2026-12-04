// ===== 801a9dd4 FUN_801a9dd4 =====

void FUN_801a9dd4(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  if (*(int *)(param_9 + 0x290) == 2) {
    *(undefined4 *)(param_9 + 0x9f0) = 1;
    *(undefined4 *)(param_9 + 0x9f8) = 0;
    FUN_801a9e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  if (*(int *)(param_9 + 0xa08) == 1) {
    *(undefined4 *)(param_9 + 0x9f0) = 1;
    *(undefined4 *)(param_9 + 0x9f8) = 0;
    FUN_801a9e70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  return;
}
