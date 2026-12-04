// ===== 8004c630 FUN_8004c630 =====

undefined4 FUN_8004c630(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == -1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(DAT_803c62cc + param_1 * 8);
  }
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  return *puVar1;
}
