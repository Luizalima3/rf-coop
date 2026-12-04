// ===== 802ca420 FUN_802ca420 =====

undefined4 FUN_802ca420(int param_1)

{
  if (*(int *)(param_1 + 0x14) == 0x12) {
    return *(undefined4 *)(param_1 + 0xb8);
  }
  return 0xffffffff;
}
