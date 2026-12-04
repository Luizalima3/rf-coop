// ===== 802ed5e4 FUN_802ed5e4 =====

void FUN_802ed5e4(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)(param_1 + 8);
      puVar1 = (undefined4 *)*puVar1) {
    if (*(char *)((int)puVar1 + 0xe) == '\0') {
      (**(code **)(*(int *)puVar1[2] + 0x20))((int *)puVar1[2],*(undefined2 *)(puVar1 + 3),param_1);
    }
  }
  return;
}
