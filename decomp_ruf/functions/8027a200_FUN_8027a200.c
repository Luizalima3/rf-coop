// ===== 8027a200 FUN_8027a200 =====

undefined4 FUN_8027a200(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  FUN_80284b24();
  FUN_8022c2b0();
  uVar1 = *(undefined4 *)((&DAT_8050b950)[param_1] + 0x8a8);
  *(undefined4 *)((&DAT_8050b950)[param_1] + 0x8a8) = param_2;
  FUN_8022c2d8();
  return uVar1;
}
