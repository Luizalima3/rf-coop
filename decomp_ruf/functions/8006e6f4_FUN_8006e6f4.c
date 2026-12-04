// ===== 8006e6f4 FUN_8006e6f4 =====

void FUN_8006e6f4(void)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int *in_r6;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  undefined8 uVar14;
  
  uVar14 = FUN_80255a04();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  pbVar4 = (byte *)uVar14;
  iVar11 = 0;
  iVar10 = 0;
  iVar6 = 0;
  iVar12 = 2;
  do {
    if ((0x100000 << iVar6 & *(uint *)(iVar3 + 0x30)) != 0) {
      if (iVar6 == 2) {
        iVar10 = iVar10 + (uint)pbVar4[2];
        iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x2a);
      }
      else if (iVar6 < 2) {
        if (iVar6 == 0) {
          iVar10 = iVar10 + (uint)*pbVar4;
          iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x28);
        }
        else if (-1 < iVar6) {
          iVar10 = iVar10 + (uint)pbVar4[1];
          iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x29);
        }
      }
      else if (iVar6 < 4) {
        iVar10 = iVar10 + (uint)pbVar4[3];
        iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x2b);
      }
    }
    iVar7 = iVar6 + 1;
    if ((0x100000 << iVar7 & *(uint *)(iVar3 + 0x30)) != 0) {
      if (iVar7 == 2) {
        iVar10 = iVar10 + (uint)pbVar4[2];
        iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x2a);
      }
      else if (iVar7 < 2) {
        if (iVar7 == 0) {
          iVar10 = iVar10 + (uint)*pbVar4;
          iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x28);
        }
        else if (-1 < iVar7) {
          iVar10 = iVar10 + (uint)pbVar4[1];
          iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x29);
        }
      }
      else if (iVar7 < 4) {
        iVar10 = iVar10 + (uint)pbVar4[3];
        iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x2b);
      }
    }
    iVar6 = iVar6 + 2;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  FUN_80040a00();
  uVar5 = 0x32;
  uVar8 = *(uint *)(iVar3 + 0x30) >> 0x11 & 1;
  if ((*(uint *)(iVar3 + 0x30) & 0x8000) == 0) {
    if ((*(int **)(iVar3 + 0x2c) == (int *)0x0) || (*(int *)(pbVar4 + 8) == 0)) {
      uVar5 = 100;
      if (uVar8 != 0) {
        uVar5 = 0xd2;
      }
    }
    else {
      pfVar2 = (float *)(**(code **)(**(int **)(iVar3 + 0x2c) + 0x28))();
      dVar13 = thunk_FUN_8025f2dc((double)(*pfVar2 - *(float *)(pbVar4 + 0x10)),
                                  (double)(pfVar2[2] - *(float *)(pbVar4 + 0x18)));
      for (fVar1 = (float)dVar13; fVar1 < FLOAT_805726d8; fVar1 = fVar1 + FLOAT_805726d4) {
      }
      for (; FLOAT_805726dc < fVar1; fVar1 = fVar1 - FLOAT_805726d4) {
      }
      for (fVar1 = fVar1 - *(float *)(pbVar4 + 0xc); fVar1 < FLOAT_805726d8;
          fVar1 = fVar1 + FLOAT_805726d4) {
      }
      for (; FLOAT_805726dc < fVar1; fVar1 = fVar1 - FLOAT_805726d4) {
      }
      if (FLOAT_805726e4 < ABS(FLOAT_805726e0 * fVar1)) {
        if (FLOAT_805726e8 < ABS(FLOAT_805726e0 * fVar1)) {
          uVar5 = 0x76;
          if (uVar8 != 0) {
            uVar5 = 0xf6;
          }
        }
        else {
          uVar5 = 0x6c;
          if (uVar8 != 0) {
            uVar5 = 0xe2;
          }
        }
      }
      else {
        uVar5 = 100;
        if (uVar8 != 0) {
          uVar5 = 0xd2;
        }
      }
    }
  }
  if ((*(uint *)(iVar3 + 0x30) & 0x8000) == 0) {
    *in_r6 = (int)(((float)((double)(CONCAT44(0x43300000,iVar11 + 100) ^ 0x80000000) -
                           DOUBLE_805726f0) *
                   (float)((double)(CONCAT44(0x43300000,uVar5) ^ 0x80000000) - DOUBLE_805726f0) *
                   *(float *)(iVar3 + 0x24)) /
                  (float)((double)(CONCAT44(0x43300000,iVar10 + 100) ^ 0x80000000) - DOUBLE_805726f0
                         )) -
             (int)((float)((double)(CONCAT44(0x43300000,uVar5) ^ 0x80000000) - DOUBLE_805726f0) *
                  *(float *)(iVar3 + 0x24));
  }
  else {
    *in_r6 = (int)(((float)((double)(CONCAT44(0x43300000,iVar11 + 100) ^ 0x80000000) -
                           DOUBLE_805726f0) *
                   (float)((double)(CONCAT44(0x43300000,uVar5) ^ 0x80000000) - DOUBLE_805726f0) *
                   *(float *)(iVar3 + 0x24)) /
                  (float)((double)(CONCAT44(0x43300000,iVar10 + 100) ^ 0x80000000) - DOUBLE_805726f0
                         )) -
             (int)((float)((double)(CONCAT44(0x43300000,uVar5) ^ 0x80000000) - DOUBLE_805726f0) *
                  *(float *)(iVar3 + 0x24));
  }
  piVar9 = *(int **)(iVar3 + 0x2c);
  if ((((piVar9 != (int *)0x0) && (piVar9[0x2e] == 2)) &&
      (iVar3 = (**(code **)(*piVar9 + 0x13c))(piVar9), iVar3 != 0)) && (piVar9 != (int *)0x0)) {
    FUN_800b1048((int)piVar9,4);
  }
  FUN_80255a50();
  return;
}
