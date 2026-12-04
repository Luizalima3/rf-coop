// ===== 801b3170 FUN_801b3170 =====

void FUN_801b3170(int param_1)

{
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x268) = 0;
  *(undefined4 *)(param_1 + 0x2fc) = 0;
  *(undefined4 *)(param_1 + 0x390) = 0;
  *(undefined4 *)(param_1 + 0x424) = 0;
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  if (*(int *)(param_1 + 0x5e4) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x5e4));
  }
  if (*(int *)(param_1 + 0x5e8) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x5e8));
  }
  *(undefined4 *)(param_1 + 0x5e4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5e8) = 0xffffffff;
  return;
}
