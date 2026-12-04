// ===== 8007f974 FUN_8007f974 =====

undefined4 FUN_8007f974(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x244);
  if ((FLOAT_805728a0 < fVar1) || (fVar1 < FLOAT_805728a4)) {
    if ((FLOAT_805728a0 < fVar1) && (fVar1 <= FLOAT_805728a8)) {
      *(undefined4 *)(param_1 + 0x230) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x230) = 0;
  }
  if ((FLOAT_805728a4 <= fVar1) || (fVar1 < FLOAT_805728ac)) {
    *(undefined4 *)(param_1 + 0x230) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x230) = 3;
  }
  return *(undefined4 *)(param_1 + 0x230);
}
