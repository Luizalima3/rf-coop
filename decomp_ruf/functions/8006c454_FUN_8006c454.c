// ===== 8006c454 FUN_8006c454 =====

void FUN_8006c454(int param_1,undefined2 *param_2)

{
  *(undefined2 *)(param_1 + 0xa50) = *param_2;
  *(undefined1 *)(param_1 + 0xa52) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0xa53) = *(undefined1 *)((int)param_2 + 3);
  return;
}
