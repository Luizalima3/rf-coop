// ===== 801a23d8 FUN_801a23d8 =====

void FUN_801a23d8(double param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = FLOAT_805758bc;
  fVar1 = *(float *)(param_2 + 0xd24);
  if (*(int *)(param_2 + 0xdc0) != 0) {
    fVar1 = *(float *)(param_2 + 0xd30);
  }
  if ((double)ABS(*(float *)(param_2 + 0x2dc)) < param_1) {
    return;
  }
  fVar2 = *(float *)(param_2 + 0x2d8);
  if (fVar2 <= FLOAT_805758b8) {
    if (fVar2 <= FLOAT_805758c4) {
      fVar2 = FLOAT_805758c0 + fVar2;
    }
  }
  else {
    fVar2 = fVar2 - FLOAT_805758c0;
  }
  fVar1 = FLOAT_805758b8 * fVar1;
  *(float *)(param_2 + 0x19c) = fVar2;
  *(float *)(param_2 + 0x188) = fVar1 / fVar3;
  return;
}
