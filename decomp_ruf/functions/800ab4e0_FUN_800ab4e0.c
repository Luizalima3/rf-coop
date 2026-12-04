// ===== 800ab4e0 FUN_800ab4e0 =====

void FUN_800ab4e0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046b7e4;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)puVar2[2] + 0x98))();
    puVar2 = puVar1;
  }
  return;
}
