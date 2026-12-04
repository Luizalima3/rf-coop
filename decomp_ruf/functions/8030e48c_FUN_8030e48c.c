// ===== 8030e48c FUN_8030e48c =====

void FUN_8030e48c(int param_1,byte param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_8022c2b0();
  puVar1 = *(undefined4 **)(param_1 + 8);
  while (puVar2 = puVar1, puVar2 != (undefined4 *)(param_1 + 8)) {
    puVar1 = (undefined4 *)*puVar2;
    if (*(char *)(puVar2 + -0x1e) != '\0') {
      *(byte *)((int)puVar2 + -0x72) = *(byte *)((int)puVar2 + -0x72) | param_2;
    }
  }
  FUN_8022c2d8();
  return;
}
