// ===== 800f2a1c FUN_800f2a1c =====

undefined4 * FUN_800f2a1c(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80061ff8(param_1);
  *param_1 = &DAT_8035bd28;
  FUN_8007021c(param_1 + 0x52);
  fVar1 = FLOAT_80573b60;
  param_1[0x80] = FLOAT_80573b60;
  param_1[0x7f] = fVar1;
  param_1[0x7e] = fVar1;
  FUN_800dbb20(param_1 + 0x84);
  param_1[0x82] = 0;
  param_1[0x7d] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x205) = 0;
  return param_1;
}
