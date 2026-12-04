// ===== 8024714c FUN_8024714c =====

/* WARNING: Removing unreachable block (ram,0x80247450) */
/* WARNING: Removing unreachable block (ram,0x80247448) */
/* WARNING: Removing unreachable block (ram,0x80247440) */
/* WARNING: Removing unreachable block (ram,0x8024716c) */
/* WARNING: Removing unreachable block (ram,0x80247164) */
/* WARNING: Removing unreachable block (ram,0x8024715c) */

void FUN_8024714c(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  iVar6 = FUN_80255a00();
  fVar4 = FLOAT_80576bcc;
  if (((((((*(uint *)(iVar6 + 0x110) < 8) &&
          (fVar1 = *(float *)(iVar6 + 0x118), FLOAT_80576bc4 <= fVar1)) &&
         (fVar1 <= *(float *)(iVar6 + 0x114))) &&
        ((*(uint *)(iVar6 + 0x11c) < 6 && (FLOAT_80576bc4 <= *(float *)(iVar6 + 0x120))))) &&
       ((FLOAT_80576bc4 <= *(float *)(iVar6 + 0x124) &&
        ((*(float *)(iVar6 + 0x124) <= FLOAT_80576bc8 &&
         (FLOAT_80576bc4 <= *(float *)(iVar6 + 0x128))))))) &&
      (*(float *)(iVar6 + 0x128) <= FLOAT_80576bc8)) &&
     (((((FLOAT_80576bc4 <= *(float *)(iVar6 + 300) && (*(float *)(iVar6 + 300) <= FLOAT_80576bc8))
        && (fVar2 = *(float *)(iVar6 + 0x130), FLOAT_80576bc4 <= fVar2)) &&
       (((fVar2 <= FLOAT_80576bc8 && (FLOAT_80576bc4 <= *(float *)(iVar6 + 0x134))) &&
        ((*(float *)(iVar6 + 0x134) <= FLOAT_80576bc8 &&
         ((FLOAT_80576bc4 <= *(float *)(iVar6 + 0x140) &&
          (*(float *)(iVar6 + 0x140) <= FLOAT_80576bc8)))))))) &&
      ((FLOAT_80576bc4 <= *(float *)(iVar6 + 0x144) && (*(float *)(iVar6 + 0x144) <= FLOAT_80576bc8)
       ))))) {
    iVar8 = *(uint *)(iVar6 + 0x110) * 0xc;
    fVar1 = FLOAT_80576bc0 * fVar1;
    iVar7 = *(int *)(&DAT_8038c508 + iVar8);
    *(int *)(iVar6 + 0x18) = iVar7;
    *(int *)(iVar6 + 0xc) = iVar7 - *(int *)(&DAT_8038c500 + iVar8);
    *(float *)(iVar6 + 0x20) = fVar4 * fVar2 * *(float *)(&DAT_8038c560 + iVar8);
    *(int *)(iVar6 + 0x10) = iVar7 - *(int *)(&DAT_8038c504 + iVar8);
    *(float *)(iVar6 + 0x24) = fVar4 * fVar2 * *(float *)(&DAT_8038c564 + iVar8);
    *(int *)(iVar6 + 0x14) = iVar7 - *(int *)(&DAT_8038c508 + iVar8);
    fVar3 = *(float *)(&DAT_8038c568 + iVar8);
    *(undefined4 *)(iVar6 + 0x38) = 0;
    *(float *)(iVar6 + 0x28) = fVar4 * fVar2 * fVar3;
    iVar7 = FUN_802558e4((double)fVar1);
    *(int *)(iVar6 + 0x3c) = iVar7;
    dVar12 = (double)FLOAT_80576be0;
    uVar9 = 0;
    dVar13 = (double)FLOAT_80576bc0;
    iVar8 = 0;
    iVar7 = iVar6;
    dVar11 = DOUBLE_80576bf8;
    do {
      *(undefined4 *)(iVar7 + 0x68) = 0;
      dVar10 = DOUBLE_80576be8;
      uVar5 = *(undefined4 *)(&DAT_8038c5c0 + iVar8 + *(int *)(iVar6 + 0x11c) * 0x20);
      *(undefined4 *)(iVar7 + 0x74) = uVar5;
      dVar10 = thunk_FUN_8025fc44(dVar10,(double)((float)(dVar12 * (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar5) - dVar11)) /
                                                 (float)(dVar13 * (double)*(float *)(iVar6 + 0x120))
                                                 ));
      uVar9 = uVar9 + 1;
      iVar8 = iVar8 + 4;
      *(float *)(iVar7 + 0x8c) = (float)dVar10;
      iVar7 = iVar7 + 4;
    } while (uVar9 < 3);
    *(undefined4 *)(iVar6 + 0xb0) = 0;
    fVar1 = FLOAT_80576bf0;
    iVar7 = *(int *)(iVar6 + 0x11c) * 0x20;
    fVar4 = FLOAT_80576bc8 - *(float *)(iVar6 + 0x128);
    *(undefined4 *)(iVar6 + 0xb8) = *(undefined4 *)(&DAT_8038c5cc + iVar7);
    *(undefined4 *)(iVar6 + 0xb4) = 0;
    *(undefined4 *)(iVar6 + 0xbc) = *(undefined4 *)(&DAT_8038c5d0 + iVar7);
    *(undefined4 *)(iVar6 + 0xd4) = 0;
    *(undefined4 *)(iVar6 + 0xe0) = *(undefined4 *)(&DAT_8038c5d4 + iVar7);
    *(undefined4 *)(iVar6 + 0xd8) = 0;
    *(undefined4 *)(iVar6 + 0xe4) = *(undefined4 *)(&DAT_8038c5d8 + iVar7);
    *(undefined4 *)(iVar6 + 0xdc) = 0;
    *(undefined4 *)(iVar6 + 0xe8) = *(undefined4 *)(&DAT_8038c5dc + iVar7);
    *(undefined4 *)(iVar6 + 0xf8) = *(undefined4 *)(iVar6 + 0x124);
    *(float *)(iVar6 + 0x108) = fVar4;
    if (fVar1 < fVar4) {
      *(float *)(iVar6 + 0x108) = fVar1;
    }
    fVar4 = FLOAT_80576bc4;
    *(float *)(iVar6 + 0xfc) = FLOAT_80576bc4;
    *(float *)(iVar6 + 0x100) = fVar4;
    *(float *)(iVar6 + 0x104) = fVar4;
  }
  FUN_80255a4c();
  return;
}
