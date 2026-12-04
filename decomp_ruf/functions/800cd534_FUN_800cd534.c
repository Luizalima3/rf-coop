// ===== 800cd534 FUN_800cd534 =====

double FUN_800cd534(int param_1)

{
  float fVar1;
  uint uVar2;
  
  uVar2 = FUN_800cd5c8();
  if (uVar2 == 0) {
    fVar1 = *(float *)(param_1 + 0x34);
  }
  else {
    fVar1 = (float)(DOUBLE_80573010 * (double)*(float *)(param_1 + 0x34)) + FLOAT_80572f90;
  }
  return (double)fVar1;
}
