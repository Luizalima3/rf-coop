// ===== 80035500 FUN_80035500 =====

undefined4 FUN_80035500(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(*(int *)(param_1 + 0x48) + 0x18);
  *(float *)(param_1 + 0x54) =
       *(float *)(param_1 + 0x54) +
       *(float *)(param_1 + 0x58) * *(float *)(*(int *)(param_1 + 0x48) + 0x1c);
  if ((*(ushort *)(param_1 + 0x30) & 2) != 0) {
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x58);
  }
  fVar2 = *(float *)(param_1 + 0x54);
  if (fVar2 < FLOAT_80571e50) {
    if ((*(ushort *)(param_1 + 0x30) & 1) == 0) {
      *(float *)(param_1 + 0x54) = FLOAT_80571e50;
      return 1;
    }
    *(float *)(param_1 + 0x54) = fVar2 + fVar1;
    return 0;
  }
  if (fVar2 < fVar1) {
    return 0;
  }
  if ((*(ushort *)(param_1 + 0x30) & 1) == 0) {
    *(float *)(param_1 + 0x54) = fVar1;
    return 1;
  }
  *(float *)(param_1 + 0x54) = fVar2 - fVar1;
  return 0;
}
