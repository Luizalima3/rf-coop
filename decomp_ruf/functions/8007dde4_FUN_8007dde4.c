// ===== 8007dde4 FUN_8007dde4 =====

undefined4 * FUN_8007dde4(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80061ff8(param_1);
  fVar1 = FLOAT_80572860;
  *param_1 = &DAT_80350e58;
  param_1[0x5e] = fVar1;
  param_1[0x5d] = fVar1;
  param_1[0x5c] = fVar1;
  param_1[0x61] = fVar1;
  param_1[0x60] = fVar1;
  param_1[0x5f] = fVar1;
  param_1[0x66] = fVar1;
  param_1[0x65] = fVar1;
  param_1[100] = fVar1;
  param_1[0x7d] = fVar1;
  param_1[0x7c] = fVar1;
  param_1[0x7b] = fVar1;
  FUN_800949d0(param_1 + 0x7f);
  fVar1 = FLOAT_80572860;
  param_1[0x85] = FLOAT_80572860;
  param_1[0x84] = fVar1;
  param_1[0x83] = fVar1;
  param_1[0x88] = fVar1;
  param_1[0x87] = fVar1;
  param_1[0x86] = fVar1;
  param_1[0x8f] = fVar1;
  param_1[0x8e] = fVar1;
  param_1[0x8d] = fVar1;
  FUN_800a2270(param_1 + 0x9f);
  param_1[0x54] = 0xffffffff;
  return param_1;
}
