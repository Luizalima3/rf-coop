// ===== 802155c4 FUN_802155c4 =====

undefined4 FUN_802155c4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3e4);
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  return uVar1;
}
