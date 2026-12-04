// ===== 80266d5c FUN_80266d5c =====

undefined * FUN_80266d5c(int param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if ((-1 < param_1) && (param_1 < 3)) {
    puVar1 = &DAT_80500d40 + param_1 * 0x890;
  }
  return puVar1;
}
