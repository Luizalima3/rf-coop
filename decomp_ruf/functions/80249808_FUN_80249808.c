// ===== 80249808 FUN_80249808 =====

undefined2 FUN_80249808(int param_1)

{
  if (param_1 < -0x387) {
    return 0;
  }
  if (param_1 < 0x3c) {
    return *(undefined2 *)(&DAT_8038d130 + (param_1 + 0x388) * 2);
  }
  return 0xff64;
}
