// ===== 8008ada8 FUN_8008ada8 =====

uint FUN_8008ada8(float *param_1,float *param_2)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((uint)(ABS(*param_1 - *param_2) < FLOAT_80572944));
  uVar1 = uVar1 >> 5;
  if (uVar1 == 0) {
    uVar1 = countLeadingZeros((uint)(ABS(param_1[1] - param_2[1]) < FLOAT_80572944));
    uVar1 = uVar1 >> 5;
  }
  if (uVar1 == 0) {
    uVar1 = countLeadingZeros((uint)(ABS(param_1[2] - param_2[2]) < FLOAT_80572944));
    uVar1 = uVar1 >> 5;
  }
  return uVar1;
}
