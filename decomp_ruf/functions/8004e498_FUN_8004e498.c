// ===== 8004e498 FUN_8004e498 =====

void FUN_8004e498(undefined1 *param_1,int param_2,int param_3)

{
  float fVar1;
  
  fVar1 = FLOAT_80572228;
  if (param_3 < 2) {
    param_3 = 2;
  }
  *(int *)(param_1 + 0x14) = param_2;
  param_1[0x11] = (char)param_3;
  param_1[0x10] = 0x40;
  *(float *)(param_1 + 0xc) = fVar1;
  param_1[0xb8] = 0;
  *param_1 = 0xc4;
  param_1[1] = 0xc4;
  param_1[2] = 0xc4;
  param_1[3] = 0xff;
  param_1[8] = 0xff;
  param_1[9] = 0xff;
  param_1[10] = 0xff;
  param_1[0xb] = 0xff;
  param_1[4] = 0xff;
  param_1[5] = 0xff;
  param_1[6] = 0xff;
  param_1[7] = 0xff;
  FUN_8004b72c((undefined4 *)(param_1 + 0x98),6,0x280,0x1e0,0,param_2);
  FUN_8004b7a0(param_1 + 0x18,(char *)0x0,param_1 + 0x98,0);
  FUN_80252494((uint *)(param_1 + 0x38),0,0);
  FUN_802524b0((uint *)(param_1 + 0x38),1,1);
  FUN_8004b72c((undefined4 *)(param_1 + 0xa8),4,
               (int)((double)CONCAT44(0x43300000,0x280 / param_3 ^ 0x80000000) - DOUBLE_80572230),
               (int)((double)CONCAT44(0x43300000,0x1e0 / param_3 ^ 0x80000000) - DOUBLE_80572230),0,
               param_2 + 0x12c000);
  FUN_8004b7a0(param_1 + 0x58,(char *)0x0,param_1 + 0xa8,0);
  FUN_80252494((uint *)(param_1 + 0x78),0,0);
  FUN_802524b0((uint *)(param_1 + 0x78),1,1);
  return;
}
