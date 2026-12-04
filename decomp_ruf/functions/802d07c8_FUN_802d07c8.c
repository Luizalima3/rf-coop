// ===== 802d07c8 FUN_802d07c8 =====

void FUN_802d07c8(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 0x1c); puVar1 != (undefined4 *)(param_1 + 0x1c);
      puVar1 = (undefined4 *)*puVar1) {
    if (*(char *)((int)puVar1 + 0xe) == '\0') {
      (**(code **)(*(int *)puVar1[2] + 0x1c))((int *)puVar1[2],*(undefined2 *)(puVar1 + 3),param_1);
    }
  }
  return;
}
