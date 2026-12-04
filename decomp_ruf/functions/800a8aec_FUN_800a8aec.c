// ===== 800a8aec FUN_800a8aec =====

void FUN_800a8aec(int param_1)

{
  int iVar1;
  float *pfVar2;
  bool bVar3;
  int iVar4;
  
  pfVar2 = *(float **)(param_1 + 0x2fc);
  if (pfVar2 == (float *)0x0) {
    return;
  }
  if (*(int *)(param_1 + 0x2e8) == 2) {
    return;
  }
  bVar3 = *(float *)(param_1 + 0x2ec) <= FLOAT_80572b78;
  iVar4 = 2;
  iVar1 = param_1;
  do {
    if (((pfVar2[2] != 0.0) && (*(float *)(param_1 + 0x2e0) <= pfVar2[1])) &&
       (*pfVar2 <= *(float *)(param_1 + 0x2e0))) {
      *(undefined4 *)(iVar1 + 0x2c0) = 1;
      if (pfVar2[2] == 1.4013e-45) {
        *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) + 1;
      }
      else if ((pfVar2[2] == 2.8026e-45) && (bVar3)) {
        *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + 1;
      }
    }
    if (((pfVar2[0xb] != 0.0) && (*(float *)(param_1 + 0x2e0) <= pfVar2[10])) &&
       (pfVar2[9] <= *(float *)(param_1 + 0x2e0))) {
      *(undefined4 *)(iVar1 + 0x2c4) = 1;
      if (pfVar2[0xb] == 1.4013e-45) {
        *(int *)(param_1 + 0x2d0) = *(int *)(param_1 + 0x2d0) + 1;
      }
      else if ((pfVar2[0xb] == 2.8026e-45) && (bVar3)) {
        *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + 1;
      }
    }
    iVar1 = iVar1 + 8;
    pfVar2 = pfVar2 + 0x12;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
