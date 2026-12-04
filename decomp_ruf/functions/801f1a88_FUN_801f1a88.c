// ===== 801f1a88 FUN_801f1a88 =====

void FUN_801f1a88(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = FUN_8003c9c8();
  fVar3 = FLOAT_80576604;
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0x14);
  if ((FLOAT_80576604 < fVar1) &&
     (fVar2 = *(float *)(param_1 + 0x74) +
              (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_80576608) *
              FLOAT_80576600, *(float *)(param_1 + 0x74) = fVar2, fVar1 < fVar2)) {
    *(float *)(param_1 + 0x74) = fVar3;
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xbfffffff;
  }
  return;
}
