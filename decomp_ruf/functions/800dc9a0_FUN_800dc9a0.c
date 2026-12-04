// ===== 800dc9a0 FUN_800dc9a0 =====

void FUN_800dc9a0(undefined8 param_1,int param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_2 + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(puVar1[1] + 0x18))(param_1,puVar1);
  }
  return;
}
