// ===== 801f8e2c FUN_801f8e2c =====

undefined4 FUN_801f8e2c(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  bool bVar4;
  
  fVar2 = FLOAT_80576658;
  uVar3 = 1;
  fVar1 = *(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x10);
  bVar4 = fVar1 <= FLOAT_80576658;
  *(float *)(param_1 + 0xc) = fVar1;
  if (bVar4) {
    if (fVar1 < FLOAT_80576650) {
      *(float *)(param_1 + 0xc) = FLOAT_80576650;
      uVar3 = 0;
    }
  }
  else {
    *(float *)(param_1 + 0xc) = fVar2;
    uVar3 = 0;
  }
  return uVar3;
}
