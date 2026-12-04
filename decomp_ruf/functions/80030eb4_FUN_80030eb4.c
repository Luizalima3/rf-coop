// ===== 80030eb4 FUN_80030eb4 =====

undefined4 FUN_80030eb4(int param_1)

{
  if (param_1 == 1) {
    return 0x98;
  }
  if (param_1 < 1) {
    if (-1 < param_1) {
      return 0x68;
    }
  }
  else if (param_1 < 3) {
    return 200;
  }
  return 0;
}
