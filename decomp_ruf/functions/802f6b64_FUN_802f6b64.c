// ===== 802f6b64 FUN_802f6b64 =====

void FUN_802f6b64(int param_1)

{
  if (*(int *)(param_1 + 100) < *(int *)(param_1 + 0x60)) {
    *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
  }
  if (*(int *)(param_1 + 0xa0) < *(int *)(param_1 + 0x9c)) {
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
    return;
  }
  return;
}
