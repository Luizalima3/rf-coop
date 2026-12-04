// ===== 801792bc FUN_801792bc =====

void FUN_801792bc(int param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  
  if (*(int *)(param_1 + 0x16c) < 1) {
    FUN_80234380((float *)(param_1 + 0x100),(float *)(param_1 + 0x10c),(float *)(param_1 + 0x100));
    FUN_802343c8((double)*(float *)(param_1 + 0x13c),(float *)(param_1 + 0x10c),
                 (float *)(param_1 + 0x10c));
    FUN_80234380((float *)(param_1 + 0x10c),(float *)(param_1 + 0x118),(float *)(param_1 + 0x10c));
    dVar4 = FUN_80234440((float *)(param_1 + 0x10c));
    if ((double)*(float *)(param_1 + 0x174) < dVar4) {
      bVar1 = false;
      if (((FLOAT_80574fa4 == *(float *)(param_1 + 0x10c)) &&
          (FLOAT_80574fa4 == *(float *)(param_1 + 0x110))) &&
         (FLOAT_80574fa4 == *(float *)(param_1 + 0x114))) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4((float *)(param_1 + 0x10c),(float *)(param_1 + 0x10c));
      }
      FUN_802343c8((double)*(float *)(param_1 + 0x174),(float *)(param_1 + 0x10c),
                   (float *)(param_1 + 0x10c));
    }
  }
  else {
    *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + -1;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x134);
  dVar4 = FUN_80179488(param_1);
  fVar3 = FLOAT_80574fe0;
  fVar2 = FLOAT_80574fdc;
  bVar1 = false;
  if ((*(byte *)(param_1 + 0x1a4) >> 3 & 1) == 0) {
    if ((*(byte *)(param_1 + 0x1a4) >> 4 & 1) == 0) {
      if ((double)*(float *)(param_1 + 0x104) < dVar4) {
        bVar1 = true;
      }
    }
    else if ((double)*(float *)(param_1 + 0x104) < dVar4) {
      if (dVar4 < (double)FLOAT_80574fe4) {
        if (ABS((float)(dVar4 - (double)*(float *)(param_1 + 0x104))) <= FLOAT_80574fe8) {
          *(float *)(param_1 + 0x104) = (float)dVar4;
          goto LAB_80179450;
        }
      }
      bVar1 = true;
    }
  }
  else if ((double)*(float *)(param_1 + 0x104) < dVar4) {
    *(float *)(param_1 + 0x104) = (float)dVar4;
    fVar2 = ABS(*(float *)(param_1 + 0x110)) * fVar2;
    *(float *)(param_1 + 0x110) = fVar2;
    if (fVar2 < fVar3) {
      bVar1 = true;
    }
  }
LAB_80179450:
  if ((double)FLOAT_80574fe4 <= dVar4) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_80177c88(param_1);
  }
  return;
}
