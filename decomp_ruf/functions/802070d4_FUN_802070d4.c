// ===== 802070d4 FUN_802070d4 =====

void FUN_802070d4(int param_1)

{
  FUN_80150d14(param_1);
  (&DAT_8048645c)[*(int *)(param_1 + 0x150)] = (&DAT_8048645c)[*(int *)(param_1 + 0x150)] | 8;
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x200000;
  return;
}
