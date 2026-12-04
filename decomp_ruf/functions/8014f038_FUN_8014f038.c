// ===== 8014f038 FUN_8014f038 =====

undefined4 * FUN_8014f038(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_801efc58(param_1);
  *param_1 = &DAT_80366168;
  param_1[0x56] = &DAT_8036547c;
  FUN_80255624((int)(param_1 + 0x7f),&LAB_80148c14,FUN_80147948,0x3c,0x14);
  param_1[0x1d3] = &DAT_80365488;
  FUN_800cdb68(param_1 + 0x1dd);
  fVar2 = FLOAT_805747ac;
  fVar1 = FLOAT_805747a8;
  param_1[0x50] = 0xfefff;
  param_1[0x21a] = 0x1078;
  param_1[0x21b] = 0x19;
  param_1[0x21c] = 0x1077;
  param_1[0x21d] = 0xffffffff;
  param_1[0x21e] = fVar1;
  param_1[0x53] = 0;
  param_1[0x1d] = param_1[0x1d] & 0xfbffffff;
  param_1[0x55] = fVar2;
  return param_1;
}
