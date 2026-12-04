// ===== 8020ccb0 FUN_8020ccb0 =====

undefined4 * FUN_8020ccb0(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80070a70(param_1);
  fVar1 = FLOAT_805767c8;
  *param_1 = &DAT_80378230;
  param_1[0x21] = fVar1;
  param_1[0x20] = fVar1;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = 0x21;
  param_1[0x1f] = DAT_804890c8;
  param_1[0x20] = DAT_804890cc;
  param_1[0x21] = DAT_804890d0;
  param_1[0x22] = fVar1;
  param_1[0x23] = fVar1;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x1d] = 0;
  return param_1;
}
