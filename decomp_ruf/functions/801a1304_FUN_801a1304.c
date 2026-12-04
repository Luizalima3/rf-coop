// ===== 801a1304 FUN_801a1304 =====

void FUN_801a1304(int param_1)

{
  if (*(int *)(param_1 + 0xf68) != 0) {
    FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    *(undefined4 *)(param_1 + 0xf68) = 0;
  }
  thunk_FUN_8007e848(param_1);
  DAT_80571338 = DAT_80571338 + -1;
  return;
}
