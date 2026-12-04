// ===== 800dd8cc FUN_800dd8cc =====

void FUN_800dd8cc(int param_1)

{
  *(undefined4 *)(param_1 + 0x168) = 1;
  if (DAT_80492833 == '\0') {
    *(undefined4 *)(param_1 + 0x170) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x170) = 1;
  return;
}
