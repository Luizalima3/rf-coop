// ===== 801d0bc8 FUN_801d0bc8 =====

void FUN_801d0bc8(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80575ea8;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x364) = *(undefined4 *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x10c) = fVar2;
    *(float *)(*(int *)(param_1 + 0x70) + 0x58) = fVar2;
    return;
  }
  fVar1 = *(float *)(param_1 + 0x364);
  if ((fVar1 < FLOAT_80575ea8) && (FLOAT_80575ea8 <= *(float *)(param_1 + 0x10c))) {
    *(float *)(*(int *)(param_1 + 0x70) + 0x54) =
         *(float *)(*(int *)(*(int *)(param_1 + 0x70) + 0x48) + 0x18) - FLOAT_80575e98;
    *(float *)(*(int *)(param_1 + 0x70) + 0x60) = fVar2;
  }
  *(float *)(param_1 + 0x10c) = fVar1;
  *(float *)(*(int *)(param_1 + 0x70) + 0x58) = fVar1;
  return;
}
