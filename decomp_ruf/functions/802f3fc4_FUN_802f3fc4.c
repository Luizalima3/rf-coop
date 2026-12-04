// ===== 802f3fc4 FUN_802f3fc4 =====

void FUN_802f3fc4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  *(undefined2 *)(param_1 + 2) = 0x8000;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined2 *)((int)param_1 + 0xe) = 0x8000;
  *(undefined2 *)((int)param_1 + 10) = 0;
  return;
}
