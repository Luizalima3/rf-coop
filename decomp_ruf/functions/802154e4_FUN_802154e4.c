// ===== 802154e4 FUN_802154e4 =====

undefined4 FUN_802154e4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3d8);
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  return uVar1;
}
