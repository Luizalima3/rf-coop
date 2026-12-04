// ===== 802f0ae8 FUN_802f0ae8 =====

/* WARNING: Removing unreachable block (ram,0x802f0e98) */
/* WARNING: Removing unreachable block (ram,0x802f0e90) */
/* WARNING: Removing unreachable block (ram,0x802f0e88) */
/* WARNING: Removing unreachable block (ram,0x802f0e80) */
/* WARNING: Removing unreachable block (ram,0x802f0b10) */
/* WARNING: Removing unreachable block (ram,0x802f0b08) */
/* WARNING: Removing unreachable block (ram,0x802f0b00) */
/* WARNING: Removing unreachable block (ram,0x802f0af8) */

void FUN_802f0ae8(int param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  dVar10 = (double)FLOAT_8057753c;
  dVar11 = (double)FLOAT_80577538;
  iVar6 = 0;
  dVar12 = (double)FLOAT_80577548;
  iVar7 = param_1;
  dVar13 = DOUBLE_80577540;
  do {
    bVar3 = false;
    if (*(int *)(iVar7 + 0x90) < *(int *)(iVar7 + 0x8c)) {
      if (*(int *)(iVar7 + 0x90) < *(int *)(iVar7 + 0x8c)) {
        *(int *)(iVar7 + 0x90) = *(int *)(iVar7 + 0x90) + 1;
      }
      bVar3 = true;
    }
    if (*(int *)(iVar7 + 0x60) < *(int *)(iVar7 + 0x5c)) {
      if (*(int *)(iVar7 + 0x60) < *(int *)(iVar7 + 0x5c)) {
        *(int *)(iVar7 + 0x60) = *(int *)(iVar7 + 0x60) + 1;
      }
      if (*(int *)(iVar7 + 0x5c) <= *(int *)(iVar7 + 0x60)) {
        FUN_802f1550();
      }
      bVar3 = true;
    }
    if (bVar3) {
      if (*(int *)(iVar7 + 0x90) < *(int *)(iVar7 + 0x8c)) {
        fVar1 = *(float *)(iVar7 + 0x84) +
                ((float)((double)(CONCAT44(0x43300000,*(int *)(iVar7 + 0x90)) ^ 0x80000000) - dVar13
                        ) * (*(float *)(iVar7 + 0x88) - *(float *)(iVar7 + 0x84))) /
                (float)((double)(CONCAT44(0x43300000,*(int *)(iVar7 + 0x8c)) ^ 0x80000000) - dVar13)
        ;
      }
      else {
        fVar1 = *(float *)(iVar7 + 0x88);
      }
      dVar8 = (double)fVar1;
      if (dVar8 <= dVar10) {
        if (dVar8 < dVar11) {
          dVar8 = dVar11;
        }
      }
      else {
        dVar8 = dVar10;
      }
      if (*(int *)(iVar7 + 0x60) < *(int *)(iVar7 + 0x5c)) {
        fVar1 = *(float *)(iVar7 + 0x54) +
                ((float)((double)(CONCAT44(0x43300000,*(int *)(iVar7 + 0x60)) ^ 0x80000000) - dVar13
                        ) * (*(float *)(iVar7 + 0x58) - *(float *)(iVar7 + 0x54))) /
                (float)((double)(CONCAT44(0x43300000,*(int *)(iVar7 + 0x5c)) ^ 0x80000000) - dVar13)
        ;
      }
      else {
        fVar1 = *(float *)(iVar7 + 0x58);
      }
      dVar9 = (double)fVar1;
      if (dVar9 <= dVar10) {
        if (dVar9 < dVar11) {
          dVar9 = dVar11;
        }
      }
      else {
        dVar9 = dVar10;
      }
      uVar4 = (undefined2)
              (int)(dVar12 * (double)(float)((double)(float)((double)FLOAT_8057753c * dVar8) * dVar9
                                            ));
      if (iVar6 == 1) {
        FUN_802449f4(uVar4);
      }
      else if (iVar6 < 1) {
        if (-1 < iVar6) {
          FUN_802449ec(uVar4);
        }
      }
      else if (iVar6 < 3) {
        FUN_802449fc(uVar4);
      }
    }
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + 0x10;
  } while (iVar6 < 3);
  if (*(int *)(param_1 + 0x28) < *(int *)(param_1 + 0x24)) {
    if (*(int *)(param_1 + 0x28) < *(int *)(param_1 + 0x24)) {
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    }
    puVar5 = FUN_8030de70();
    FUN_8030e48c((int)puVar5,8);
  }
  if ((*(int *)(param_1 + 0x48) < *(int *)(param_1 + 0x44)) &&
     (*(int *)(param_1 + 0x48) < *(int *)(param_1 + 0x44))) {
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  }
  if ((*(int *)(param_1 + 0x38) < *(int *)(param_1 + 0x34)) &&
     (*(int *)(param_1 + 0x38) < *(int *)(param_1 + 0x34))) {
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  }
  if (*(int *)(param_1 + 0x38) < *(int *)(param_1 + 0x34)) {
    fVar1 = *(float *)(param_1 + 0x2c) +
            ((float)((double)(CONCAT44(0x43300000,*(int *)(param_1 + 0x38)) ^ 0x80000000) -
                    DOUBLE_80577540) * (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x2c))) /
            (float)((double)(CONCAT44(0x43300000,*(int *)(param_1 + 0x34)) ^ 0x80000000) -
                   DOUBLE_80577540);
  }
  else {
    fVar1 = *(float *)(param_1 + 0x30);
  }
  if (*(int *)(param_1 + 0x48) < *(int *)(param_1 + 0x44)) {
    fVar2 = *(float *)(param_1 + 0x3c) +
            ((float)((double)(CONCAT44(0x43300000,*(int *)(param_1 + 0x48)) ^ 0x80000000) -
                    DOUBLE_80577540) * (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x3c))) /
            (float)((double)(CONCAT44(0x43300000,*(int *)(param_1 + 0x44)) ^ 0x80000000) -
                   DOUBLE_80577540);
  }
  else {
    fVar2 = *(float *)(param_1 + 0x40);
  }
  fVar1 = fVar1 * fVar2;
  fVar2 = FLOAT_8057753c;
  if ((fVar1 <= FLOAT_8057753c) && (fVar2 = FLOAT_80577538, FLOAT_80577538 <= fVar1)) {
    fVar2 = fVar1;
  }
  FUN_802449d4((int)(FLOAT_80577548 * fVar2) & 0xffff);
  return;
}
