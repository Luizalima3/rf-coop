// ===== 801efc58 FUN_801efc58 =====

undefined4 * FUN_801efc58(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_80376380;
  FUN_8000443c((int)(param_1 + 0x4a),0,0x14);
  param_1[0x48] = 0;
  param_1[0x50] = 0xfffff;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  return param_1;
}
