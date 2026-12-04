// ===== 80030b70 FUN_80030b70 =====

void FUN_80030b70(float *param_1,char *param_2,int param_3)

{
  float fVar1;
  
  FUN_80030b04(param_1,param_2,param_3);
  *(undefined1 *)((int)param_1 + 0x36) = 2;
  fVar1 = FLOAT_80571e40;
  param_1[0x12] = (float)(param_1 + 0x26);
  param_1[0x26] = *(float *)(param_2 + 0x2c);
  param_1[0x27] = *(float *)(param_2 + 0x30);
  param_1[0x28] = *(float *)(param_2 + 0x34);
  param_1[0x2d] = *(float *)(param_2 + 0x4c);
  param_1[0x2e] = *(float *)(param_2 + 0x50);
  param_1[0x2f] = *(float *)(param_2 + 0x54);
  param_1[0x29] = *(float *)(param_2 + 0x3c);
  param_1[0x2a] = *(float *)(param_2 + 0x40);
  param_1[0x2b] = *(float *)(param_2 + 0x44);
  param_1[0x2c] = *(float *)(param_2 + 0x48);
  param_1[0x30] = 0.0;
  param_1[0x31] = fVar1;
  return;
}
