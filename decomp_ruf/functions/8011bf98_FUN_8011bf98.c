// ===== 8011bf98 FUN_8011bf98 =====

void FUN_8011bf98(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = FUN_8011beec(param_1);
  if (iVar3 != 0) {
    FUN_8014da48(1);
  }
  fVar2 = FLOAT_80574220;
  if (DAT_805706e0 == 4) {
    fVar1 = *(float *)(param_1 + 0x58);
    if (*(int *)(DAT_8057110c + 0xc) == 0xd) {
      fVar2 = FLOAT_80574230;
      if (FLOAT_80574230 <= fVar1) {
        fVar2 = fVar1 + FLOAT_80574234;
      }
      *(float *)(param_1 + 0x58) = fVar2;
    }
    else if (FLOAT_80574230 <= fVar1) {
      *(undefined4 *)(param_1 + 0x5c) = 1;
      *(float *)(param_1 + 0x58) = fVar2;
    }
  }
  return;
}
