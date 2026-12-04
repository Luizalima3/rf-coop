// ===== 80307e90 FUN_80307e90 =====

void FUN_80307e90(int *param_1)

{
  undefined *puVar1;
  
  (**(code **)(*param_1 + 0x10))();
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(char *)(param_1 + 0x47) == '\0') {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else {
    param_1[0x208] = 0;
    FUN_802fabdc(param_1 + 0x67,param_1 + 0x68,0x680);
    *(undefined1 *)(param_1 + 0x47) = 0;
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return;
}
