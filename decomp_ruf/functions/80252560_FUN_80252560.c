// ===== 80252560 FUN_80252560 =====

int FUN_80252560(int param_1)

{
  return (*(uint *)(param_1 + 8) & 0x3ff) + 1;
}
