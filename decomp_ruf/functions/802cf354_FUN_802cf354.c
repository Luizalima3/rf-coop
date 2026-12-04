// ===== 802cf354 FUN_802cf354 =====

int FUN_802cf354(int param_1)

{
  return (*(uint *)(param_1 + 0x4c) >> 0x17 & 0x1e0) +
         *(int *)(param_1 + 0x58) + (*(uint *)(param_1 + 0x4c) >> 0x18 & 0xf) * 0x14;
}
