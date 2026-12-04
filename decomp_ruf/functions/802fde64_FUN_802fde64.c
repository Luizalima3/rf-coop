// ===== 802fde64 FUN_802fde64 =====

undefined4 FUN_802fde64(int param_1,int param_2)

{
  if (param_2 < 0x10) {
    return *(undefined4 *)(param_1 + param_2 * 4 + 0x11c);
  }
  return 0;
}
