// ===== 8011a35c FUN_8011a35c =====

void FUN_8011a35c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  float local_28 [3];
  float local_1c [6];
  
  if (*(short *)(param_9 + 0xd4) != 0x2e8) {
    if (*(int *)(param_9 + 0x3c8) == 1) {
      FUN_80100db8(local_1c,*(undefined4 *)(param_9 + 0x3b8));
      if ((double)local_1c[0] < (double)FLOAT_805741c8) {
        *(undefined4 *)(param_9 + 0x3c8) = 2;
        uVar1 = FUN_800ff574((double)local_1c[0],param_2,param_3,param_4,param_5,param_6,param_7,
                             param_8);
        FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    else if (*(int *)(param_9 + 0x3c8) == 2) {
      FUN_80100db8(local_28,*(undefined4 *)(param_9 + 0x3b8));
      if ((double)FLOAT_805741c8 <= (double)local_28[0]) {
        *(undefined4 *)(param_9 + 0x3c8) = 1;
        uVar1 = FUN_800ff574((double)local_28[0],param_2,param_3,param_4,param_5,param_6,param_7,
                             param_8);
        FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
  }
  return;
}
