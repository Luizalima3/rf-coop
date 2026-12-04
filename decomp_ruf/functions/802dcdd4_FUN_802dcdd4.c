// ===== 802dcdd4 FUN_802dcdd4 =====

void FUN_802dcdd4(int param_1)

{
  FUN_802db38c(*(int *)(param_1 + 4),*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x34) >> 0x10);
  FUN_802db3c4(*(int *)(param_1 + 4),
               *(int *)(*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) * 4 + 0xac) >> 0x10);
  FUN_802db47c(*(int *)(param_1 + 4),
               *(int *)(*(int *)(param_1 + 8) + 0x68) +
               *(int *)(*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) * 4 + 0x6c) >> 0x10);
  FUN_802db3fc(*(int *)(param_1 + 4),
               (uint)*(byte *)(*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) + 0xec));
  return;
}
