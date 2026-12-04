// ===== 801d0208 FUN_801d0208 =====

undefined4 * FUN_801d0208(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_8007dde4(param_1);
  fVar2 = FLOAT_80575ea8;
  fVar1 = FLOAT_80575e98;
  param_1[0xcb] = FLOAT_80575ea8;
  *param_1 = &DAT_80374304;
  param_1[0xcc] = fVar1;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = fVar2;
  return param_1;
}
