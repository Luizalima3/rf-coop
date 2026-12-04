// ===== 802facac FUN_802facac =====

undefined4 * FUN_802facac(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  FUN_8022c2b0();
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    FUN_8022c2d8();
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *param_1 = *puVar1;
    FUN_8022c2d8();
  }
  return puVar1;
}
