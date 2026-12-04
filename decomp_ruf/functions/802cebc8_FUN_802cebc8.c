// ===== 802cebc8 FUN_802cebc8 =====

void FUN_802cebc8(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8,byte param_9,byte param_10,byte param_11,
                 byte param_12)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_802559f0();
  iVar5 = (int)((ulonglong)uVar12 >> 0x20);
  uVar7 = (uint)uVar12;
  uVar4 = *(uint *)(iVar5 + 0x4c);
  if ((((((uVar4 >> 0x1c < uVar7) || ((uVar4 >> 0x18 & 0xf) < param_3)) ||
        ((uVar4 >> 0x14 & 0xf) < param_4)) ||
       (((uVar4 >> 9 & 0x1f) < param_5 || ((uVar4 >> 0xe & 1) < param_6)))) ||
      (((uVar4 >> 0xf & 7) < param_7 ||
       (((uVar4 >> 0x12 & 3) < param_8 || ((uVar4 >> 8 & 1) < (uint)param_9)))))) ||
     (((uVar4 >> 7 & 1) < (uint)param_10 ||
      (((uVar4 >> 6 & 1) < (uint)param_11 || ((uVar4 >> 5 & 1) < (uint)param_12)))))) {
    if (*(int *)(iVar5 + 0x58) != 0) {
      FUN_8026d4a0(DAT_805474e0);
      *(undefined4 *)(iVar5 + 0x58) = 0;
      *(uint *)(iVar5 + 0x4c) = *(uint *)(iVar5 + 0x4c) & 0x1f;
      *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) & 0x1f;
    }
    iVar6 = FUN_8026d490(DAT_805474e0);
    *(int *)(iVar5 + 0x58) = iVar6;
    if (iVar6 != 0) {
      uVar4 = (param_3 & 0xf) << 0x18;
      uVar9 = 0;
      *(uint *)(iVar5 + 0x4c) =
           (param_12 & 1) << 5 |
           (param_11 & 1) << 6 |
           (param_10 & 1) << 7 |
           (param_9 & 1) << 8 |
           (param_5 & 0x1f) << 9 |
           (param_6 & 1) << 0xe |
           (param_7 & 7) << 0xf |
           (param_8 & 3) << 0x12 |
           (param_4 & 0xf) << 0x14 | uVar4 | uVar7 << 0x1c | *(uint *)(iVar5 + 0x4c) & 0x1f;
      uVar8 = param_3 & 0xf;
      *(uint *)(iVar5 + 0x50) = uVar4 | *(uint *)(iVar5 + 0x50) & 0xf0ffffff;
      uVar3 = DAT_80348a44;
      uVar2 = DAT_80348a40;
      puVar10 = (undefined4 *)(iVar6 + (uVar7 & 0xf) * 0x20);
      if (uVar8 != 0) {
        if (8 < uVar8) {
          uVar4 = uVar8 - 1 >> 3;
          puVar11 = puVar10;
          if (uVar8 != 8) {
            do {
              *puVar11 = uVar2;
              uVar9 = uVar9 + 8;
              puVar11[1] = uVar2;
              puVar11[2] = uVar2;
              puVar11[3] = uVar3;
              puVar11[4] = uVar3;
              puVar11[5] = uVar2;
              puVar11[6] = uVar2;
              puVar11[7] = uVar2;
              puVar11[8] = uVar3;
              puVar11[9] = uVar3;
              puVar11[10] = uVar2;
              puVar11[0xb] = uVar2;
              puVar11[0xc] = uVar2;
              puVar11[0xd] = uVar3;
              puVar11[0xe] = uVar3;
              puVar11[0xf] = uVar2;
              puVar11[0x10] = uVar2;
              puVar11[0x11] = uVar2;
              puVar11[0x12] = uVar3;
              puVar11[0x13] = uVar3;
              puVar11[0x14] = uVar2;
              puVar11[0x15] = uVar2;
              puVar11[0x16] = uVar2;
              puVar11[0x17] = uVar3;
              puVar11[0x18] = uVar3;
              puVar11[0x19] = uVar2;
              puVar11[0x1a] = uVar2;
              puVar11[0x1b] = uVar2;
              puVar11[0x1c] = uVar3;
              puVar11[0x1d] = uVar3;
              puVar11[0x1e] = uVar2;
              puVar11[0x1f] = uVar2;
              puVar11[0x20] = uVar2;
              puVar11[0x21] = uVar3;
              puVar11[0x22] = uVar3;
              puVar11[0x23] = uVar2;
              puVar11[0x24] = uVar2;
              puVar11[0x25] = uVar2;
              puVar11[0x26] = uVar3;
              puVar11[0x27] = uVar3;
              puVar11 = puVar11 + 0x28;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        uVar3 = DAT_80348a44;
        uVar2 = DAT_80348a40;
        iVar6 = uVar8 - uVar9;
        puVar10 = puVar10 + uVar9 * 5;
        if (uVar9 < uVar8) {
          do {
            *puVar10 = uVar2;
            puVar10[1] = uVar2;
            puVar10[2] = uVar2;
            puVar10[3] = uVar3;
            puVar10[4] = uVar3;
            puVar10 = puVar10 + 5;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      uVar8 = *(uint *)(iVar5 + 0x4c);
      uVar7 = 0;
      uVar4 = *(uint *)(iVar5 + 0x4c) & 0xc0000;
      *(uint *)(iVar5 + 0x50) = uVar4 | *(uint *)(iVar5 + 0x50) & 0xfff3ffff;
      uVar3 = DAT_80348a44;
      uVar2 = DAT_80348a40;
      uVar4 = uVar4 >> 0x12;
      puVar10 = (undefined4 *)
                ((uVar8 >> 0xc & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 4 & 4) + (uVar8 >> 6 & 4) +
                 (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 0x17 & 0x1e0) +
                *(int *)(iVar5 + 0x58) + (uVar8 >> 0xd & 0x1c) + (uVar8 >> 3 & 4));
      if (uVar4 != 0) {
        if (8 < uVar4) {
          uVar8 = uVar4 - 1 >> 3;
          puVar11 = puVar10;
          if (uVar4 != 8) {
            do {
              *puVar11 = uVar2;
              uVar7 = uVar7 + 8;
              puVar11[1] = uVar2;
              puVar11[2] = uVar2;
              puVar11[3] = uVar3;
              puVar11[4] = uVar3;
              puVar11[5] = uVar2;
              puVar11[6] = uVar2;
              puVar11[7] = uVar2;
              puVar11[8] = uVar3;
              puVar11[9] = uVar3;
              puVar11[10] = uVar2;
              puVar11[0xb] = uVar2;
              puVar11[0xc] = uVar2;
              puVar11[0xd] = uVar3;
              puVar11[0xe] = uVar3;
              puVar11[0xf] = uVar2;
              puVar11[0x10] = uVar2;
              puVar11[0x11] = uVar2;
              puVar11[0x12] = uVar3;
              puVar11[0x13] = uVar3;
              puVar11[0x14] = uVar2;
              puVar11[0x15] = uVar2;
              puVar11[0x16] = uVar2;
              puVar11[0x17] = uVar3;
              puVar11[0x18] = uVar3;
              puVar11[0x19] = uVar2;
              puVar11[0x1a] = uVar2;
              puVar11[0x1b] = uVar2;
              puVar11[0x1c] = uVar3;
              puVar11[0x1d] = uVar3;
              puVar11[0x1e] = uVar2;
              puVar11[0x1f] = uVar2;
              puVar11[0x20] = uVar2;
              puVar11[0x21] = uVar3;
              puVar11[0x22] = uVar3;
              puVar11[0x23] = uVar2;
              puVar11[0x24] = uVar2;
              puVar11[0x25] = uVar2;
              puVar11[0x26] = uVar3;
              puVar11[0x27] = uVar3;
              puVar11 = puVar11 + 0x28;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
        }
        uVar3 = DAT_80348a44;
        uVar2 = DAT_80348a40;
        iVar6 = uVar4 - uVar7;
        puVar10 = puVar10 + uVar7 * 5;
        if (uVar7 < uVar4) {
          do {
            *puVar10 = uVar2;
            puVar10[1] = uVar2;
            puVar10[2] = uVar2;
            puVar10[3] = uVar3;
            puVar10[4] = uVar3;
            puVar10 = puVar10 + 5;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      uVar4 = *(uint *)(iVar5 + 0x4c) & 0x100;
      *(uint *)(iVar5 + 0x50) = uVar4 | *(uint *)(iVar5 + 0x50) & 0xfffffeff;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x4c);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x58) + (uVar4 >> 0x18 & 0xf) * 0x14 +
                 (uVar4 >> 0x12 & 0x3c) + (uVar4 >> 0x17 & 0x1e0));
        *puVar1 = 1;
        puVar1[1] = 1;
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      uVar4 = *(uint *)(iVar5 + 0x4c) & 0x80;
      *(uint *)(iVar5 + 0x50) = uVar4 | *(uint *)(iVar5 + 0x50) & 0xffffff7f;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x4c);
        *(undefined4 *)
         ((uVar4 >> 6 & 4) + (uVar4 >> 0x18 & 0xf) * 0x14 +
         *(int *)(iVar5 + 0x58) + (uVar4 >> 0x12 & 0x3c) + (uVar4 >> 0x17 & 0x1e0)) = 0xffffffff;
      }
      uVar4 = *(uint *)(iVar5 + 0x4c) & 0x4000;
      *(uint *)(iVar5 + 0x50) = uVar4 | *(uint *)(iVar5 + 0x50) & 0xffffbfff;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x4c);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x58) + (uVar4 >> 5 & 4) + (uVar4 >> 6 & 4) +
                 (uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x12 & 0x3c) + (uVar4 >> 0x17 & 0x1e0));
        *puVar1 = 0xe4;
        puVar1[1] = 0xc0;
        puVar1[2] = 0xd5;
        puVar1[3] = 0xea;
      }
      uVar4 = *(uint *)(iVar5 + 0x4c) & 0x40;
      *(uint *)(iVar5 + 0x50) = uVar4 | *(uint *)(iVar5 + 0x50) & 0xffffffbf;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x4c);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x58) + (uVar4 >> 6 & 4) + (uVar4 >> 0xc & 4) + (uVar4 >> 5 & 4)
                 + (uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x12 & 0x3c) + (uVar4 >> 0x17 & 0x1e0));
        *puVar1 = 0x77;
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      uVar4 = *(uint *)(iVar5 + 0x4c) & 0x20;
      *(uint *)(iVar5 + 0x50) = uVar4 | *(uint *)(iVar5 + 0x50) & 0xffffffdf;
      if (uVar4 != 0) {
        uVar4 = *(uint *)(iVar5 + 0x4c);
        puVar1 = (undefined1 *)
                 (*(int *)(iVar5 + 0x58) +
                  (uVar4 >> 0xc & 4) + (uVar4 >> 5 & 4) + (uVar4 >> 4 & 4) + (uVar4 >> 6 & 4) +
                 (uVar4 >> 0x18 & 0xf) * 0x14 + (uVar4 >> 0x12 & 0x3c) + (uVar4 >> 0x17 & 0x1e0));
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
