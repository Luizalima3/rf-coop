// ===== 801a9e70 FUN_801a9e70 =====

void FUN_801a9e70(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined8 uVar1;
  
  *(float *)(param_9 + 0x9e0) = FLOAT_80575a28;
  uVar1 = FUN_80069bb8(param_9);
  if (*(int *)(param_9 + 0x9e4) == 0) {
    FUN_8006a8d8(param_9,param_9 + 0x9bc,*(int *)(param_9 + 0x9e8),*(int *)(param_9 + 0x9ec),1);
  }
  else {
    FUN_8006a420(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_9 + 0x9bc,*(int *)(param_9 + 0x9e8),*(int *)(param_9 + 0x9ec),1);
  }
  if (((*(int *)(param_9 + 0x9f8) != 0) && (*(int *)(param_9 + 0x9f0) == 2)) &&
     (DAT_80499178 = DAT_80499178 + -1, DAT_80499178 < 0)) {
    DAT_80499178 = 0;
  }
  *(undefined4 *)(param_9 + 0x9f0) = 0;
  *(undefined4 *)(param_9 + 0x9f8) = 0;
  return;
}
