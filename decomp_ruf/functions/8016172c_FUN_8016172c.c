// ===== 8016172c FUN_8016172c =====

undefined4 * FUN_8016172c(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  param_1[0x33] = &DAT_803693f8;
  FUN_801f0da4((int)(param_1 + 1));
  FUN_80051438(param_1 + 0x18);
  fVar2 = FLOAT_80574aec;
  fVar1 = FLOAT_80574ae8;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xbe) = 0;
  *(undefined1 *)((int)param_1 + 0xbf) = 1;
  param_1[0x2d] = fVar1;
  param_1[0x2c] = fVar1;
  param_1[0x2e] = fVar2;
  param_1[0x2b] = 0;
  *param_1 = 0;
  return param_1;
}
