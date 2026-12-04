// ===== 8018dad8 FUN_8018dad8 =====

undefined4 * FUN_8018dad8(undefined4 *param_1)

{
  FUN_801a0d1c(param_1);
  *param_1 = &DAT_80370064;
  FUN_80255624((int)(param_1 + 0x32),FUN_80157d94,FUN_80157e18,0x54,4);
  FUN_80255624((int)(param_1 + 0x93),FUN_8018dbd0,FUN_8018db78,0x94,4);
  param_1[0x20] = 0;
  param_1[0x14] = 0;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  param_1[0x140] = 0;
  param_1[0x91] = 0;
  param_1[0x13f] = 0xffffffff;
  return param_1;
}
