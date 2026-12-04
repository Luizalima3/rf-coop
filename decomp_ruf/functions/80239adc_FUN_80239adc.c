// ===== 80239adc FUN_80239adc =====

undefined4 FUN_80239adc(int param_1,undefined4 *param_2)

{
  FUN_8022c2b0();
  *(undefined4 **)(&DAT_804e5cf4)[param_1 * 2] = param_2;
  param_2[1] = (&DAT_804e5cf4)[param_1 * 2];
  *param_2 = &DAT_804e5cf0 + param_1 * 2;
  (&DAT_804e5cf4)[param_1 * 2] = param_2;
  FUN_8022c2d8();
  return 1;
}
