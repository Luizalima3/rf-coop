// ===== 802fedcc FUN_802fedcc =====

undefined4 * FUN_802fedcc(undefined4 *param_1)

{
  *(undefined1 *)((int)param_1 + 5) = 0;
  *param_1 = &DAT_8039d4e8;
  FUN_802fad50(param_1 + 0x23);
  *(undefined1 *)(param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  *(undefined2 *)((int)param_1 + 0xa6) = 0;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0xaa) = 0;
  *(undefined1 *)((int)param_1 + 0xab) = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  *(undefined2 *)((int)param_1 + 0xae) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  *(undefined2 *)(param_1 + 0x2d) = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  FUN_802fef60((int)param_1);
  return param_1;
}
