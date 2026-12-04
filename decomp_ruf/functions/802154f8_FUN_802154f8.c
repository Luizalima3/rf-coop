// ===== 802154f8 FUN_802154f8 =====

undefined4 FUN_802154f8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3dc) = param_2;
  return 1;
}
