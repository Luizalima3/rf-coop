// ===== 80167a34 FUN_80167a34 =====

undefined4 * FUN_80167a34(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_8036ab30;
  param_1[0x5a5] = 0x26;
  param_1[0x5a6] = 2;
  param_1[0x5a4] = &DAT_8036ad6c;
  param_1[0x5ab] = 0x27;
  param_1[0x5ac] = 3;
  param_1[0x5aa] = &DAT_8036ad28;
  param_1[0x5b1] = 0x28;
  param_1[0x5b0] = &DAT_8036adb0;
  param_1[0x5b3] = 0x29;
  param_1[0x5b2] = &DAT_8036ade0;
  FUN_801673b4(param_1 + 0x5b4,param_1);
  param_1[0x5bc] = FLOAT_80574bfc;
  return param_1;
}
