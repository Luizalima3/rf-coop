// ===== 800368cc FUN_800368cc =====

undefined4 FUN_800368cc(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_803a4bac;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar1 == param_1) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}
