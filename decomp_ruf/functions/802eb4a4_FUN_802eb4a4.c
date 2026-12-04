// ===== 802eb4a4 FUN_802eb4a4 =====

byte FUN_802eb4a4(int param_1)

{
  return (*(byte *)(param_1 + 3) >> 2 & 1) + 1 & 1;
}
