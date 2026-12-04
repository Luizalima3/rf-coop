// ===== 80252574 FUN_80252574 =====

int FUN_80252574(int param_1)

{
  return (*(uint *)(param_1 + 8) >> 10 & 0x3ff) + 1;
}
