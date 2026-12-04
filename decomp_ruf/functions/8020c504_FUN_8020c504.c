// ===== 8020c504 FUN_8020c504 =====

void FUN_8020c504(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 8) {
    FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),3);
    return;
  }
  FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),*(int *)(param_1 + 0xc));
  return;
}
