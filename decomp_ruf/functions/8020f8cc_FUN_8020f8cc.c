// ===== 8020f8cc FUN_8020f8cc =====

undefined4 * FUN_8020f8cc(undefined4 *param_1)

{
  float fVar1;
  
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_80378528;
  FUN_80157d94(param_1 + 0x49);
  fVar1 = FLOAT_8057685c;
  param_1[0x60] = FLOAT_80576858;
  param_1[0x5f] = fVar1;
  param_1[0x61] = 0xffffffff;
  param_1[0x62] = 0x108f;
  return param_1;
}
