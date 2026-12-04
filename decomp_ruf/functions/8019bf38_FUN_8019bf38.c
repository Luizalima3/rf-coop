// ===== 8019bf38 FUN_8019bf38 =====

/* WARNING: Removing unreachable block (ram,0x8019ca00) */
/* WARNING: Removing unreachable block (ram,0x8019c9f8) */
/* WARNING: Removing unreachable block (ram,0x8019bf50) */
/* WARNING: Removing unreachable block (ram,0x8019bf48) */

void FUN_8019bf38(undefined4 param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  undefined4 local_78 [2];
  uint local_70 [4];
  uint local_60 [4];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar17 = FUN_80255a0c();
  iVar12 = (int)((ulonglong)uVar17 >> 0x20);
  local_50 = 0x43300000;
  local_48 = 0x43300000;
  if ((int)uVar17 == 0) {
    FUN_8007da30(iVar12 + 0x54c,0);
    if (*(int *)(iVar12 + 0x6e8) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = iVar12 + 0x5f8;
    }
    if (iVar12 != 0) {
      *(undefined4 *)(iVar12 + 0x30) = 0x1a;
    }
  }
  else if (((int)(-*(uint *)(iVar12 + 0x5bc) | *(uint *)(iVar12 + 0x5bc)) < 0) &&
          (*(int *)(iVar12 + 0x5d0) != 0)) {
    FUN_8007da30(iVar12 + 0x54c,1);
    if (param_3 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0x200;
    }
    if (*(int *)(iVar12 + 0x5c0) == 0x285) {
      uVar14 = 0x100;
    }
    uVar9 = (uint)DAT_80499099 + DAT_8049e140;
    if ((int)uVar9 < 1) {
      uVar9 = 0;
    }
    if (0x3e6 < (int)uVar9) {
      uVar9 = 999;
    }
    if ((int)uVar9 < 0) {
      uVar9 = 0;
    }
    uStack_4c = uVar9 & 0xffff;
    dVar15 = (double)(float)((double)(CONCAT44(local_50,uVar9) & 0xffffffff0000ffff) -
                            DOUBLE_80575760);
    uVar9 = (uint)(byte)(&DAT_8049f7cf)[(*(int *)(iVar12 + 0x5c0) + -0x1f8) * 0x14];
    if (((param_3 != 0) && (iVar10 = *(int *)(iVar12 + 0xa08), iVar10 != 0x1f)) && (iVar10 != 0x20))
    {
      if (uVar9 == 3) {
        uStack_44 = (uint)(ushort)(&DAT_80468df8)[iVar10 * 0x2c];
        dVar15 = (double)(float)(dVar15 + (double)(float)((double)CONCAT44(local_48,uStack_44) -
                                                         DOUBLE_80575760));
      }
      else if (uVar9 < 3) {
        if (uVar9 == 1) {
          uStack_44 = (uint)(ushort)(&DAT_80468df4)[iVar10 * 0x2c];
          dVar15 = (double)(float)(dVar15 + (double)(float)((double)CONCAT44(local_48,uStack_44) -
                                                           DOUBLE_80575760));
        }
        else if (uVar9 != 0) {
          uStack_4c = (uint)(ushort)(&DAT_80468df6)[iVar10 * 0x2c];
          dVar15 = (double)(float)(dVar15 + (double)(float)((double)CONCAT44(local_50,uStack_4c) -
                                                           DOUBLE_80575760));
        }
      }
      else if (uVar9 < 5) {
        uStack_4c = (uint)(ushort)(&DAT_80468dfa)[iVar10 * 0x2c];
        dVar15 = (double)(float)(dVar15 + (double)(float)((double)CONCAT44(local_50,uStack_4c) -
                                                         DOUBLE_80575760));
      }
    }
    if (param_3 == 0) {
      uVar13 = DAT_8049e19c;
      if ((int)DAT_8049e19c < 0) {
        uVar13 = 0;
      }
    }
    else {
      uVar13 = (byte)(&DAT_80468dfc)[*(int *)(iVar12 + 0xa08) * 0x58 + uVar9] + DAT_8049e19c;
      if ((int)((byte)(&DAT_80468dfc)[*(int *)(iVar12 + 0xa08) * 0x58 + uVar9] + DAT_8049e19c) < 0)
      {
        uVar13 = 0;
      }
    }
    uVar11 = FUN_80040b64();
    if (uVar11 % 0x65 < uVar13) {
      uVar14 = uVar14 | 0x20000;
    }
    uVar13 = 0;
    if (param_3 != 0) {
      uVar13 = (uint)(byte)(&DAT_80468dff)[uVar9 + *(int *)(iVar12 + 0xa08) * 0x58];
    }
    uVar11 = FUN_80040b64();
    if (uVar11 % 0x65 < uVar13) {
      uVar14 = uVar14 | 0x8000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x80000) == 0) && (uVar13 = FUN_801a8f18(-0x7fb61ec0,0x80000), uVar13 == 0)
       ) {
      bVar2 = false;
    }
    if ((bVar2) || (uVar13 = FUN_801a8f18(-0x7fb61ec0,0x80000), uVar13 != 0)) {
      uVar14 = uVar14 | 0x80;
    }
    if ((DAT_8049e1a1 & 1) != 0) {
      uVar14 = uVar14 | 0x100000;
    }
    if ((DAT_8049e1a1 & 2) != 0) {
      uVar14 = uVar14 | 0x200000;
    }
    if ((DAT_8049e1a1 & 4) != 0) {
      uVar14 = uVar14 | 0x400000;
    }
    if ((DAT_8049e1a1 & 8) != 0) {
      uVar14 = uVar14 | 0x800000;
    }
    iVar10 = *(int *)(iVar12 + 0x5c0);
    bVar3 = true;
    bVar2 = false;
    if ((0x1f7 < iVar10) && (iVar10 < 0x20e)) {
      bVar2 = true;
    }
    if (!bVar2) {
      bVar2 = false;
      if ((0x270 < iVar10) && (iVar10 < 0x276)) {
        bVar2 = true;
      }
      if (!bVar2) {
        bVar3 = false;
      }
    }
    if (bVar3) {
      uVar14 = uVar14 | 0x400;
    }
    else {
      bVar3 = true;
      bVar2 = false;
      if ((0x20d < iVar10) && (iVar10 < 0x224)) {
        bVar2 = true;
      }
      if (!bVar2) {
        bVar2 = false;
        if ((0x24f < iVar10) && (iVar10 < 0x266)) {
          bVar2 = true;
        }
        if (!bVar2) {
          bVar3 = false;
        }
      }
      if (bVar3) {
        uVar14 = uVar14 | 0x800;
      }
      else {
        bVar2 = false;
        if ((0x223 < iVar10) && (iVar10 < 0x23a)) {
          bVar2 = true;
        }
        if (bVar2) {
          uVar14 = uVar14 | 0x1000;
        }
        else {
          bVar7 = true;
          bVar6 = true;
          bVar5 = true;
          bVar4 = true;
          bVar3 = true;
          bVar2 = false;
          if ((0x239 < iVar10) && (iVar10 < 0x250)) {
            bVar2 = true;
          }
          if (!bVar2) {
            bVar2 = false;
            if ((0x265 < iVar10) && (iVar10 < 0x271)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar3 = false;
            }
          }
          if (!bVar3) {
            bVar2 = false;
            if ((0x275 < iVar10) && (iVar10 < 0x27b)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar4 = false;
            }
          }
          if (!bVar4) {
            bVar2 = false;
            if ((0x27a < iVar10) && (iVar10 < 0x280)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar5 = false;
            }
          }
          if (!bVar5) {
            bVar2 = false;
            if ((0x270 < iVar10) && (iVar10 < 0x276)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar6 = false;
            }
          }
          if (!bVar6) {
            bVar2 = false;
            if ((0x27f < iVar10) && (iVar10 < 0x285)) {
              bVar2 = true;
            }
            if (!bVar2) {
              bVar7 = false;
            }
          }
          if (bVar7) {
            uVar14 = uVar14 | 0x2000;
          }
        }
      }
    }
    if ((*(int *)(iVar12 + 0xa08) == 0x1c) || (*(int *)(iVar12 + 0xa08) == 0x1d)) {
      local_60[0] = DAT_8033ae38;
      local_60[1] = DAT_8033ae3c;
      local_60[2] = DAT_8033ae40;
      local_60[3] = DAT_8033ae44;
      uVar13 = FUN_80040b64();
      if (uVar13 % 0x65 < local_60[uVar9]) {
        uVar14 = uVar14 | 0x2000000;
      }
      uVar14 = uVar14 | 0x80;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x40000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x40000), uVar9 == 0))
    {
      bVar2 = false;
    }
    if (bVar2) {
      uVar14 = uVar14 | 0x4000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x2000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x2000), uVar9 == 0)) {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), (int)(uVar9 % 0x65) < DAT_8049e1a8)) {
      uVar14 = uVar14 | 0x1000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x4000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x4000), uVar9 == 0)) {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), (int)(uVar9 % 0x65) < DAT_8049e1ac)) {
      uVar14 = uVar14 | 0x2000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x8000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x8000), uVar9 == 0)) {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), (int)(uVar9 % 0x65) < DAT_8049e1b0)) {
      uVar14 = uVar14 | 0x4000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x10000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x10000), uVar9 == 0))
    {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), (int)(uVar9 % 0x65) < DAT_8049e1b4)) {
      uVar14 = uVar14 | 0x10000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x1000000) == 0) &&
       (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x1000000), uVar9 == 0)) {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), (int)(uVar9 % 0x65) < DAT_8049e1a4)) {
      uVar14 = uVar14 | 0x8000000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x400000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x400000), uVar9 == 0)
       ) {
      bVar2 = false;
    }
    if (bVar2) {
      uVar14 = uVar14 | 0x10000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x100000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x100000), uVar9 == 0)
       ) {
      bVar2 = false;
    }
    if ((bVar2) && (uVar9 = FUN_80040b64(), uVar9 % 0x65 < (uint)DAT_8049e18e)) {
      uVar14 = uVar14 | 0x40000;
    }
    bVar2 = true;
    if (((DAT_80499094 & 0x20000) == 0) && (uVar9 = FUN_801a8f18(-0x7fb61ec0,0x20000), uVar9 == 0))
    {
      bVar2 = false;
    }
    if (bVar2) {
      local_70[0] = DAT_8033ae48;
      local_70[1] = DAT_8033ae4c;
      local_70[2] = DAT_8033ae50;
      local_70[3] = DAT_8033ae54;
      uVar9 = FUN_80040b64();
      uVar14 = uVar14 | local_70[uVar9 & 3];
    }
    uVar9 = DAT_8049e198;
    if ((int)DAT_8049e198 < 0) {
      uVar9 = 0;
    }
    uStack_44 = uVar9 ^ 0x80000000;
    fVar1 = (float)((double)(CONCAT44(local_48,uVar9) ^ 0x80000000) - DOUBLE_80575768);
    fVar8 = FLOAT_80575758;
    if (fVar1 <= FLOAT_80575758) {
      fVar8 = fVar1;
    }
    fVar8 = FLOAT_80575758 - fVar8;
    dVar16 = (double)FLOAT_8057575c;
    if (*(int *)(iVar12 + 0x6e8) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = iVar12 + 0x5f8;
    }
    if (iVar10 != 0) {
      *(uint *)(iVar10 + 0x30) = *(uint *)(iVar10 + 0x30) | uVar14;
      *(float *)(iVar10 + 0x24) = (float)dVar15;
      *(float *)(iVar10 + 0xa4) = fVar8;
      *(undefined4 *)(iVar10 + 0x44) = 0;
      iVar12 = FUN_800bef64(*(int *)(iVar12 + 0x5c0),0,(undefined4 *)0x0,local_78);
      if (iVar12 == 0) {
        *(float *)(iVar10 + 0x20) = (float)dVar16;
      }
      else {
        *(undefined4 *)(iVar10 + 0x20) = local_78[0];
      }
    }
  }
  FUN_80255a58();
  return;
}
