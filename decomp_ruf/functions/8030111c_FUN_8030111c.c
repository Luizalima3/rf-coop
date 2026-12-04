// ===== 8030111c FUN_8030111c =====

float * FUN_8030111c(float *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_8057775c;
  fVar1 = FLOAT_80577758;
  param_1[0xc] = FLOAT_80577758;
  param_1[0xd] = fVar1;
  param_1[0xe] = fVar1;
  param_1[0xf] = fVar1;
  param_1[0x10] = fVar1;
  param_1[0x11] = fVar1;
  param_1[0x12] = fVar2;
  param_1[0x13] = fVar2;
  param_1[0x14] = fVar2;
  param_1[0x15] = 0.0;
  *(undefined1 *)(param_1 + 0x16) = 1;
  param_1[0x17] = 0.0;
  param_1[0x18] = 0.0;
  FUN_802f00a4(param_1);
  return param_1;
}
