// ===== 802eb490 FUN_802eb490 =====

byte FUN_802eb490(int param_1)

{
  return (*(byte *)(param_1 + 2) >> 2 & 7) + 1 & 7;
}
