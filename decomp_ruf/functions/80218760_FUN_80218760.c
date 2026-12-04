// ===== 80218760 FUN_80218760 =====

int * FUN_80218760(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,float *param_10,undefined1 *param_11)

{
  int *piVar1;
  
  piVar1 = FUN_80212a74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 100),*(int *)(param_9 + 0x68),param_10,param_11);
  if (piVar1 != (int *)0x0) {
    FUN_80218690(param_9,piVar1);
  }
  return piVar1;
}
