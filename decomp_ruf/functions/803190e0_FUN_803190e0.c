// ===== 803190e0 FUN_803190e0 =====

undefined4 FUN_803190e0(float *param_1,int param_2)

{
  undefined4 uVar1;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_2 == 1) {
    local_18 = *param_1;
    local_10 = -param_1[1];
    local_14 = param_1[2];
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      local_18 = *param_1;
      local_14 = param_1[1];
      local_10 = param_1[2];
    }
  }
  else if (param_2 < 3) {
    local_14 = *param_1;
    local_18 = -param_1[1];
    local_10 = param_1[2];
  }
  if (local_14 <= FLOAT_805778e8) {
    if (FLOAT_805778e8 <= local_14) {
      if ((local_18 < FLOAT_805778e0) || (FLOAT_805778e4 < local_18)) {
        uVar1 = 4;
      }
      else if ((local_10 < FLOAT_805778e0) || (FLOAT_805778e4 < local_10)) {
        uVar1 = 4;
      }
      else if (local_18 * local_18 + local_10 * local_10 <= FLOAT_805778e4) {
        uVar1 = 1;
      }
      else {
        uVar1 = 4;
      }
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 3;
  }
  return uVar1;
}
