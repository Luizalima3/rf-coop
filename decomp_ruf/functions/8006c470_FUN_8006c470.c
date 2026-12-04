// ===== 8006c470 FUN_8006c470 =====

void FUN_8006c470(int param_1,undefined2 *param_2)

{
  *(undefined2 *)(param_1 + 0xa4c) = *param_2;
  *(undefined1 *)(param_1 + 0xa4e) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0xa4f) = *(undefined1 *)((int)param_2 + 3);
  return;
}
