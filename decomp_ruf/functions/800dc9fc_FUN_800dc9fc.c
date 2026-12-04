// ===== 800dc9fc FUN_800dc9fc =====

void FUN_800dc9fc(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(puVar1[1] + 0x14))(puVar1);
  }
  return;
}
