// ===== 800cdd30 FUN_800cdd30 =====

void FUN_800cdd30(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = FLOAT_8057302c;
  fVar3 = FLOAT_80573028;
  fVar2 = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0xec);
  fVar1 = FLOAT_8057302c;
  if (FLOAT_8057302c <= fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = *(float *)(param_1 + 0xe4) - FLOAT_8057302c;
  *(float *)(param_1 + 0x20) = fVar1;
  *(float *)(param_1 + 0xe4) = fVar2;
  if (fVar2 < fVar3) {
    *(float *)(param_1 + 0xe4) = fVar3;
    *(float *)(param_1 + 0xec) = fVar3;
    *(float *)(param_1 + 0xe8) = fVar4;
    FUN_800cddb4(param_1);
  }
  FUN_8006f778();
  return;
}
