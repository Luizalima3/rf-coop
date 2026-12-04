// ===== 802b94e0 FUN_802b94e0 =====

undefined4 FUN_802b94e0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *in_r8;
  float *in_r9;
  
  pfVar4 = (float *)(param_1 + 0xf4);
  fVar3 = FLOAT_80570ec8 * FLOAT_80570ec8;
  do {
    if (*(char *)(pfVar4 + 2) == '\0') {
      if (*(char *)((int)pfVar4 + 9) == '\0') {
        pfVar5 = (float *)(param_1 + 0xc4);
        do {
          if ((*(char *)(pfVar5 + 2) == '\0') &&
             (fVar1 = (*pfVar4 - *pfVar5) * (*pfVar4 - *pfVar5) +
                      (pfVar4[1] - pfVar5[1]) * (pfVar4[1] - pfVar5[1]), fVar1 < fVar3)) {
            in_r8 = pfVar4;
            in_r9 = pfVar5;
            fVar3 = fVar1;
          }
          pfVar5 = pfVar5 + 3;
        } while (pfVar5 < (float *)(param_1 + 0xf4));
      }
    }
    pfVar4 = pfVar4 + 3;
  } while (pfVar4 < (float *)(param_1 + 0x10c));
  if (fVar3 == FLOAT_80570ec8 * FLOAT_80570ec8) {
    return 0;
  }
  fVar3 = in_r9[1];
  *in_r8 = *in_r9;
  in_r8[1] = fVar3;
  in_r8[2] = in_r9[2];
  fVar3 = *(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0x4b8) +
          *(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0x4bc);
  fVar1 = *(float *)(param_1 + 0xb4) * *(float *)(param_1 + 0x4b8) -
          *(float *)(param_1 + 0xb0) * *(float *)(param_1 + 0x4bc);
  fVar2 = *(float *)(param_1 + 0x490) * fVar3;
  *(float *)(param_1 + 0x494) = fVar3;
  fVar3 = *(float *)(param_1 + 0x490) * fVar1;
  *(float *)(param_1 + 0x498) = fVar1;
  if (in_r8 == (float *)(param_1 + 0xf4)) {
    *(float *)(param_1 + 0x100) = *in_r8 + fVar2;
    fVar1 = in_r8[1];
    *(undefined1 *)(param_1 + 0x108) = 0;
    *(undefined1 *)(param_1 + 0x109) = 0xff;
    *(float *)(param_1 + 0x104) = fVar1 + fVar3;
  }
  else {
    *(float *)(param_1 + 0xf4) = *in_r8 - fVar2;
    fVar1 = in_r8[1];
    *(undefined1 *)(param_1 + 0xfc) = 0;
    *(undefined1 *)(param_1 + 0xfd) = 0xff;
    *(float *)(param_1 + 0xf8) = fVar1 - fVar3;
  }
  if (*(char *)(param_1 + 0x5e) < '\0') {
    return 0xffffffff;
  }
  return 1;
}
