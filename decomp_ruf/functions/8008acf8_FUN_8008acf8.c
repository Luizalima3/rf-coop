// ===== 8008acf8 FUN_8008acf8 =====

bool FUN_8008acf8(float *param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = false;
  if (ABS(*param_1 - *param_2) < FLOAT_80572944) {
    bVar1 = ABS(param_1[1] - param_2[1]) < FLOAT_80572944;
  }
  bVar2 = false;
  if (bVar1) {
    bVar2 = ABS(param_1[2] - param_2[2]) < FLOAT_80572944;
  }
  return bVar2;
}
