// ===== 8007021c FUN_8007021c =====

undefined4 * FUN_8007021c(undefined4 *param_1)

{
  FUN_80070854(param_1);
  param_1[0x1f] = 0;
  *param_1 = &DAT_803501e8;
  param_1[0x21] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  return param_1;
}
