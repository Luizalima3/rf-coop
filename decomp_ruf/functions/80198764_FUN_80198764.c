// ===== 80198764 FUN_80198764 =====

int * FUN_80198764(int *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_80083d34(param_1);
  fVar2 = FLOAT_8057563c;
  fVar1 = FLOAT_80575638;
  *param_1 = (int)&DAT_80370bc0;
  param_1[0x2b] = (int)fVar1;
  param_1[0x2c] = (int)fVar2;
  param_1[0x2d] = 0x17;
  return param_1;
}
