// ===== 801f8dc8 FUN_801f8dc8 =====

void FUN_801f8dc8(int param_1)

{
  if (*(int *)(param_1 + 8) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
  }
  return;
}
