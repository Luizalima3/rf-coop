// ===== 80305b4c FUN_80305b4c =====

void FUN_80305b4c(int param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  puVar3 = *(undefined4 **)(param_1 + 4);
  while (puVar3 != (undefined4 *)(param_1 + 4)) {
    puVar2 = (undefined4 *)*puVar3;
    FUN_802f6560(puVar3 + -0x3a);
    puVar3 = puVar2;
  }
  FUN_80305d58();
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
