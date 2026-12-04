// ===== 802ffe00 FUN_802ffe00 =====

int FUN_802ffe00(int param_1,int param_2)

{
  if (param_2 < 0x10) {
    return param_1 + param_2 * 2 + 0xcc;
  }
  return 0;
}
