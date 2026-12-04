// ===== 801c0998 FUN_801c0998 =====

undefined4 FUN_801c0998(int param_1,int param_2)

{
  if (param_2 < 0) {
    return *(undefined4 *)(param_1 + 0xbc);
  }
  if (param_2 == 8) {
    return 8;
  }
  return *(undefined4 *)(param_1 + param_2 * 4 + 0x9c);
}
