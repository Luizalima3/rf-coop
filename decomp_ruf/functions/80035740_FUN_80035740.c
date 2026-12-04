// ===== 80035740 FUN_80035740 =====

/* WARNING: Removing unreachable block (ram,0x80035938) */
/* WARNING: Removing unreachable block (ram,0x80035930) */
/* WARNING: Removing unreachable block (ram,0x80035758) */
/* WARNING: Removing unreachable block (ram,0x80035750) */

void FUN_80035740(undefined4 param_1,undefined4 param_2,ushort param_3)

{
  bool bVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double extraout_f1;
  double dVar10;
  double dVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a0c();
  fVar2 = FLOAT_80571e50;
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  iVar6 = (int)uVar12;
  if (*(short *)(iVar4 + 0x32) == 2) {
    uVar3 = *(uint *)(*(int *)(iVar4 + 0x4c) + 0x2c);
    uVar3 = (-uVar3 | uVar3) >> 0x1f;
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    dVar10 = extraout_f1;
    if (extraout_f1 < (double)FLOAT_80571e4c) {
      dVar10 = (double)FLOAT_80571e50;
    }
    dVar11 = (double)FLOAT_80571e50;
    *(ushort *)(iVar4 + 0x30) = param_3;
    *(int *)(iVar4 + 0x48) = iVar6;
    *(float *)(iVar4 + 0x54) = fVar2;
    *(float *)(iVar4 + 0x58) = FLOAT_80570640;
    *(float *)(iVar4 + 0x5c) = fVar2;
    *(float *)(iVar4 + 0x60) = (float)dVar10;
    if (dVar11 != dVar10) {
      *(ushort *)(iVar4 + 0x30) = param_3 | 2;
    }
    for (uVar3 = 0; uVar3 < *(uint *)(iVar4 + 0x34); uVar3 = uVar3 + 1) {
      *(undefined4 *)(*(int *)(iVar4 + 0x38) + *(int *)(iVar4 + 0x3c) * uVar3 + 0xc0) = 0;
    }
    if (iVar6 != 0) {
      dVar11 = (double)FLOAT_80571e50;
      dVar10 = (double)FLOAT_80571e4c;
      iVar8 = 0;
      for (uVar3 = 0; uVar3 < *(uint *)(iVar6 + 8); uVar3 = uVar3 + 1) {
        iVar9 = *(int *)(iVar6 + 0xc) + iVar8;
        uVar5 = FUN_80042818(*(int *)(iVar4 + 0x4c),
                             (int *)(*(int *)(iVar6 + 0x10) +
                                    *(short *)(iVar8 + *(int *)(iVar6 + 0xc)) * 0x14));
        if (uVar5 == 0xffffffff) {
          iVar7 = 0;
        }
        else if (((int)uVar5 < 0) || (*(uint *)(iVar4 + 0x34) <= uVar5)) {
          iVar7 = 0;
        }
        else {
          iVar7 = *(int *)(iVar4 + 0x38) + *(int *)(iVar4 + 0x3c) * uVar5;
        }
        if (iVar7 == 0) {
          bVar1 = false;
        }
        else if ((*(ushort *)(iVar7 + 0x34) & 0x800) == 0) {
          if ((*(int *)(iVar7 + 100) == 0) || ((*(ushort *)(iVar9 + 2) & 3) != 0)) {
            bVar1 = true;
          }
          else {
            bVar1 = false;
          }
        }
        else {
          bVar1 = false;
        }
        if (bVar1) {
          *(int *)(iVar7 + 0xc0) = iVar9;
          *(float *)(iVar7 + 0xc4) = (float)dVar10;
          if (((*(uint *)(iVar6 + 0x14) & 1) != 0) && (dVar11 != (double)*(float *)(iVar9 + 8))) {
            *(float *)(iVar7 + 0xc4) =
                 (float)((double)*(float *)(*(int *)(iVar7 + 0x3c) + 0x38) /
                        (double)*(float *)(iVar9 + 8));
          }
        }
        iVar8 = iVar8 + 0xc;
      }
    }
  }
  FUN_80255a58();
  return;
}
