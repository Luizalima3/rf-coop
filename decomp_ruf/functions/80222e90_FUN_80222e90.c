// ===== 80222e90 FUN_80222e90 =====

undefined4 * FUN_80222e90(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80576a70;
  param_1[0x1d] = 0xffffffff;
  param_1[0x20] = fVar1;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  param_1[0x1e] = DAT_804890c8;
  param_1[0x1f] = DAT_804890cc;
  param_1[0x20] = DAT_804890d0;
  param_1[0x21] = fVar1;
  param_1[0x22] = fVar1;
  param_1[0x23] = fVar1;
  return param_1;
}
