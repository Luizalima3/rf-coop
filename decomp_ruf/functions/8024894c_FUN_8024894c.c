// ===== 8024894c FUN_8024894c =====

/* WARNING: Removing unreachable block (ram,0x80248bd8) */
/* WARNING: Removing unreachable block (ram,0x80248bd0) */
/* WARNING: Removing unreachable block (ram,0x80248bc8) */
/* WARNING: Removing unreachable block (ram,0x8024896c) */
/* WARNING: Removing unreachable block (ram,0x80248964) */
/* WARNING: Removing unreachable block (ram,0x8024895c) */

void FUN_8024894c(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar4 = FUN_80255a04();
  uVar6 = *(uint *)(iVar4 + 0xb4);
  if (((((((uVar6 < 8) && (FLOAT_80576c1c <= *(float *)(iVar4 + 0xbc))) &&
         (*(float *)(iVar4 + 0xbc) <= *(float *)(iVar4 + 0xb8))) &&
        ((*(uint *)(iVar4 + 0xc0) < 6 && (FLOAT_80576c1c <= *(float *)(iVar4 + 0xc4))))) &&
       ((FLOAT_80576c1c <= *(float *)(iVar4 + 200) &&
        ((*(float *)(iVar4 + 200) <= FLOAT_80576c20 && (FLOAT_80576c1c <= *(float *)(iVar4 + 0xcc)))
        )))) && (*(float *)(iVar4 + 0xcc) <= FLOAT_80576c20)) &&
     ((((FLOAT_80576c1c <= *(float *)(iVar4 + 0xd0) && (*(float *)(iVar4 + 0xd0) <= FLOAT_80576c20))
       && (FLOAT_80576c1c <= *(float *)(iVar4 + 0xd4))) &&
      (((*(float *)(iVar4 + 0xd4) <= FLOAT_80576c20 && (FLOAT_80576c1c <= *(float *)(iVar4 + 0xe0)))
       && ((*(float *)(iVar4 + 0xe0) <= FLOAT_80576c20 &&
           ((FLOAT_80576c1c <= *(float *)(iVar4 + 0xe4) &&
            (*(float *)(iVar4 + 0xe4) <= FLOAT_80576c20)))))))))) {
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(&DAT_8038c6a0 + uVar6 * 4);
    if (uVar6 < 4) {
      *(float *)(iVar4 + 0x18) = FLOAT_80576c30;
    }
    else {
      *(float *)(iVar4 + 0x18) = FLOAT_80576c34;
    }
    fVar1 = FLOAT_80576c18;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    iVar5 = FUN_802558e4((double)(fVar1 * *(float *)(iVar4 + 0xbc)));
    *(int *)(iVar4 + 0x2c) = iVar5;
    dVar10 = (double)FLOAT_80576c38;
    dVar11 = (double)FLOAT_80576c18;
    uVar6 = 0;
    iVar7 = 0;
    iVar5 = iVar4;
    dVar9 = DOUBLE_80576c50;
    do {
      *(undefined4 *)(iVar5 + 0x4c) = 0;
      dVar8 = DOUBLE_80576c40;
      uVar3 = *(undefined4 *)(&DAT_8038c6c0 + iVar7 + *(int *)(iVar4 + 0xc0) * 0x10);
      *(undefined4 *)(iVar5 + 0x54) = uVar3;
      dVar8 = thunk_FUN_8025fc44(dVar8,(double)((float)(dVar10 * (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar3) - dVar9)) /
                                               (float)(dVar11 * (double)*(float *)(iVar4 + 0xc4))));
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 4;
      *(float *)(iVar5 + 100) = (float)dVar8;
      iVar5 = iVar5 + 4;
    } while (uVar6 < 2);
    *(undefined4 *)(iVar4 + 0x84) = 0;
    fVar1 = FLOAT_80576c20;
    iVar5 = *(int *)(iVar4 + 0xc0) * 0x10;
    *(undefined4 *)(iVar4 + 0x8c) = *(undefined4 *)(&DAT_8038c6c8 + iVar5);
    fVar2 = FLOAT_80576c48;
    fVar1 = fVar1 - *(float *)(iVar4 + 0xcc);
    *(undefined4 *)(iVar4 + 0x88) = 0;
    *(undefined4 *)(iVar4 + 0x90) = *(undefined4 *)(&DAT_8038c6cc + iVar5);
    *(undefined4 *)(iVar4 + 0x9c) = *(undefined4 *)(iVar4 + 200);
    *(float *)(iVar4 + 0xac) = fVar1;
    if (fVar2 < fVar1) {
      *(float *)(iVar4 + 0xac) = fVar2;
    }
    fVar1 = FLOAT_80576c1c;
    *(float *)(iVar4 + 0xa0) = FLOAT_80576c1c;
    *(float *)(iVar4 + 0xa4) = fVar1;
    *(float *)(iVar4 + 0xa8) = fVar1;
  }
  FUN_80255a50();
  return;
}
