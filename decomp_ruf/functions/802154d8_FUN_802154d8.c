// ===== 802154d8 FUN_802154d8 =====

undefined4 FUN_802154d8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3d8) = param_2;
  return 1;
}
