// ===== 800daed8 FUN_800daed8 =====

void FUN_800daed8(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80573a14;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  fVar1 = (float)param_2[9];
  if (fVar1 <= fVar2) {
    if (fVar1 <= FLOAT_80573a1c) {
      fVar1 = FLOAT_80573a18 + fVar1;
    }
  }
  else {
    fVar1 = fVar1 - FLOAT_80573a18;
  }
  param_1[9] = fVar1;
  fVar1 = (float)param_2[10];
  if (fVar1 <= FLOAT_80573a14) {
    if (fVar1 <= FLOAT_80573a1c) {
      fVar1 = FLOAT_80573a18 + fVar1;
    }
  }
  else {
    fVar1 = fVar1 - FLOAT_80573a18;
  }
  param_1[10] = fVar1;
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  return;
}
