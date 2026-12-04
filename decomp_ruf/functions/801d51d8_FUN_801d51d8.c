// ===== 801d51d8 FUN_801d51d8 =====

void FUN_801d51d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_801d53a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        param_10);
  if (*(int *)(param_9 + 0xc) != 0) {
    (**(code **)(*(int *)(*(int *)(param_9 + 0xc) + 0x74) + 0x14))();
  }
  *(undefined4 **)(param_9 + 0xc) = puVar1;
  (**(code **)(puVar1[0x1d] + 0xc))(puVar1);
  return;
}
