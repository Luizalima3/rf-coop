// ===== 80175f54 FUN_80175f54 =====

undefined4 * FUN_80175f54(undefined4 *param_1)

{
  FUN_8017567c(param_1);
  *param_1 = &DAT_8036e868;
  FUN_8006f1b4(param_1 + 0x54);
  param_1[0x54] = &DAT_80350198;
  param_1[0x53] = 0;
  param_1[0x48] = 0x201000;
  param_1[0x4c] = 0x1073;
  param_1[0x4d] = 0x1074;
  param_1[0x4e] = 0x17;
  return param_1;
}
