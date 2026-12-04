// ===== 802155b0 FUN_802155b0 =====

undefined4 FUN_802155b0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3e0);
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  return uVar1;
}
