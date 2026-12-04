// ===== 80303030 FUN_80303030 =====

int * FUN_80303030(int *param_1)

{
  int *piVar1;
  
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = (int)&DAT_8039d570;
  param_1[3] = (int)&DAT_8039d584;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = (int)&DAT_8039d5b0;
  param_1[8] = (int)param_1;
  param_1[9] = (int)&DAT_8039d5a0;
  param_1[10] = (int)param_1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = (int)(param_1 + 0x12);
  param_1[0x13] = (int)(param_1 + 0x12);
  FUN_8022d534(param_1 + 0x14);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = (int)(param_1 + 0x1c);
  param_1[0x1d] = (int)(param_1 + 0x1c);
  FUN_8022d534(param_1 + 0x1e);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = (int)(param_1 + 0x26);
  param_1[0x27] = (int)(param_1 + 0x26);
  FUN_8022d534(param_1 + 0x28);
  param_1[0x2e] = (int)&DAT_8039d408;
  param_1[0x2f] = (int)(param_1 + 0x37);
  param_1[0x30] = 0;
  param_1[0x37] = (int)&DAT_8039d3e8;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  piVar1 = FUN_802f85a0();
  FUN_802f8684(piVar1,param_1);
  return param_1;
}
