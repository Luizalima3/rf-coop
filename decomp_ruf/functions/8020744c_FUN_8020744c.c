// ===== 8020744c FUN_8020744c =====

void FUN_8020744c(int param_1)

{
  FUN_80151570(param_1);
  (&DAT_8048645c)[*(int *)(param_1 + 0x150)] = (&DAT_8048645c)[*(int *)(param_1 + 0x150)] | 8;
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x200000;
  return;
}
