// ===== 8028a4cc FUN_8028a4cc =====

undefined2 FUN_8028a4cc(int param_1)

{
  if ((param_1 - 8U & 1) != 0) {
    return 0;
  }
  if (*(byte *)(param_1 + -4) < 9) {
    return (&DAT_80539a90)[(uint)*(byte *)(param_1 + -4) * 8];
  }
  return 0;
}
