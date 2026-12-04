// ===== 802ebf8c FUN_802ebf8c =====

int FUN_802ebf8c(int param_1)

{
  return (*(uint *)(param_1 + 0x38) >> 0x1c) * 0x1c +
         *(int *)(param_1 + 0x40) + (*(uint *)(param_1 + 0x38) >> 0x18 & 0xf) * 0x14;
}
