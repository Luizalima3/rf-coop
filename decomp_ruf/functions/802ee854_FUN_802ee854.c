// ===== 802ee854 FUN_802ee854 =====

byte FUN_802ee854(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  return *(byte *)(*(int *)(param_1 + 8) + 0x18) & 1;
}
