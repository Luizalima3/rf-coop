// ===== 80252960 FUN_80252960 =====

undefined4 FUN_80252960(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_80576c88 + 0x51c);
  *(undefined4 *)(DAT_80576c88 + 0x51c) = param_1;
  return uVar1;
}
