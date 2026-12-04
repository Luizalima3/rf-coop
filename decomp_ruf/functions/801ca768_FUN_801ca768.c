// ===== 801ca768 FUN_801ca768 =====

void FUN_801ca768(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  if (*(int *)(param_1 + 0x74) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x74));
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  }
  *(undefined1 *)(param_1 + 0x8c) = 0;
  return;
}
