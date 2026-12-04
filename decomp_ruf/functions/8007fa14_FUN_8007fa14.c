// ===== 8007fa14 FUN_8007fa14 =====

void FUN_8007fa14(int param_1)

{
  float fVar1;
  bool bVar2;
  
  if (*(float *)(param_1 + 0x16c) <= FLOAT_80572860) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x16c) - FLOAT_80572864;
  bVar2 = FLOAT_80572860 < fVar1;
  *(float *)(param_1 + 0x16c) = fVar1;
  if (bVar2) {
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x1000000;
    return;
  }
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 0xfeffffff;
  return;
}
