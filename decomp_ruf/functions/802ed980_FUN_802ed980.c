// ===== 802ed980 FUN_802ed980 =====

undefined4 * FUN_802ed980(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_805774ec;
  fVar1 = FLOAT_805774e8;
  *param_1 = &DAT_8039d000;
  param_1[0xd] = fVar1;
  param_1[0xe] = fVar1;
  param_1[0xf] = fVar1;
  param_1[0x10] = fVar1;
  param_1[0x11] = fVar2;
  param_1[0x12] = fVar2;
  param_1[0x13] = fVar2;
  FUN_8000443c((int)(param_1 + 0x14),0,1);
  FUN_80233740((float *)(param_1 + 1));
  return param_1;
}
