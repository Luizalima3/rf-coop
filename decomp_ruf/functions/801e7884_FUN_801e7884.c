// ===== 801e7884 FUN_801e7884 =====

void FUN_801e7884(int param_1,int param_2)

{
  if (*(int *)(param_1 + param_2 * 0x144 + 0xa5c) != -1) {
    FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    *(int *)(param_1 + 0x32c) = param_2;
    FUN_8020c0f8(param_1 + param_2 * 0x144 + 0xa54);
  }
  return;
}
