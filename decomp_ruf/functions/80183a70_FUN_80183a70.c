// ===== 80183a70 FUN_80183a70 =====

int * FUN_80183a70(int *param_1,int *param_2)

{
  FUN_801970c0(param_1,1,6,6);
  param_1[10] = (int)&DAT_8036f408;
  FUN_80255624((int)(param_1 + 0x13),FUN_80183b58,FUN_80183b94,0x70,6);
  FUN_80161490(param_1 + 0xbb);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = *param_2;
  param_1[0x30] = 0;
  param_1[0x31] = param_2[1];
  param_1[0x4c] = 0;
  param_1[0x4d] = param_2[2];
  param_1[0x68] = 0;
  param_1[0x69] = param_2[3];
  param_1[0x84] = 0;
  param_1[0x85] = param_2[4];
  param_1[0xa0] = 0;
  param_1[0xa1] = param_2[5];
  FUN_801614cc(param_1 + 0xbb);
  return param_1;
}
