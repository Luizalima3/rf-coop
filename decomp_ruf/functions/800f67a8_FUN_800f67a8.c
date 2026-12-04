// ===== 800f67a8 FUN_800f67a8 =====

void FUN_800f67a8(int param_1)

{
  if (*(int *)(param_1 + 0x16c) == 0) {
    *(undefined4 *)(param_1 + 0x16c) = 1;
    FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),6);
  }
  return;
}
