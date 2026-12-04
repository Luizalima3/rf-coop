// ===== 80249400 FUN_80249400 =====

undefined4 FUN_80249400(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined *puVar9;
  
  if ((*(float *)(param_1 + 0x80) < FLOAT_80576c68) || (FLOAT_80576c6c < *(float *)(param_1 + 0x80))
     ) {
    uVar8 = 0;
  }
  else if ((*(float *)(param_1 + 0x84) < FLOAT_80576c5c) ||
          (FLOAT_80576c70 < *(float *)(param_1 + 0x84))) {
    uVar8 = 0;
  }
  else if ((*(float *)(param_1 + 0x88) < FLOAT_80576c68) ||
          (FLOAT_80576c74 < *(float *)(param_1 + 0x88))) {
    uVar8 = 0;
  }
  else if ((*(float *)(param_1 + 0x8c) < FLOAT_80576c5c) ||
          (FLOAT_80576c70 <= *(float *)(param_1 + 0x8c))) {
    uVar8 = 0;
  }
  else if ((*(float *)(param_1 + 0x98) < FLOAT_80576c5c) ||
          (FLOAT_80576c70 < *(float *)(param_1 + 0x98))) {
    uVar8 = 0;
  }
  else if ((*(float *)(param_1 + 0x9c) < FLOAT_80576c5c) ||
          (FLOAT_80576c70 < *(float *)(param_1 + 0x9c))) {
    uVar8 = 0;
  }
  else {
    puVar9 = FUN_802496fc();
    fVar1 = FLOAT_80576c58 * *(float *)(param_1 + 0x80);
    *(undefined **)(param_1 + 0x20) = puVar9;
    fVar7 = FLOAT_80576c84;
    fVar6 = FLOAT_80576c80;
    fVar5 = FLOAT_80576c7c;
    fVar4 = FLOAT_80576c78;
    fVar2 = fVar1 * *(float *)(param_1 + 0x84);
    fVar3 = fVar2;
    if (fVar1 <= fVar2) {
      fVar3 = fVar2 - FLOAT_80576c70;
      if (fVar2 - FLOAT_80576c70 < FLOAT_80576c5c) {
        fVar3 = FLOAT_80576c5c;
      }
    }
    uVar8 = 1;
    fVar1 = FLOAT_80576c80 / *(float *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    fVar2 = FLOAT_80576c5c;
    fVar1 = fVar1 * fVar7;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(int *)(param_1 + 0x2c) = (int)(fVar4 * fVar3);
    *(int *)(param_1 + 0x24) = (int)(fVar4 * ((fVar5 * *(float *)(param_1 + 0x88)) / fVar6));
    *(int *)(param_1 + 0x28) = (int)(fVar4 * fVar1);
    *(int *)(param_1 + 0x44) = (int)(fVar4 * (fVar3 / fVar1));
    *(float *)(param_1 + 0x48) = fVar2;
    *(float *)(param_1 + 0x4c) = fVar2;
    *(float *)(param_1 + 0x50) = fVar2;
    *(float *)(param_1 + 0x54) = fVar2;
    *(float *)(param_1 + 0x58) = fVar2;
    *(float *)(param_1 + 0x5c) = fVar2;
    *(float *)(param_1 + 0x60) = fVar2;
    *(float *)(param_1 + 100) = fVar2;
    *(float *)(param_1 + 0x68) = fVar2;
    *(float *)(param_1 + 0x6c) = fVar2;
    *(float *)(param_1 + 0x70) = fVar2;
    *(float *)(param_1 + 0x74) = fVar2;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return uVar8;
}
