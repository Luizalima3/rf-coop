// ===== 8025294c FUN_8025294c =====

undefined4 FUN_8025294c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_80576c88 + 0x518);
  *(undefined4 *)(DAT_80576c88 + 0x518) = param_1;
  return uVar1;
}
