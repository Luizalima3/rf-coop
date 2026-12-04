// ===== 8008caec FUN_8008caec =====

void FUN_8008caec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_3;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 5) = 0xffff;
  param_1[2] = param_1 + 7;
  param_1[4] = 0;
  *(undefined1 *)((int)param_1 + 0x17) = 0;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 8;
  return;
}
