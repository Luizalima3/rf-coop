// ===== 800cdb14 FUN_800cdb14 =====

void FUN_800cdb14(undefined1 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80573024;
  fVar1 = FLOAT_80573020;
  *param_1 = 0xff;
  param_1[1] = 0xff;
  param_1[2] = 0xff;
  param_1[3] = 0;
  param_1[4] = 0xff;
  param_1[5] = 0xff;
  param_1[6] = 0xff;
  param_1[7] = 0xff;
  *(float *)(param_1 + 8) = fVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 2;
  *(float *)(param_1 + 0x14) = fVar2;
  *(float *)(param_1 + 0x18) = fVar2;
  param_1[0x1c] = 1;
  return;
}
