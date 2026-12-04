// ===== 80271dd8 FUN_80271dd8 =====

void FUN_80271dd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  
  if (param_9 == 0) {
    *(undefined1 *)(*(int *)(param_10 + 8) + 0x89) = 7;
    *(undefined1 *)(*(int *)(param_10 + 8) + 0x8a) = 2;
  }
  iVar1 = FUN_802721bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  (**(code **)(param_10 + 4))(iVar1,param_10);
  return;
}
