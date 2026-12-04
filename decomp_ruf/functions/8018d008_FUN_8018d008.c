// ===== 8018d008 FUN_8018d008 =====

undefined4 FUN_8018d008(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x50);
  fVar2 = FLOAT_80575310 * *(float *)(param_1 + 0x58);
  fVar3 = -fVar2;
  if (fVar1 < fVar3) {
    return 1;
  }
  if ((fVar3 <= fVar1) && (fVar1 <= fVar2)) {
    return 0;
  }
  return 2;
}
