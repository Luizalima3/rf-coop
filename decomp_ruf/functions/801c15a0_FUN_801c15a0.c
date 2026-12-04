// ===== 801c15a0 FUN_801c15a0 =====

undefined4 * FUN_801c15a0(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8006f1b4(param_1);
  fVar1 = FLOAT_80575cd8;
  *param_1 = &DAT_803731b8;
  param_1[0x39] = 0;
  param_1[0x3a] = fVar1;
  param_1[0x3f] = 0xffffffff;
  return param_1;
}
