// ===== 803192dc FUN_803192dc =====

undefined4 FUN_803192dc(float *param_1,int param_2)

{
  undefined4 uVar1;
  float local_14;
  
  if (param_2 == 1) {
    local_14 = param_1[2];
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      local_14 = param_1[1];
    }
  }
  else if (param_2 < 3) {
    local_14 = *param_1;
  }
  if (local_14 <= FLOAT_805778e8) {
    if (FLOAT_805778e8 <= local_14) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
