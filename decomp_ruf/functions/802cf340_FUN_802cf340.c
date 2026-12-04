// ===== 802cf340 FUN_802cf340 =====

int FUN_802cf340(int param_1)

{
  return *(int *)(param_1 + 0x58) + (*(uint *)(param_1 + 0x4c) >> 0x17 & 0x1e0);
}
