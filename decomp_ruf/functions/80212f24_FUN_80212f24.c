// ===== 80212f24 FUN_80212f24 =====

/* WARNING: Removing unreachable block (ram,0x802134e4) */
/* WARNING: Removing unreachable block (ram,0x80212f34) */

void FUN_80212f24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  double dVar20;
  undefined8 uVar21;
  
  uVar21 = FUN_802559fc();
  iVar5 = (int)((ulonglong)uVar21 >> 0x20);
  if ((int)uVar21 == 0) {
    uVar21 = extraout_f1;
    piVar6 = (int *)FUN_80097e5c();
    uVar7 = FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,0x456
                         ,1,0,0xffffffff);
    uVar21 = extraout_f1_00;
    FUN_802154d8(iVar5 + 0x104,uVar7);
    piVar6 = (int *)FUN_80097e5c();
    uVar7 = FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,0x45b
                         ,1,0,0xffffffff);
    uVar21 = extraout_f1_01;
    FUN_802154f8(iVar5 + 0x104,uVar7);
    piVar6 = (int *)FUN_80097e5c();
    piVar6 = (int *)FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 piVar6,0x457,1,0,0xffffffff);
    uVar21 = extraout_f1_02;
    FUN_80215564(iVar5 + 0x104,piVar6);
    piVar6 = (int *)FUN_80097e5c();
    piVar6 = (int *)FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 piVar6,0x458,1,0,0xffffffff);
    uVar21 = extraout_f1_03;
    FUN_80215518(iVar5 + 0x104,piVar6);
    piVar6 = (int *)FUN_80097e5c();
    piVar6 = (int *)FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 piVar6,0x459,1,0,0xffffffff);
    uVar21 = extraout_f1_04;
    FUN_802155d8(iVar5 + 0x104,piVar6);
    piVar6 = (int *)FUN_80097e5c();
    piVar6 = (int *)FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 piVar6,0x45c,1,0,0xffffffff);
    piVar15 = (int *)(piVar6[1] + (int)piVar6);
    piVar16 = (int *)(piVar6[2] + (int)piVar6);
    piVar17 = (int *)(piVar6[3] + (int)piVar6);
    for (iVar19 = 0; iVar19 < *piVar6; iVar19 = iVar19 + 1) {
      FUN_80215720(iVar5 + 0x104,iVar19,(int)piVar6 + *piVar15);
      FUN_80215730(iVar5 + 0x104,iVar19,(int)piVar6 + *piVar16);
      FUN_80215774(iVar5 + 0x104,iVar19,(int)piVar6 + *piVar17);
      piVar15 = piVar15 + 1;
      piVar16 = piVar16 + 1;
      piVar17 = piVar17 + 1;
    }
    *(int **)(iVar5 + 0x9c8) = piVar6;
    iVar19 = iVar5;
    for (iVar18 = 0; iVar18 < **(int **)(iVar5 + 0x4ec); iVar18 = iVar18 + 1) {
      iVar4 = *(int *)(iVar19 + 0x60);
      if (iVar4 != 0) {
        piVar6 = (int *)FUN_80097e5c();
        if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            FUN_80040e98(*piVar6,iVar4);
          }
          else {
            FUN_80094ec0((int)(piVar6 + 9),iVar4);
          }
        }
        else {
          FUN_80040e98(*piVar6,iVar4);
        }
      }
      iVar19 = iVar19 + 4;
    }
    *(int *)(iVar5 + 0xe4) = **(int **)(iVar5 + 0x4ec);
    dVar20 = (double)FLOAT_80576960;
    *(undefined4 *)(iVar5 + 0x60) = 0;
    *(undefined4 *)(iVar5 + 100) = 0;
    *(undefined4 *)(iVar5 + 0x68) = 0;
    *(undefined4 *)(iVar5 + 0x6c) = 0;
    *(undefined4 *)(iVar5 + 0x70) = 0;
    *(undefined4 *)(iVar5 + 0x74) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 0x7c) = 0;
    *(undefined4 *)(iVar5 + 0x80) = 0;
    *(undefined4 *)(iVar5 + 0x84) = 0;
    *(undefined4 *)(iVar5 + 0x88) = 0;
    *(undefined4 *)(iVar5 + 0x8c) = 0;
    *(undefined4 *)(iVar5 + 0x90) = 0;
    *(undefined4 *)(iVar5 + 0x94) = 0;
    *(undefined4 *)(iVar5 + 0x98) = 0;
    *(undefined4 *)(iVar5 + 0x9c) = 0;
    *(undefined4 *)(iVar5 + 0xa0) = 0;
    *(undefined4 *)(iVar5 + 0xa4) = 0;
    *(undefined4 *)(iVar5 + 0xa8) = 0;
    *(undefined4 *)(iVar5 + 0xac) = 0;
    *(undefined4 *)(iVar5 + 0xb0) = 0;
    *(undefined4 *)(iVar5 + 0xb4) = 0;
    *(undefined4 *)(iVar5 + 0xb8) = 0;
    *(undefined4 *)(iVar5 + 0xbc) = 0;
    *(undefined4 *)(iVar5 + 0xc0) = 0;
    *(undefined4 *)(iVar5 + 0xc4) = 0;
    *(undefined4 *)(iVar5 + 200) = 0;
    *(undefined4 *)(iVar5 + 0xcc) = 0;
    *(undefined4 *)(iVar5 + 0xd0) = 0;
    *(undefined4 *)(iVar5 + 0xd4) = 0;
    *(undefined4 *)(iVar5 + 0xd8) = 0;
    *(undefined4 *)(iVar5 + 0xdc) = 0;
    *(undefined4 *)(iVar5 + 0xe0) = 0;
    iVar19 = iVar5;
    for (iVar18 = 0; iVar18 < *(int *)(iVar5 + 0xe4); iVar18 = iVar18 + 1) {
      piVar6 = (int *)FUN_80097e5c();
      if (piVar6[4] == 0) {
        if (piVar6[8] == 0) {
          puVar8 = (undefined1 *)FUN_80040cd8(*piVar6,0x210,piVar6[3],piVar6 + 6);
        }
        else {
          puVar8 = (undefined1 *)FUN_80094e80((int)(piVar6 + 9),0x20,0x210);
        }
      }
      else {
        puVar8 = (undefined1 *)FUN_80040db8(*piVar6,0x210,piVar6[3],piVar6 + 6);
      }
      if (puVar8 != (undefined1 *)0x0) {
        *puVar8 = 1;
        pfVar9 = (float *)(puVar8 + 0xa0);
        pfVar10 = (float *)(puVar8 + 0x1fc);
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 0x20) = 0xffffffff;
        *(float *)(puVar8 + 0x24) = (float)dVar20;
        *(float *)(puVar8 + 0x28) = (float)dVar20;
        *(float *)(puVar8 + 0x2c) = (float)dVar20;
        *(undefined4 *)(puVar8 + 0x34) = 0xffffffff;
        *(float *)(puVar8 + 0x38) = (float)dVar20;
        *(float *)(puVar8 + 0x3c) = (float)dVar20;
        *(float *)(puVar8 + 0x40) = (float)dVar20;
        *(undefined4 *)(puVar8 + 0x44) = 0xffffffff;
        *(undefined4 *)(puVar8 + 0x48) = 0;
        *(undefined4 *)(puVar8 + 0x4c) = 0xffffffff;
        *(int *)(puVar8 + 100) = iVar5;
        *(int *)(puVar8 + 0x68) = iVar18;
        *(undefined4 *)(puVar8 + 0x6c) = 0;
        *(undefined4 *)(puVar8 + 0x70) = 0;
        *(float *)(puVar8 + 0x74) = (float)dVar20;
        *(float *)(puVar8 + 0x78) = (float)dVar20;
        *(float *)(puVar8 + 0x7c) = (float)dVar20;
        *(undefined4 *)(puVar8 + 0x80) = 0;
        *(undefined4 *)(puVar8 + 0x84) = 0;
        *(undefined4 *)(puVar8 + 0x88) = 0;
        puVar8[0x8c] = 0;
        *(float *)(puVar8 + 0x9c) = (float)dVar20;
        *(float *)(puVar8 + 0x98) = (float)dVar20;
        *(float *)(puVar8 + 0x94) = (float)dVar20;
        if (pfVar9 < pfVar10) {
          uVar11 = (int)pfVar10 - (int)(puVar8 + 0xa0);
          uVar12 = uVar11 + 0xb;
          iVar4 = (int)uVar12 / 0xc + ((int)uVar12 >> 0x1f);
          uVar13 = iVar4 - (iVar4 >> 0x1f);
          uVar14 = uVar13 + 1;
          if (8 < (int)uVar14) {
            bVar3 = false;
            bVar2 = false;
            if (puVar8 + 0xa0 <= pfVar10) {
              bVar1 = true;
              if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
                bVar1 = false;
              }
              if (bVar1) {
                bVar2 = true;
              }
            }
            if (bVar2) {
              bVar2 = true;
              if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
                bVar2 = false;
              }
              if (bVar2) {
                bVar3 = true;
              }
            }
            if ((bVar3) &&
               (uVar11 = (uint)(puVar8 + (0x1fb - (int)pfVar9)) / 0x60, pfVar9 < puVar8 + 0x19c)) {
              do {
                pfVar9[2] = (float)dVar20;
                pfVar9[1] = (float)dVar20;
                *pfVar9 = (float)dVar20;
                pfVar9[5] = (float)dVar20;
                pfVar9[4] = (float)dVar20;
                pfVar9[3] = (float)dVar20;
                pfVar9[8] = (float)dVar20;
                pfVar9[7] = (float)dVar20;
                pfVar9[6] = (float)dVar20;
                pfVar9[0xb] = (float)dVar20;
                pfVar9[10] = (float)dVar20;
                pfVar9[9] = (float)dVar20;
                pfVar9[0xe] = (float)dVar20;
                pfVar9[0xd] = (float)dVar20;
                pfVar9[0xc] = (float)dVar20;
                pfVar9[0x11] = (float)dVar20;
                pfVar9[0x10] = (float)dVar20;
                pfVar9[0xf] = (float)dVar20;
                pfVar9[0x14] = (float)dVar20;
                pfVar9[0x13] = (float)dVar20;
                pfVar9[0x12] = (float)dVar20;
                pfVar9[0x17] = (float)dVar20;
                pfVar9[0x16] = (float)dVar20;
                pfVar9[0x15] = (float)dVar20;
                pfVar9 = pfVar9 + 0x18;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
          }
          uVar11 = (uint)(puVar8 + (0x207 - (int)pfVar9)) / 0xc;
          if (pfVar9 < puVar8 + 0x1fc) {
            do {
              pfVar9[2] = (float)dVar20;
              pfVar9[1] = (float)dVar20;
              *pfVar9 = (float)dVar20;
              pfVar9 = pfVar9 + 3;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        *(undefined4 *)(puVar8 + 8) = 0xffffffff;
        *(undefined4 *)(puVar8 + 0x58) = 0;
        *(undefined4 *)(puVar8 + 0x14) = 0;
        puVar8[2] = 0;
        *(undefined4 *)(puVar8 + 0xc) = 0xffffffff;
        *(undefined4 *)(puVar8 + 0x5c) = 0;
        *(undefined4 *)(puVar8 + 0x18) = 0;
        puVar8[3] = 0;
        *(undefined4 *)(puVar8 + 0x10) = 0xffffffff;
        *(undefined4 *)(puVar8 + 0x60) = 0;
        *(undefined4 *)(puVar8 + 0x1c) = 0;
        puVar8[4] = 0;
      }
      *(undefined1 **)(iVar19 + 0x60) = puVar8;
      uVar11 = FUN_802156a0(iVar5 + 0x104,iVar18);
      **(undefined1 **)(iVar19 + 0x60) = (char)uVar11;
      FUN_8021acc0(*(int *)(iVar19 + 0x60),-1,0);
      FUN_8021acc0(*(int *)(iVar19 + 0x60),-1,1);
      FUN_8021acc0(*(int *)(iVar19 + 0x60),-1,2);
      iVar19 = iVar19 + 4;
    }
  }
  FUN_80255a48();
  return;
}
