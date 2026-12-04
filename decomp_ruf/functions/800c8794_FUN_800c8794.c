// ===== 800c8794 FUN_800c8794 =====

undefined4 FUN_800c8794(int param_1,int param_2)

{
  if (param_2 != -1) {
    return *(undefined4 *)(param_1 + param_2 * 0x60 + 0x20);
  }
  if (DAT_8049912e == '\x1e') {
    return 0x60;
  }
  return 0x61;
}
