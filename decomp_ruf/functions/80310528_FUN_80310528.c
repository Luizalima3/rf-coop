// ===== 80310528 FUN_80310528 =====

void FUN_80310528(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (param_2 == 2) {
    FUN_802f8588(param_1);
  }
  *(undefined4 *)(param_3 + 0x130) = 0;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
