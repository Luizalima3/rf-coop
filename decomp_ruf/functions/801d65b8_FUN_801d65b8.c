// ===== 801d65b8 FUN_801d65b8 =====

undefined4 FUN_801d65b8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_801d66ec(param_1);
  *(undefined4 *)(param_1 + 0x294) = uVar1;
  return 1;
}
