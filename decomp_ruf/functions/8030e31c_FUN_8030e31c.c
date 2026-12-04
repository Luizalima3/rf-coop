// ===== 8030e31c FUN_8030e31c =====

void FUN_8030e31c(int param_1)

{
  undefined4 *puVar1;
  
  FUN_8022c2b0();
  puVar1 = *(undefined4 **)(param_1 + 8);
  while (puVar1 != (undefined4 *)(param_1 + 8)) {
    puVar1 = (undefined4 *)*puVar1;
    FUN_8030ce28();
  }
  FUN_8022c2d8();
  return;
}
