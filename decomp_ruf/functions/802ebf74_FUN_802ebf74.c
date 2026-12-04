// ===== 802ebf74 FUN_802ebf74 =====

int FUN_802ebf74(int param_1)

{
  return *(int *)(param_1 + 0x40) + (*(uint *)(param_1 + 0x38) >> 0x1c) * 0x1c;
}
