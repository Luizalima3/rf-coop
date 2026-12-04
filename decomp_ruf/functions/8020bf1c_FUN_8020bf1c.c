// ===== 8020bf1c FUN_8020bf1c =====

bool FUN_8020bf1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  uint uVar1;
  
  if (*(int *)(param_9 + 8) != -1) {
    param_1 = FUN_8020bf8c(param_9);
  }
  uVar1 = FUN_8020bfd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,(uint *)param_9);
  if (uVar1 != 0) {
    *(int *)(param_9 + 8) = param_10;
  }
  return uVar1 != 0;
}
