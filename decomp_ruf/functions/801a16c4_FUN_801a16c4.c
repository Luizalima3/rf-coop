// ===== 801a16c4 FUN_801a16c4 =====

void FUN_801a16c4(int param_1)

{
  if (*(int *)(param_1 + 0xf68) != 0) {
    FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    *(undefined4 *)(param_1 + 0xf68) = 0;
  }
  return;
}
