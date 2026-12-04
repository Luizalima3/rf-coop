// ===== 80178da4 FUN_80178da4 =====

/* WARNING: Removing unreachable block (ram,0x801792a0) */
/* WARNING: Removing unreachable block (ram,0x80178db4) */

void FUN_80178da4(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  fVar4 = FLOAT_80574fc0;
  fVar3 = FLOAT_80574fa0;
  dVar7 = DOUBLE_80574f98;
  fVar1 = FLOAT_80574fa0 *
          (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x140) ^ 0x80000000) -
                 DOUBLE_80574f98) + FLOAT_80574fc0;
  if (FLOAT_80574fc0 < fVar1) {
    if (FLOAT_80574fd0 <= fVar1) {
      fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fd0);
      fVar1 = fVar1 * fVar1;
      dVar5 = (double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
    else {
      fVar1 = (fVar1 - FLOAT_80574fc0) * (fVar1 - FLOAT_80574fc0);
      dVar5 = -(double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
  }
  else if (FLOAT_80574fcc < fVar1) {
    fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fcc);
    fVar1 = fVar1 * fVar1;
    dVar5 = -(double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
  }
  else {
    dVar5 = (double)((FLOAT_80574fc4 * fVar1 * fVar1 - FLOAT_80574fc8) * fVar1 * fVar1 +
                    FLOAT_80574fa8);
  }
  dVar5 = -dVar5;
  fVar1 = FLOAT_80574fa0 *
          (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x140) ^ 0x80000000) -
                 DOUBLE_80574f98) + FLOAT_80574fc0;
  if (FLOAT_80574fc0 < fVar1) {
    if (FLOAT_80574fd0 <= fVar1) {
      fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fd0);
      fVar1 = -(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 + FLOAT_80574fa8)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80574fc0;
      fVar1 = -(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 + FLOAT_80574fa8)
               * fVar1);
    }
  }
  else if (FLOAT_80574fcc < fVar1) {
    fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fcc);
    fVar1 = ((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 + FLOAT_80574fa8) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 + FLOAT_80574fa8) *
            fVar1;
  }
  fVar2 = FLOAT_80574fa0 *
          (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x142) ^ 0x80000000) -
                 DOUBLE_80574f98) + FLOAT_80574fc0;
  if (FLOAT_80574fc0 < fVar2) {
    if (FLOAT_80574fd0 <= fVar2) {
      fVar2 = FLOAT_80574fcc - (fVar2 - FLOAT_80574fd0);
      dVar6 = -(double)(((FLOAT_80574fd4 * fVar2 * fVar2 - FLOAT_80574fd8) * fVar2 * fVar2 +
                        FLOAT_80574fa8) * fVar2);
    }
    else {
      fVar2 = fVar2 - FLOAT_80574fc0;
      dVar6 = -(double)(((FLOAT_80574fd4 * fVar2 * fVar2 - FLOAT_80574fd8) * fVar2 * fVar2 +
                        FLOAT_80574fa8) * fVar2);
    }
  }
  else if (FLOAT_80574fcc < fVar2) {
    fVar2 = FLOAT_80574fcc - (fVar2 - FLOAT_80574fcc);
    dVar6 = (double)(((FLOAT_80574fd4 * fVar2 * fVar2 - FLOAT_80574fd8) * fVar2 * fVar2 +
                     FLOAT_80574fa8) * fVar2);
  }
  else {
    dVar6 = (double)(((FLOAT_80574fd4 * fVar2 * fVar2 - FLOAT_80574fd8) * fVar2 * fVar2 +
                     FLOAT_80574fa8) * fVar2);
  }
  *(float *)(param_1 + 0x10c) = (float)(dVar5 * -dVar6);
  fVar2 = FLOAT_80574fc4;
  *(float *)(param_1 + 0x110) = -fVar1;
  fVar1 = fVar3 * (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x142) ^ 0x80000000)
                         - dVar7) + fVar4;
  if (fVar4 < fVar1) {
    if (FLOAT_80574fd0 <= fVar1) {
      fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fd0);
      fVar1 = fVar1 * fVar1;
      dVar7 = (double)((fVar2 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
    else {
      fVar1 = (fVar1 - fVar4) * (fVar1 - fVar4);
      dVar7 = -(double)((fVar2 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
  }
  else if (FLOAT_80574fcc < fVar1) {
    fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fcc);
    fVar1 = fVar1 * fVar1;
    dVar7 = -(double)((fVar2 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
  }
  else {
    dVar7 = (double)((fVar2 * fVar1 * fVar1 - FLOAT_80574fc8) * fVar1 * fVar1 + FLOAT_80574fa8);
  }
  *(float *)(param_1 + 0x114) = (float)(dVar5 * -dVar7);
  FUN_802343c8((double)*(float *)(param_1 + 0x128),(float *)(param_1 + 0x10c),
               (float *)(param_1 + 0x10c));
  fVar4 = FLOAT_80574fa4;
  fVar3 = FLOAT_80574fa0;
  dVar7 = DOUBLE_80574f98;
  fVar1 = FLOAT_80574fa0 *
          (float)((double)(CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x142)) ^ 0x80000000) -
                 DOUBLE_80574f98) + FLOAT_80574fc0;
  if (FLOAT_80574fc0 < fVar1) {
    if (FLOAT_80574fd0 <= fVar1) {
      fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fd0);
      dVar6 = -(double)(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 +
                        FLOAT_80574fa8) * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80574fc0;
      dVar6 = -(double)(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 +
                        FLOAT_80574fa8) * fVar1);
    }
  }
  else if (FLOAT_80574fcc < fVar1) {
    fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fcc);
    dVar6 = (double)(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 +
                     FLOAT_80574fa8) * fVar1);
  }
  else {
    dVar6 = (double)(((FLOAT_80574fd4 * fVar1 * fVar1 - FLOAT_80574fd8) * fVar1 * fVar1 +
                     FLOAT_80574fa8) * fVar1);
  }
  *(float *)(param_1 + 0x118) = (float)(dVar5 * -dVar6);
  fVar2 = FLOAT_80574fc0;
  *(float *)(param_1 + 0x11c) = fVar4;
  fVar1 = fVar3 * (float)((double)(CONCAT44(0x43300000,(int)*(short *)(param_1 + 0x142)) ^
                                  0x80000000) - dVar7) + fVar2;
  if (fVar2 < fVar1) {
    if (FLOAT_80574fd0 <= fVar1) {
      fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fd0);
      fVar1 = fVar1 * fVar1;
      dVar7 = (double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
    else {
      fVar1 = (fVar1 - fVar2) * (fVar1 - fVar2);
      dVar7 = -(double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
    }
  }
  else if (FLOAT_80574fcc < fVar1) {
    fVar1 = FLOAT_80574fcc - (fVar1 - FLOAT_80574fcc);
    fVar1 = fVar1 * fVar1;
    dVar7 = -(double)((FLOAT_80574fc4 * fVar1 - FLOAT_80574fc8) * fVar1 + FLOAT_80574fa8);
  }
  else {
    dVar7 = (double)((FLOAT_80574fc4 * fVar1 * fVar1 - FLOAT_80574fc8) * fVar1 * fVar1 +
                    FLOAT_80574fa8);
  }
  *(float *)(param_1 + 0x120) = (float)(dVar5 * -dVar7);
  FUN_802343c8((double)*(float *)(param_1 + 300),(float *)(param_1 + 0x118),
               (float *)(param_1 + 0x118));
  *(float *)(param_1 + 0x11c) = -*(float *)(param_1 + 0x138);
  return;
}
