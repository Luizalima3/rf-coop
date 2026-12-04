// ===== 800b1a44 FUN_800b1a44 =====

void FUN_800b1a44(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80572c14;
  fVar1 = FLOAT_80572bf8;
  if (FLOAT_80572bf8 < *(float *)(param_1 + 0x1618)) {
    *(float *)(param_1 + 0x1618) = *(float *)(param_1 + 0x1618) * FLOAT_80572c14;
  }
  if (fVar1 < *(float *)(param_1 + 0x161c)) {
    *(float *)(param_1 + 0x161c) = *(float *)(param_1 + 0x161c) * fVar2;
  }
  if (fVar1 < *(float *)(param_1 + 0x1620)) {
    *(float *)(param_1 + 0x1620) = *(float *)(param_1 + 0x1620) * fVar2;
  }
  if (*(float *)(param_1 + 0x1624) <= fVar1) {
    return;
  }
  *(float *)(param_1 + 0x1624) = *(float *)(param_1 + 0x1624) * fVar2;
  return;
}
