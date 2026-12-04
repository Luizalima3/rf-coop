// ===== 80308558 FUN_80308558 =====

void FUN_80308558(int param_1,int param_2)

{
  undefined *puVar1;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  *(char *)(param_1 + 0x123) = (char)param_2;
  if (param_2 != 0) {
    *(undefined1 *)(param_1 + 0x125) = 1;
  }
  FUN_80309d30();
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
