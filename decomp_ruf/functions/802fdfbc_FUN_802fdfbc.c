// ===== 802fdfbc FUN_802fdfbc =====

undefined2 * FUN_802fdfbc(int param_1,int param_2)

{
  if (param_2 < 0x10) {
    return (undefined2 *)(param_1 + param_2 * 2 + 0x15c);
  }
  if (param_2 < 0x20) {
    return &DAT_805486c8 + param_2 + -0x10;
  }
  return (undefined2 *)0x0;
}
