// ===== 8030e26c FUN_8030e26c =====

void FUN_8030e26c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_9 + 8);
  while (puVar1 != (undefined4 *)(param_9 + 8)) {
    puVar2 = (undefined4 *)*puVar1;
    param_1 = FUN_8030b7d0((int)(puVar1 + -0x45));
    puVar1 = puVar2;
  }
  puVar1 = *(undefined4 **)(param_9 + 8);
  while (puVar1 != (undefined4 *)(param_9 + 8)) {
    puVar1 = (undefined4 *)*puVar1;
    param_1 = FUN_8030b86c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8022c2b0();
  puVar1 = *(undefined4 **)(param_9 + 8);
  while (puVar1 != (undefined4 *)(param_9 + 8)) {
    puVar1 = (undefined4 *)*puVar1;
    FUN_8030ba84();
  }
  FUN_8022c2d8();
  return;
}
