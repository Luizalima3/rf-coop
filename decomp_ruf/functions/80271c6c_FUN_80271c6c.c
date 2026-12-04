// ===== 80271c6c FUN_80271c6c =====

void FUN_80271c6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  
  if (param_9 < 0) {
    iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    (**(code **)(param_10 + 4))(iVar1,param_10);
  }
  else {
    **(int **)(param_10 + 8) = param_9;
    *(undefined1 *)(*(int *)(param_10 + 8) + 0x89) = 2;
    *(undefined1 *)(*(int *)(param_10 + 8) + 0x8a) = 1;
    (**(code **)(param_10 + 4))(0);
  }
  return;
}
