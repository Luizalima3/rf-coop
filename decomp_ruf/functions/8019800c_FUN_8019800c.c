// ===== 8019800c FUN_8019800c =====

undefined4 * FUN_8019800c(undefined4 *param_1)

{
  param_1[0x34] = &DAT_80370aa8;
  FUN_8016172c(param_1);
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  FUN_80161ac4((int)param_1);
  *(undefined1 *)((int)param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xbf) = 0;
  return param_1;
}
