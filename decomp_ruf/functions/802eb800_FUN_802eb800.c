// ===== 802eb800 FUN_802eb800 =====

void FUN_802eb800(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,byte param_9,byte param_10,byte param_11,
                 byte param_12)

{
  undefined1 *puVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  float *pfVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_802559f0();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  uVar7 = (uint)uVar12;
  uVar4 = *(uint *)(iVar5 + 0x38);
  if ((((((uVar4 >> 0x1c < uVar7) || ((uVar4 >> 0x18 & 0xf) < param_3)) ||
        ((uVar4 >> 0x14 & 0xf) < param_4)) ||
       (((uVar4 >> 9 & 0x1f) < param_5 || ((uVar4 >> 0xe & 1) < param_6)))) ||
      (((uVar4 >> 0xf & 7) < param_7 ||
       (((uVar4 >> 0x12 & 3) < param_8 || ((uVar4 >> 8 & 1) < (uint)param_9)))))) ||
     (((uVar4 >> 7 & 1) < (uint)param_10 ||
      (((uVar4 >> 6 & 1) < (uint)param_11 || ((uVar4 >> 5 & 1) < (uint)param_12)))))) {
    if (*(int *)(iVar5 + 0x40) != 0) {
      FUN_8026d4a0(DAT_80571d40);
      *(undefined4 *)(iVar5 + 0x40) = 0;
      *(uint *)(iVar5 + 0x38) = *(uint *)(iVar5 + 0x38) & 0x1f;
      *(uint *)(iVar5 + 0x3c) = *(uint *)(iVar5 + 0x3c) & 0x1f;
    }
    iVar6 = FUN_8026d490(DAT_80571d40);
    *(int *)(iVar5 + 0x40) = iVar6;
    if (iVar6 != 0) {
      uVar4 = (param_3 & 0xf) << 0x18;
      uVar10 = 0;
      *(uint *)(iVar5 + 0x38) =
           (param_12 & 1) << 5 |
           (param_11 & 1) << 6 |
           (param_10 & 1) << 7 |
           (param_9 & 1) << 8 |
           (param_5 & 0x1f) << 9 |
           (param_6 & 1) << 0xe |
           (param_7 & 7) << 0xf |
           (param_8 & 3) << 0x12 |
           (param_4 & 0xf) << 0x14 | uVar4 | uVar7 << 0x1c | *(uint *)(iVar5 + 0x38) & 0x1f;
      uVar9 = param_3 & 0xf;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xf0ffffff;
      fVar3 = FLOAT_805774c4;
      fVar2 = FLOAT_805774c0;
      pfVar8 = (float *)(iVar6 + (uVar7 & 0xf) * 0x1c);
      if (uVar9 != 0) {
        if (8 < uVar9) {
          uVar4 = uVar9 - 1 >> 3;
          pfVar11 = pfVar8;
          if (uVar9 != 8) {
            do {
              *pfVar11 = fVar2;
              uVar10 = uVar10 + 8;
              pfVar11[1] = fVar2;
              pfVar11[2] = fVar2;
              pfVar11[3] = fVar3;
              pfVar11[4] = fVar3;
              pfVar11[5] = fVar2;
              pfVar11[6] = fVar2;
              pfVar11[7] = fVar2;
              pfVar11[8] = fVar3;
              pfVar11[9] = fVar3;
              pfVar11[10] = fVar2;
              pfVar11[0xb] = fVar2;
              pfVar11[0xc] = fVar2;
              pfVar11[0xd] = fVar3;
              pfVar11[0xe] = fVar3;
              pfVar11[0xf] = fVar2;
              pfVar11[0x10] = fVar2;
              pfVar11[0x11] = fVar2;
              pfVar11[0x12] = fVar3;
              pfVar11[0x13] = fVar3;
              pfVar11[0x14] = fVar2;
              pfVar11[0x15] = fVar2;
              pfVar11[0x16] = fVar2;
              pfVar11[0x17] = fVar3;
              pfVar11[0x18] = fVar3;
              pfVar11[0x19] = fVar2;
              pfVar11[0x1a] = fVar2;
              pfVar11[0x1b] = fVar2;
              pfVar11[0x1c] = fVar3;
              pfVar11[0x1d] = fVar3;
              pfVar11[0x1e] = fVar2;
              pfVar11[0x1f] = fVar2;
              pfVar11[0x20] = fVar2;
              pfVar11[0x21] = fVar3;
              pfVar11[0x22] = fVar3;
              pfVar11[0x23] = fVar2;
              pfVar11[0x24] = fVar2;
              pfVar11[0x25] = fVar2;
              pfVar11[0x26] = fVar3;
              pfVar11[0x27] = fVar3;
              pfVar11 = pfVar11 + 0x28;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        fVar3 = FLOAT_805774c4;
        fVar2 = FLOAT_805774c0;
        iVar6 = uVar9 - uVar10;
        pfVar8 = pfVar8 + uVar10 * 5;
        if (uVar10 < uVar9) {
          do {
            *pfVar8 = fVar2;
            pfVar8[1] = fVar2;
            pfVar8[2] = fVar2;
            pfVar8[3] = fVar3;
            pfVar8[4] = fVar3;
            pfVar8 = pfVar8 + 5;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      uVar10 = *(uint *)(iVar5 + 0x38);
      uVar9 = 0;
      uVar4 = *(uint *)(iVar5 + 0x38) & 0xc0000;
      uVar7 = uVar4 >> 0x12;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xfff3ffff;
      fVar3 = FLOAT_805774c4;
      fVar2 = FLOAT_805774c0;
      pfVar8 = (float *)((uVar10 >> 0xc & 4) + (uVar10 >> 0x12 & 0x3c) +
                         (uVar10 >> 4 & 4) + (uVar10 >> 5 & 4) + (uVar10 >> 6 & 4) +
                         (uVar10 >> 0x18 & 0xf) * 0x14 + (uVar10 >> 0x1c) * 0x1c +
                        *(int *)(iVar5 + 0x40) + (uVar10 >> 0xd & 0x1c) + (uVar10 >> 3 & 4));
      if (uVar7 != 0) {
        if (8 < uVar7) {
          uVar4 = uVar7 - 1 >> 3;
          pfVar11 = pfVar8;
          if (uVar7 != 8) {
            do {
              *pfVar11 = fVar2;
              uVar9 = uVar9 + 8;
              pfVar11[1] = fVar2;
              pfVar11[2] = fVar2;
              pfVar11[3] = fVar3;
              pfVar11[4] = fVar3;
              pfVar11[5] = fVar2;
              pfVar11[6] = fVar2;
              pfVar11[7] = fVar2;
              pfVar11[8] = fVar3;
              pfVar11[9] = fVar3;
              pfVar11[10] = fVar2;
              pfVar11[0xb] = fVar2;
              pfVar11[0xc] = fVar2;
              pfVar11[0xd] = fVar3;
              pfVar11[0xe] = fVar3;
              pfVar11[0xf] = fVar2;
              pfVar11[0x10] = fVar2;
              pfVar11[0x11] = fVar2;
              pfVar11[0x12] = fVar3;
              pfVar11[0x13] = fVar3;
              pfVar11[0x14] = fVar2;
              pfVar11[0x15] = fVar2;
              pfVar11[0x16] = fVar2;
              pfVar11[0x17] = fVar3;
              pfVar11[0x18] = fVar3;
              pfVar11[0x19] = fVar2;
              pfVar11[0x1a] = fVar2;
              pfVar11[0x1b] = fVar2;
              pfVar11[0x1c] = fVar3;
              pfVar11[0x1d] = fVar3;
              pfVar11[0x1e] = fVar2;
              pfVar11[0x1f] = fVar2;
              pfVar11[0x20] = fVar2;
              pfVar11[0x21] = fVar3;
              pfVar11[0x22] = fVar3;
              pfVar11[0x23] = fVar2;
              pfVar11[0x24] = fVar2;
              pfVar11[0x25] = fVar2;
              pfVar11[0x26] = fVar3;
              pfVar11[0x27] = fVar3;
              pfVar11 = pfVar11 + 0x28;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        fVar3 = FLOAT_805774c4;
        fVar2 = FLOAT_805774c0;
        iVar6 = uVar7 - uVar9;
        pfVar8 = pfVar8 + uVar9 * 5;
        if (uVar9 < uVar7) {
          do {
            *pfVar8 = fVar2;
            pfVar8[1] = fVar2;
            pfVar8[2] = fVar2;
            pfVar8[3] = fVar3;
            pfVar8[4] = fVar3;
            pfVar8 = pfVar8 + 5;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      uVar4 = *(uint *)(iVar5 + 0x38) & 0x100;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xfffffeff;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x38);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x40) + (uVar4 >> 0x1c) * 0x1c +
                 (uVar4 >> 0x12 & 0x3c) + (uVar4 >> 0x18 & 0xf) * 0x14);
        *puVar1 = 1;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      uVar4 = *(uint *)(iVar5 + 0x38) & 0x80;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xffffff7f;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x38);
        *(undefined4 *)
         ((uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x1c) * 0x1c +
         *(int *)(iVar5 + 0x40) + (uVar4 >> 6 & 4) + (uVar4 >> 0x12 & 0x3c)) = 0xffffffff;
      }
      uVar4 = *(uint *)(iVar5 + 0x38) & 0x4000;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xffffbfff;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x38);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x40) +
                  (uVar4 >> 0x12 & 0x3c) + (uVar4 >> 5 & 4) + (uVar4 >> 6 & 4) +
                 (uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x1c) * 0x1c);
        *puVar1 = 0xe4;
        puVar1[1] = 0xc0;
        puVar1[2] = 0xd5;
        puVar1[3] = 0xea;
      }
      uVar4 = *(uint *)(iVar5 + 0x38) & 0x40;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xffffffbf;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x38);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x40) +
                  (uVar4 >> 5 & 4) + (uVar4 >> 6 & 4) + (uVar4 >> 0xc & 4) + (uVar4 >> 0x12 & 0x3c)
                 + (uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x1c) * 0x1c);
        *puVar1 = 0x77;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      uVar4 = *(uint *)(iVar5 + 0x38) & 0x20;
      *(uint *)(iVar5 + 0x3c) = uVar4 | *(uint *)(iVar5 + 0x3c) & 0xffffffdf;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x38);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x40) +
                  (uVar4 >> 0xc & 4) + (uVar4 >> 0x12 & 0x3c) +
                  (uVar4 >> 4 & 4) + (uVar4 >> 5 & 4) + (uVar4 >> 6 & 4) +
                 (uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x1c) * 0x1c);
        *puVar1 = 1;
        puVar1[1] = 4;
        puVar1[2] = 5;
        puVar1[3] = 0xf;
      }
    }
  }
  FUN_80255a3c();
  return;
}
