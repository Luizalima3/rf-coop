// ===== 801e6f24 FUN_801e6f24 =====

undefined4 * FUN_801e6f24(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_8007dde4(param_1);
  *param_1 = &DAT_80375e68;
  FUN_80255624((int)(param_1 + 0xd3),FUN_80157d94,FUN_80157e18,0x54,0x14);
  FUN_80255624((int)(param_1 + 0x295),FUN_8020bea4,FUN_8020bec8,0x144,2);
  fVar1 = FLOAT_80576328;
  param_1[0xd0] = 2;
  fVar2 = FLOAT_8057632c;
  param_1[0x33c] = fVar1;
  param_1[0x33b] = fVar1;
  param_1[0x33a] = fVar1;
  param_1[0xd1] = 2;
  param_1[0x28b] = 0;
  param_1[0x28c] = 0;
  param_1[0x28d] = 0;
  param_1[0x28e] = 0;
  param_1[0x28f] = 0;
  param_1[0x290] = 0;
  param_1[0x291] = 0;
  param_1[0x292] = 0;
  param_1[0x293] = 0;
  param_1[0x294] = 0;
  param_1[0xd2] = 0xffffffff;
  param_1[0x337] = fVar1;
  param_1[0x338] = fVar2;
  param_1[0x339] = 0;
  param_1[0x33e] = 1;
  return param_1;
}
