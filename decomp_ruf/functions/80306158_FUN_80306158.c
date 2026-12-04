// ===== 80306158 FUN_80306158 =====

void FUN_80306158(int *param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  uVar1 = param_1[10];
  if ((int)param_2 <= (int)uVar1) {
    uVar1 = param_2 & ~((int)param_2 >> 0x1f);
  }
  param_1[9] = uVar1;
  while (param_1[9] < *param_1) {
    (**(code **)(*(int *)(param_1[4] + -0xf0) + 0x10))();
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  return;
}
