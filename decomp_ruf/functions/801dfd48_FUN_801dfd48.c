// ===== 801dfd48 FUN_801dfd48 =====

void FUN_801dfd48(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0xd1c) + 0x18) + FLOAT_80576294;
  fVar2 = FLOAT_80576280;
  if (fVar1 <= FLOAT_80576280) {
    fVar2 = fVar1;
  }
  *(float *)(*(int *)(param_1 + 0xd1c) + 0x18) = fVar2;
  return;
}
