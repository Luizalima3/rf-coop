// ===== 80084150 FUN_80084150 =====

void FUN_80084150(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = FUN_8003c9c8();
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0x14);
  if (FLOAT_805728f4 < fVar1) {
    fVar2 = *(float *)(param_1 + 0x74) +
            (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80572900) *
            FLOAT_805728fc;
    *(float *)(param_1 + 0x74) = fVar2;
    if (fVar1 < fVar2) {
      *(float *)(param_1 + 0x74) = fVar2 - fVar1;
    }
  }
  return;
}
