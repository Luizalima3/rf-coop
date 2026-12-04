// ===== 800a8aa8 FUN_800a8aa8 =====

void FUN_800a8aa8(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  
  fVar2 = FLOAT_80572b78;
  fVar1 = *(float *)(param_1 + 0x2f0) - FLOAT_80572b7c;
  bVar3 = fVar1 < FLOAT_80572b78;
  *(float *)(param_1 + 0x2f0) = fVar1;
  if (bVar3) {
    *(float *)(param_1 + 0x2f0) = fVar2;
  }
  fVar2 = FLOAT_80572b78;
  fVar1 = *(float *)(param_1 + 0x2ec) - FLOAT_80572b7c;
  bVar3 = FLOAT_80572b78 <= fVar1;
  *(float *)(param_1 + 0x2ec) = fVar1;
  if (bVar3) {
    return;
  }
  *(float *)(param_1 + 0x2ec) = fVar2;
  return;
}
