// ===== 802b1a8c FUN_802b1a8c =====

void FUN_802b1a8c(int param_1)

{
  if (*(char *)(*(int *)(param_1 + 0x6c) + 0x72) != '\x02') {
    return;
  }
  if (*(short *)(param_1 + 0x98) != 0) {
    *(short *)(param_1 + 0x98) = *(short *)(param_1 + 0x98) + -1;
  }
  if (*(short *)(param_1 + 0x98) == 0) {
    *(undefined1 *)(param_1 + 0x24) = 1;
    return;
  }
  return;
}
