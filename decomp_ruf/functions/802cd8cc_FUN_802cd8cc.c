// ===== 802cd8cc FUN_802cd8cc =====

void FUN_802cd8cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  byte bVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined4 *puVar20;
  int *piVar21;
  undefined1 *puVar22;
  int iVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined1 *puVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  undefined1 *puVar31;
  uint uVar32;
  undefined4 uVar33;
  uint uVar34;
  uint uVar35;
  int iVar36;
  uint uVar37;
  uint uVar38;
  undefined1 *puVar39;
  undefined4 *puVar40;
  int iVar41;
  undefined4 uVar42;
  int iVar43;
  undefined4 uVar44;
  int iVar45;
  undefined4 uVar46;
  uint uVar47;
  undefined8 extraout_f1;
  undefined8 uVar48;
  
  uVar48 = FUN_802559d8();
  puVar20 = (undefined4 *)((ulonglong)uVar48 >> 0x20);
  iVar23 = (int)uVar48;
  puVar20[7] = 0;
  puVar20[8] = 0;
  *puVar20 = &PTR_PTR_80399d40;
  puVar20[6] = 0;
  puVar20[7] = puVar20 + 7;
  puVar20[8] = puVar20 + 7;
  FUN_80255624((int)(puVar20 + 0xf),&LAB_802cd8c0,FUN_802cb69c,4,4);
  uVar6 = DAT_80348a2e;
  uVar5 = DAT_80348a2c;
  uVar4 = DAT_80348a2a;
  *(undefined2 *)(puVar20 + 9) = DAT_80348a28;
  *(undefined2 *)((int)puVar20 + 0x26) = uVar4;
  *(undefined2 *)(puVar20 + 10) = uVar5;
  *(undefined2 *)((int)puVar20 + 0x2a) = uVar6;
  *(undefined2 *)(puVar20 + 0xb) = 0xff;
  *(undefined2 *)((int)puVar20 + 0x2e) = 0xff;
  *(undefined2 *)(puVar20 + 0xc) = 0xff;
  *(undefined2 *)((int)puVar20 + 0x32) = 0xff;
  *(undefined2 *)(puVar20 + 0xd) = 0xff;
  *(undefined2 *)((int)puVar20 + 0x36) = 0xff;
  *(undefined2 *)(puVar20 + 0xe) = 0xff;
  *(undefined2 *)((int)puVar20 + 0x3a) = 0xff;
  puVar20[0x13] = puVar20[0x13] & 0x1f;
  puVar20[0x14] = puVar20[0x14] & 0x1f;
  *(undefined1 *)(puVar20 + 0x15) = 0;
  puVar20[0x16] = 0;
  FUN_8025bdf4((int)(puVar20 + 1),iVar23,0x14);
  uVar37 = *(uint *)(iVar23 + 0x3c);
  uVar32 = uVar37 >> 4 & 0xf;
  iVar41 = (uVar37 & 0xf) * 4 + 0x40;
  uVar4 = *(undefined2 *)(iVar23 + 0x16);
  uVar5 = *(undefined2 *)(iVar23 + 0x18);
  puVar40 = (undefined4 *)(iVar23 + iVar41);
  iVar41 = iVar41 + uVar32 * 0x14;
  uVar6 = *(undefined2 *)(iVar23 + 0x1a);
  puVar39 = (undefined1 *)(iVar23 + iVar41);
  uVar7 = *(undefined2 *)(iVar23 + 0x1c);
  iVar41 = iVar41 + (uVar37 >> 6 & 0x3c);
  uVar8 = *(undefined2 *)(iVar23 + 0x1e);
  uVar9 = *(undefined2 *)(iVar23 + 0x20);
  uVar35 = uVar37 >> 8 & 0xf;
  uVar10 = *(undefined2 *)(iVar23 + 0x22);
  uVar11 = *(undefined2 *)(iVar23 + 0x24);
  uVar12 = *(undefined2 *)(iVar23 + 0x26);
  uVar13 = *(undefined2 *)(iVar23 + 0x28);
  uVar14 = *(undefined2 *)(iVar23 + 0x2a);
  uVar46 = *(undefined4 *)(iVar23 + 0x2c);
  uVar44 = *(undefined4 *)(iVar23 + 0x30);
  uVar42 = *(undefined4 *)(iVar23 + 0x34);
  uVar33 = *(undefined4 *)(iVar23 + 0x38);
  *(undefined2 *)(puVar20 + 9) = *(undefined2 *)(iVar23 + 0x14);
  *(undefined2 *)((int)puVar20 + 0x26) = uVar4;
  *(undefined2 *)(puVar20 + 10) = uVar5;
  *(undefined2 *)((int)puVar20 + 0x2a) = uVar6;
  *(undefined2 *)(puVar20 + 0xb) = uVar7;
  *(undefined2 *)((int)puVar20 + 0x2e) = uVar8;
  *(undefined2 *)(puVar20 + 0xc) = uVar9;
  *(undefined2 *)((int)puVar20 + 0x32) = uVar10;
  *(undefined2 *)(puVar20 + 0xd) = uVar11;
  *(undefined2 *)((int)puVar20 + 0x36) = uVar12;
  *(undefined2 *)(puVar20 + 0xe) = uVar13;
  *(undefined2 *)((int)puVar20 + 0x3a) = uVar14;
  puVar20[0xf] = uVar46;
  puVar20[0x10] = uVar44;
  puVar20[0x11] = uVar42;
  puVar20[0x12] = uVar33;
  uVar34 = 8;
  if ((uVar37 & 0xf) < 9) {
    uVar34 = uVar37 & 0xf;
  }
  uVar47 = 10;
  if (uVar32 < 0xb) {
    uVar47 = uVar32;
  }
  uVar32 = 8;
  if (uVar35 < 9) {
    uVar32 = uVar35;
  }
  uVar27 = uVar37 >> 0xd & 3;
  bVar15 = -(char)((int)-(uVar37 >> 0x19 & 1) >> 0x1f);
  bVar16 = -(char)((int)-(uVar37 >> 0x1b & 1) >> 0x1f);
  uVar35 = 3;
  if (uVar27 < 4) {
    uVar35 = uVar27;
  }
  uVar17 = uVar37 >> 0xf & 7;
  uVar27 = 4;
  if (uVar17 < 5) {
    uVar27 = uVar17;
  }
  uVar18 = uVar37 >> 0x12 & 0x1f;
  uVar17 = 0x10;
  if (uVar18 < 0x11) {
    uVar17 = uVar18;
  }
  uVar28 = (uint)((byte)(uVar37 >> 0xc) & 1);
  uVar18 = uVar17;
  uVar29 = uVar27;
  uVar30 = uVar35;
  FUN_802cebc8(puVar20,uVar34,uVar47,uVar32,uVar17,uVar28,uVar27,uVar35,bVar15,bVar16,
               (byte)(uVar37 >> 0x17) & 1,(byte)(uVar37 >> 0x18) & 1);
  if (puVar20[0x16] == 0) goto LAB_802ceafc;
  if (uVar34 != 0) {
    iVar43 = puVar20[0x16] + ((uint)puVar20[0x14] >> 0x17 & 0x1e0);
    for (uVar38 = (uint)puVar20[0x14] >> 0x1c; uVar38 < uVar34; uVar38 = uVar38 + 1) {
      FUN_8000443c(iVar43,0,0x20);
      iVar43 = iVar43 + 0x20;
    }
    puVar20[0x14] = uVar34 << 0x1c | puVar20[0x14] & 0xfffffff;
  }
  if (uVar34 != 0) {
    iVar43 = *param_11;
    iVar36 = puVar20[0x16];
    for (uVar34 = 0; (uVar34 & 0xff) < (uint)puVar20[0x14] >> 0x1c; uVar34 = uVar34 + 1) {
      iVar19 = (uVar34 & 0xff) * 4;
      iVar45 = iVar23 + 0x40 + iVar19;
      uVar33 = 0;
      piVar21 = (int *)(**(code **)(*(int *)param_11[3] + 0xc))
                                 ((int *)param_11[3],0x74696d67,
                                  iVar43 + 0xc +
                                  *(int *)(iVar43 + 0xc +
                                          (uint)*(ushort *)(iVar23 + 0x40 + iVar19) * 8));
      iVar19 = (uVar34 & 0xff) * 0x20;
      FUN_802cc3d0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint *)(puVar20[0x16] + iVar19),piVar21,0,uVar33,uVar18,uVar28,uVar29,uVar30);
      FUN_80252494((uint *)(iVar36 + iVar19),(uint)*(byte *)(iVar45 + 2),(uint)*(byte *)(iVar45 + 3)
                  );
    }
  }
  puVar24 = (undefined4 *)(puVar20[0x16] + ((uint)puVar20[0x13] >> 0x17 & 0x1e0));
  if (uVar47 != 0) {
    uVar34 = uVar47 >> 2;
    if (uVar34 != 0) {
      do {
        uVar33 = puVar40[1];
        *puVar24 = *puVar40;
        uVar42 = puVar40[2];
        puVar24[1] = uVar33;
        uVar33 = puVar40[3];
        puVar24[2] = uVar42;
        uVar42 = puVar40[4];
        puVar24[3] = uVar33;
        uVar33 = puVar40[5];
        puVar24[4] = uVar42;
        uVar42 = puVar40[6];
        puVar24[5] = uVar33;
        uVar33 = puVar40[7];
        puVar24[6] = uVar42;
        uVar42 = puVar40[8];
        puVar24[7] = uVar33;
        uVar33 = puVar40[9];
        puVar24[8] = uVar42;
        uVar42 = puVar40[10];
        puVar24[9] = uVar33;
        uVar33 = puVar40[0xb];
        puVar24[10] = uVar42;
        uVar42 = puVar40[0xc];
        puVar24[0xb] = uVar33;
        uVar33 = puVar40[0xd];
        puVar24[0xc] = uVar42;
        uVar42 = puVar40[0xe];
        puVar24[0xd] = uVar33;
        uVar33 = puVar40[0xf];
        puVar24[0xe] = uVar42;
        uVar42 = puVar40[0x10];
        puVar24[0xf] = uVar33;
        uVar33 = puVar40[0x11];
        puVar24[0x10] = uVar42;
        uVar42 = puVar40[0x12];
        puVar24[0x11] = uVar33;
        uVar33 = puVar40[0x13];
        puVar40 = puVar40 + 0x14;
        puVar24[0x12] = uVar42;
        puVar24[0x13] = uVar33;
        puVar24 = puVar24 + 0x14;
        uVar34 = uVar34 - 1;
      } while (uVar34 != 0);
      uVar47 = uVar47 & 3;
      if (uVar47 == 0) goto LAB_802cdd4c;
    }
    do {
      uVar33 = puVar40[1];
      *puVar24 = *puVar40;
      uVar42 = puVar40[2];
      puVar24[1] = uVar33;
      uVar33 = puVar40[3];
      puVar24[2] = uVar42;
      uVar42 = puVar40[4];
      puVar40 = puVar40 + 5;
      puVar24[3] = uVar33;
      puVar24[4] = uVar42;
      puVar24 = puVar24 + 5;
      uVar47 = uVar47 - 1;
    } while (uVar47 != 0);
  }
LAB_802cdd4c:
  puVar22 = (undefined1 *)
            (((uint)puVar20[0x13] >> 0x17 & 0x1e0) +
            puVar20[0x16] + ((uint)puVar20[0x13] >> 0x18 & 0xf) * 0x14);
  if (uVar32 != 0) {
    uVar34 = (uint)puVar20[0x14] >> 0x14 & 0xf;
    if (uVar34 < uVar32) {
      if ((8 < uVar32 - uVar34) && (uVar34 <= uVar32)) {
        uVar47 = (uVar32 - 1) - uVar34 >> 3;
        puVar31 = puVar22 + uVar34 * 4;
        if (uVar34 < uVar32 - 8) {
          do {
            *puVar31 = 1;
            uVar34 = uVar34 + 8;
            puVar31[1] = 4;
            puVar31[2] = 0x3c;
            puVar31[3] = 0;
            puVar31[4] = 1;
            puVar31[5] = 4;
            puVar31[6] = 0x3c;
            puVar31[7] = 0;
            puVar31[8] = 1;
            puVar31[9] = 4;
            puVar31[10] = 0x3c;
            puVar31[0xb] = 0;
            puVar31[0xc] = 1;
            puVar31[0xd] = 4;
            puVar31[0xe] = 0x3c;
            puVar31[0xf] = 0;
            puVar31[0x10] = 1;
            puVar31[0x11] = 4;
            puVar31[0x12] = 0x3c;
            puVar31[0x13] = 0;
            puVar31[0x14] = 1;
            puVar31[0x15] = 4;
            puVar31[0x16] = 0x3c;
            puVar31[0x17] = 0;
            puVar31[0x18] = 1;
            puVar31[0x19] = 4;
            puVar31[0x1a] = 0x3c;
            puVar31[0x1b] = 0;
            puVar31[0x1c] = 1;
            puVar31[0x1d] = 4;
            puVar31[0x1e] = 0x3c;
            puVar31[0x1f] = 0;
            puVar31 = puVar31 + 0x20;
            uVar47 = uVar47 - 1;
          } while (uVar47 != 0);
        }
      }
      iVar43 = uVar32 - uVar34;
      puVar31 = puVar22 + uVar34 * 4;
      if (uVar34 < uVar32) {
        do {
          *puVar31 = 1;
          puVar31[1] = 4;
          puVar31[2] = 0x3c;
          puVar31[3] = 0;
          puVar31 = puVar31 + 4;
          iVar43 = iVar43 + -1;
        } while (iVar43 != 0);
      }
    }
    puVar20[0x14] = uVar32 << 0x14 | puVar20[0x14] & 0xff0fffff;
  }
  for (uVar34 = 0; uVar34 < ((uint)puVar20[0x14] >> 0x14 & 0xf); uVar34 = uVar34 + 1) {
    uVar1 = puVar39[1];
    *puVar22 = *puVar39;
    uVar2 = puVar39[2];
    puVar22[1] = uVar1;
    uVar1 = puVar39[3];
    puVar39 = puVar39 + 4;
    puVar22[2] = uVar2;
    puVar22[3] = uVar1;
    puVar22 = puVar22 + 4;
  }
  if (bVar15 != 0) {
    uVar34 = puVar20[0x13];
    iVar43 = iVar23 + iVar41;
    puVar39 = (undefined1 *)(iVar23 + iVar41);
    iVar41 = iVar41 + 4;
    uVar1 = *(undefined1 *)(iVar43 + 1);
    puVar22 = (undefined1 *)
              ((uVar34 >> 0x12 & 0x3c) + (uVar34 >> 0x17 & 0x1e0) +
              puVar20[0x16] + (uVar34 >> 0x18 & 0xf) * 0x14);
    uVar2 = *(undefined1 *)(iVar43 + 2);
    *puVar22 = *puVar39;
    uVar3 = *(undefined1 *)(iVar43 + 3);
    puVar22[1] = uVar1;
    puVar22[2] = uVar2;
    puVar22[3] = uVar3;
  }
  if (bVar16 != 0) {
    uVar34 = puVar20[0x13];
    iVar43 = iVar23 + iVar41;
    uVar1 = *(undefined1 *)(iVar43 + 1);
    puVar39 = (undefined1 *)
              ((uVar34 >> 6 & 4) + (uVar34 >> 0x18 & 0xf) * 0x14 +
              puVar20[0x16] + (uVar34 >> 0x12 & 0x3c) + (uVar34 >> 0x17 & 0x1e0));
    uVar2 = *(undefined1 *)(iVar43 + 2);
    *puVar39 = *(undefined1 *)(iVar23 + iVar41);
    iVar41 = iVar41 + 4;
    uVar3 = *(undefined1 *)(iVar43 + 3);
    puVar39[1] = uVar1;
    puVar39[2] = uVar2;
    puVar39[3] = uVar3;
  }
  if ((uVar37 >> 0xc & 1) != 0) {
    uVar34 = puVar20[0x13];
    iVar43 = iVar23 + iVar41;
    puVar39 = (undefined1 *)(iVar23 + iVar41);
    iVar41 = iVar41 + 4;
    uVar1 = *(undefined1 *)(iVar43 + 1);
    uVar2 = *(undefined1 *)(iVar43 + 2);
    puVar22 = (undefined1 *)
              (puVar20[0x16] + (uVar34 >> 5 & 4) + (uVar34 >> 6 & 4) +
              (uVar34 >> 0x18 & 0xf) * 0x14 + (uVar34 >> 0x12 & 0x3c) + (uVar34 >> 0x17 & 0x1e0));
    *puVar22 = *puVar39;
    uVar3 = *(undefined1 *)(iVar43 + 3);
    puVar22[1] = uVar1;
    puVar22[2] = uVar2;
    puVar22[3] = uVar3;
  }
  if (uVar35 != 0) {
    uVar34 = puVar20[0x13];
    iVar43 = 0;
    puVar40 = (undefined4 *)
              ((uVar34 >> 0xc & 4) + (uVar34 >> 5 & 4) + (uVar34 >> 4 & 4) + (uVar34 >> 6 & 4) +
               (uVar34 >> 0x18 & 0xf) * 0x14 + (uVar34 >> 0x12 & 0x3c) + (uVar34 >> 0x17 & 0x1e0) +
              puVar20[0x16] + (uVar34 >> 0xd & 0x1c) + (uVar34 >> 3 & 4));
    if (uVar35 != 0) {
      if ((8 < uVar35) && (uVar35 < 0x7fffffff)) {
        uVar34 = uVar35 - 1 >> 3;
        puVar24 = (undefined4 *)(iVar23 + iVar41);
        puVar25 = puVar40;
        if (0 < (int)(uVar35 - 8)) {
          do {
            iVar43 = iVar43 + 8;
            uVar42 = puVar24[1];
            *puVar25 = *puVar24;
            uVar33 = puVar24[2];
            puVar25[1] = uVar42;
            uVar42 = puVar24[3];
            puVar25[2] = uVar33;
            uVar33 = puVar24[4];
            puVar25[3] = uVar42;
            uVar44 = puVar24[5];
            puVar25[4] = uVar33;
            uVar42 = puVar24[6];
            puVar25[5] = uVar44;
            uVar33 = puVar24[7];
            puVar25[6] = uVar42;
            uVar42 = puVar24[8];
            puVar25[7] = uVar33;
            uVar33 = puVar24[9];
            puVar25[8] = uVar42;
            uVar44 = puVar24[10];
            puVar25[9] = uVar33;
            uVar42 = puVar24[0xb];
            puVar25[10] = uVar44;
            uVar33 = puVar24[0xc];
            puVar25[0xb] = uVar42;
            uVar42 = puVar24[0xd];
            puVar25[0xc] = uVar33;
            uVar33 = puVar24[0xe];
            puVar25[0xd] = uVar42;
            uVar44 = puVar24[0xf];
            puVar25[0xe] = uVar33;
            uVar42 = puVar24[0x10];
            puVar25[0xf] = uVar44;
            uVar33 = puVar24[0x11];
            puVar25[0x10] = uVar42;
            uVar42 = puVar24[0x12];
            puVar25[0x11] = uVar33;
            uVar33 = puVar24[0x13];
            puVar25[0x12] = uVar42;
            uVar44 = puVar24[0x14];
            puVar25[0x13] = uVar33;
            uVar42 = puVar24[0x15];
            puVar25[0x14] = uVar44;
            uVar33 = puVar24[0x16];
            puVar25[0x15] = uVar42;
            uVar42 = puVar24[0x17];
            puVar25[0x16] = uVar33;
            uVar33 = puVar24[0x18];
            puVar25[0x17] = uVar42;
            uVar44 = puVar24[0x19];
            puVar25[0x18] = uVar33;
            uVar42 = puVar24[0x1a];
            puVar25[0x19] = uVar44;
            uVar33 = puVar24[0x1b];
            puVar25[0x1a] = uVar42;
            uVar42 = puVar24[0x1c];
            puVar25[0x1b] = uVar33;
            uVar33 = puVar24[0x1d];
            puVar25[0x1c] = uVar42;
            uVar44 = puVar24[0x1e];
            puVar25[0x1d] = uVar33;
            uVar42 = puVar24[0x1f];
            puVar25[0x1e] = uVar44;
            uVar33 = puVar24[0x20];
            puVar25[0x1f] = uVar42;
            uVar42 = puVar24[0x21];
            puVar25[0x20] = uVar33;
            uVar33 = puVar24[0x22];
            puVar25[0x21] = uVar42;
            uVar44 = puVar24[0x23];
            puVar25[0x22] = uVar33;
            uVar42 = puVar24[0x24];
            puVar25[0x23] = uVar44;
            uVar33 = puVar24[0x25];
            puVar25[0x24] = uVar42;
            uVar42 = puVar24[0x26];
            puVar25[0x25] = uVar33;
            uVar33 = puVar24[0x27];
            puVar24 = puVar24 + 0x28;
            puVar25[0x26] = uVar42;
            puVar25[0x27] = uVar33;
            puVar25 = puVar25 + 0x28;
            uVar34 = uVar34 - 1;
          } while (uVar34 != 0);
        }
      }
      iVar36 = uVar35 - iVar43;
      puVar24 = (undefined4 *)(iVar23 + iVar41) + iVar43 * 5;
      puVar40 = puVar40 + iVar43 * 5;
      if (iVar43 < (int)uVar35) {
        do {
          uVar42 = puVar24[1];
          *puVar40 = *puVar24;
          uVar33 = puVar24[2];
          puVar40[1] = uVar42;
          uVar42 = puVar24[3];
          puVar40[2] = uVar33;
          uVar33 = puVar24[4];
          puVar24 = puVar24 + 5;
          puVar40[3] = uVar42;
          puVar40[4] = uVar33;
          puVar40 = puVar40 + 5;
          iVar36 = iVar36 + -1;
        } while (iVar36 != 0);
      }
    }
  }
  iVar41 = iVar41 + (*(uint *)(iVar23 + 0x3c) >> 0xd & 3) * 0x14;
  if (uVar27 != 0) {
    uVar32 = puVar20[0x13];
    uVar34 = (uint)puVar20[0x14] >> 0xf & 7;
    iVar43 = (uVar32 >> 3 & 4) +
             (uVar32 >> 0xc & 4) + (uVar32 >> 5 & 4) + (uVar32 >> 4 & 4) + (uVar32 >> 6 & 4) +
             puVar20[0x16] +
             (uVar32 >> 0x18 & 0xf) * 0x14 + (uVar32 >> 0x12 & 0x3c) + (uVar32 >> 0x17 & 0x1e0);
    if (uVar34 < uVar27) {
      if ((8 < uVar27 - uVar34) && (uVar34 <= uVar27)) {
        uVar32 = (uVar27 - 1) - uVar34 >> 3;
        puVar39 = (undefined1 *)(iVar43 + uVar34 * 4);
        if (uVar34 < uVar27 - 8) {
          do {
            *puVar39 = 0;
            uVar34 = uVar34 + 8;
            puVar39[1] = 0;
            puVar39[2] = 0;
            puVar39[3] = 0;
            puVar39[4] = 0;
            puVar39[5] = 0;
            puVar39[6] = 0;
            puVar39[7] = 0;
            puVar39[8] = 0;
            puVar39[9] = 0;
            puVar39[10] = 0;
            puVar39[0xb] = 0;
            puVar39[0xc] = 0;
            puVar39[0xd] = 0;
            puVar39[0xe] = 0;
            puVar39[0xf] = 0;
            puVar39[0x10] = 0;
            puVar39[0x11] = 0;
            puVar39[0x12] = 0;
            puVar39[0x13] = 0;
            puVar39[0x14] = 0;
            puVar39[0x15] = 0;
            puVar39[0x16] = 0;
            puVar39[0x17] = 0;
            puVar39[0x18] = 0;
            puVar39[0x19] = 0;
            puVar39[0x1a] = 0;
            puVar39[0x1b] = 0;
            puVar39[0x1c] = 0;
            puVar39[0x1d] = 0;
            puVar39[0x1e] = 0;
            puVar39[0x1f] = 0;
            puVar39 = puVar39 + 0x20;
            uVar32 = uVar32 - 1;
          } while (uVar32 != 0);
        }
      }
      iVar36 = uVar27 - uVar34;
      puVar39 = (undefined1 *)(iVar43 + uVar34 * 4);
      if (uVar34 < uVar27) {
        do {
          *puVar39 = 0;
          puVar39[1] = 0;
          puVar39[2] = 0;
          puVar39[3] = 0;
          puVar39 = puVar39 + 4;
          iVar36 = iVar36 + -1;
        } while (iVar36 != 0);
      }
    }
    puVar20[0x14] = uVar27 << 0xf | puVar20[0x14] & 0xfffc7fff;
    uVar34 = puVar20[0x13];
    puVar22 = (undefined1 *)(iVar23 + iVar41);
    iVar43 = 0;
    puVar39 = (undefined1 *)
              ((uVar34 >> 3 & 4) +
               (uVar34 >> 0xc & 4) + (uVar34 >> 5 & 4) + (uVar34 >> 4 & 4) + (uVar34 >> 6 & 4) +
              puVar20[0x16] +
              (uVar34 >> 0x18 & 0xf) * 0x14 + (uVar34 >> 0x12 & 0x3c) + (uVar34 >> 0x17 & 0x1e0));
    if (uVar27 != 0) {
      if ((8 < uVar27) && (uVar27 < 0x7fffffff)) {
        uVar34 = uVar27 - 1 >> 3;
        puVar31 = puVar22;
        puVar26 = puVar39;
        if (0 < (int)(uVar27 - 8)) {
          do {
            iVar43 = iVar43 + 8;
            uVar1 = puVar31[1];
            *puVar26 = *puVar31;
            uVar2 = puVar31[2];
            puVar26[1] = uVar1;
            uVar1 = puVar31[3];
            puVar26[2] = uVar2;
            uVar2 = puVar31[4];
            puVar26[3] = uVar1;
            uVar1 = puVar31[5];
            puVar26[4] = uVar2;
            uVar2 = puVar31[6];
            puVar26[5] = uVar1;
            uVar1 = puVar31[7];
            puVar26[6] = uVar2;
            uVar2 = puVar31[8];
            puVar26[7] = uVar1;
            uVar1 = puVar31[9];
            puVar26[8] = uVar2;
            uVar2 = puVar31[10];
            puVar26[9] = uVar1;
            uVar1 = puVar31[0xb];
            puVar26[10] = uVar2;
            uVar2 = puVar31[0xc];
            puVar26[0xb] = uVar1;
            uVar1 = puVar31[0xd];
            puVar26[0xc] = uVar2;
            uVar2 = puVar31[0xe];
            puVar26[0xd] = uVar1;
            uVar1 = puVar31[0xf];
            puVar26[0xe] = uVar2;
            uVar2 = puVar31[0x10];
            puVar26[0xf] = uVar1;
            uVar1 = puVar31[0x11];
            puVar26[0x10] = uVar2;
            uVar2 = puVar31[0x12];
            puVar26[0x11] = uVar1;
            uVar1 = puVar31[0x13];
            puVar26[0x12] = uVar2;
            uVar2 = puVar31[0x14];
            puVar26[0x13] = uVar1;
            uVar1 = puVar31[0x15];
            puVar26[0x14] = uVar2;
            uVar2 = puVar31[0x16];
            puVar26[0x15] = uVar1;
            uVar1 = puVar31[0x17];
            puVar26[0x16] = uVar2;
            uVar2 = puVar31[0x18];
            puVar26[0x17] = uVar1;
            uVar1 = puVar31[0x19];
            puVar26[0x18] = uVar2;
            uVar2 = puVar31[0x1a];
            puVar26[0x19] = uVar1;
            uVar1 = puVar31[0x1b];
            puVar26[0x1a] = uVar2;
            uVar2 = puVar31[0x1c];
            puVar26[0x1b] = uVar1;
            uVar1 = puVar31[0x1d];
            puVar26[0x1c] = uVar2;
            uVar2 = puVar31[0x1e];
            puVar26[0x1d] = uVar1;
            uVar1 = puVar31[0x1f];
            puVar31 = puVar31 + 0x20;
            puVar26[0x1e] = uVar2;
            puVar26[0x1f] = uVar1;
            puVar26 = puVar26 + 0x20;
            uVar34 = uVar34 - 1;
          } while (uVar34 != 0);
        }
      }
      iVar36 = uVar27 - iVar43;
      puVar22 = puVar22 + iVar43 * 4;
      puVar39 = puVar39 + iVar43 * 4;
      if (iVar43 < (int)uVar27) {
        do {
          uVar1 = puVar22[1];
          *puVar39 = *puVar22;
          uVar2 = puVar22[2];
          puVar39[1] = uVar1;
          uVar1 = puVar22[3];
          puVar22 = puVar22 + 4;
          puVar39[2] = uVar2;
          puVar39[3] = uVar1;
          puVar39 = puVar39 + 4;
          iVar36 = iVar36 + -1;
        } while (iVar36 != 0);
      }
    }
  }
  iVar41 = iVar41 + (*(uint *)(iVar23 + 0x3c) >> 0xd & 0x1c);
  if (uVar17 != 0) {
    uVar32 = puVar20[0x13];
    uVar34 = (uint)puVar20[0x14] >> 9 & 0x1f;
    if (uVar34 < uVar17) {
      uVar35 = uVar17 - uVar34;
      puVar39 = (undefined1 *)
                ((uVar32 >> 0xd & 0x1c) +
                 (uVar32 >> 3 & 4) + (uVar32 >> 4 & 4) + (uVar32 >> 5 & 4) + (uVar32 >> 0xc & 4) +
                 puVar20[0x16] +
                 (uVar32 >> 0x17 & 0x1e0) + (uVar32 >> 0x12 & 0x3c) +
                 ((uVar32 >> 0x12 & 3) + (uVar32 >> 0x18 & 0xf)) * 0x14 + (uVar32 >> 6 & 4) +
                uVar34 * 0x10);
      uVar34 = uVar35 >> 1;
      if (uVar34 != 0) {
        do {
          *puVar39 = 0xff;
          puVar39[1] = 4;
          puVar39[2] = 0xff;
          puVar39[3] = 0;
          puVar39[4] = 0xff;
          puVar39[5] = 0xaf;
          puVar39[6] = 0;
          puVar39[7] = 0x61;
          puVar39[8] = 0x77;
          puVar39[9] = 0x57;
          puVar39[10] = 0;
          puVar39[0xb] = 0x81;
          puVar39[0xc] = 0;
          puVar39[0xd] = 0;
          puVar39[0xe] = 0;
          puVar39[0xf] = 0;
          puVar39[0x10] = 0xff;
          puVar39[0x11] = 4;
          puVar39[0x12] = 0xff;
          puVar39[0x13] = 0;
          puVar39[0x14] = 0xff;
          puVar39[0x15] = 0xaf;
          puVar39[0x16] = 0;
          puVar39[0x17] = 0x61;
          puVar39[0x18] = 0x77;
          puVar39[0x19] = 0x57;
          puVar39[0x1a] = 0;
          puVar39[0x1b] = 0x81;
          puVar39[0x1c] = 0;
          puVar39[0x1d] = 0;
          puVar39[0x1e] = 0;
          puVar39[0x1f] = 0;
          puVar39 = puVar39 + 0x20;
          uVar34 = uVar34 - 1;
        } while (uVar34 != 0);
        uVar35 = uVar35 & 1;
        if (uVar35 == 0) goto LAB_802ce7f0;
      }
      do {
        *puVar39 = 0xff;
        puVar39[1] = 4;
        puVar39[2] = 0xff;
        puVar39[3] = 0;
        puVar39[4] = 0xff;
        puVar39[5] = 0xaf;
        puVar39[6] = 0;
        puVar39[7] = 0x61;
        puVar39[8] = 0x77;
        puVar39[9] = 0x57;
        puVar39[10] = 0;
        puVar39[0xb] = 0x81;
        puVar39[0xc] = 0;
        puVar39[0xd] = 0;
        puVar39[0xe] = 0;
        puVar39[0xf] = 0;
        puVar39 = puVar39 + 0x10;
        uVar35 = uVar35 - 1;
      } while (uVar35 != 0);
    }
LAB_802ce7f0:
    puVar20[0x14] = uVar17 << 9 | puVar20[0x14] & 0xffffc1ff;
    uVar34 = puVar20[0x13];
    puVar39 = (undefined1 *)(iVar23 + iVar41);
    puVar22 = (undefined1 *)
              ((uVar34 >> 0xd & 0x1c) +
               (uVar34 >> 3 & 4) + (uVar34 >> 4 & 4) + (uVar34 >> 5 & 4) + (uVar34 >> 0xc & 4) +
              puVar20[0x16] +
              (uVar34 >> 0x17 & 0x1e0) + (uVar34 >> 0x12 & 0x3c) +
              ((uVar34 >> 0x12 & 3) + (uVar34 >> 0x18 & 0xf)) * 0x14 + (uVar34 >> 6 & 4));
    if (uVar17 != 0) {
      uVar34 = uVar17 >> 1;
      if (uVar34 != 0) {
        do {
          uVar1 = puVar39[1];
          *puVar22 = *puVar39;
          uVar2 = puVar39[2];
          puVar22[1] = uVar1;
          uVar1 = puVar39[3];
          puVar22[2] = uVar2;
          uVar2 = puVar39[4];
          puVar22[3] = uVar1;
          uVar1 = puVar39[5];
          puVar22[4] = uVar2;
          uVar2 = puVar39[6];
          puVar22[5] = uVar1;
          uVar1 = puVar39[7];
          puVar22[6] = uVar2;
          uVar2 = puVar39[8];
          puVar22[7] = uVar1;
          uVar1 = puVar39[9];
          puVar22[8] = uVar2;
          uVar2 = puVar39[10];
          puVar22[9] = uVar1;
          uVar1 = puVar39[0xb];
          puVar22[10] = uVar2;
          uVar2 = puVar39[0xc];
          puVar22[0xb] = uVar1;
          uVar1 = puVar39[0xd];
          puVar22[0xc] = uVar2;
          uVar2 = puVar39[0xe];
          puVar22[0xd] = uVar1;
          uVar1 = puVar39[0xf];
          puVar22[0xe] = uVar2;
          uVar2 = puVar39[0x10];
          puVar22[0xf] = uVar1;
          uVar1 = puVar39[0x11];
          puVar22[0x10] = uVar2;
          uVar2 = puVar39[0x12];
          puVar22[0x11] = uVar1;
          uVar1 = puVar39[0x13];
          puVar22[0x12] = uVar2;
          uVar2 = puVar39[0x14];
          puVar22[0x13] = uVar1;
          uVar1 = puVar39[0x15];
          puVar22[0x14] = uVar2;
          uVar2 = puVar39[0x16];
          puVar22[0x15] = uVar1;
          uVar1 = puVar39[0x17];
          puVar22[0x16] = uVar2;
          uVar2 = puVar39[0x18];
          puVar22[0x17] = uVar1;
          uVar1 = puVar39[0x19];
          puVar22[0x18] = uVar2;
          uVar2 = puVar39[0x1a];
          puVar22[0x19] = uVar1;
          uVar1 = puVar39[0x1b];
          puVar22[0x1a] = uVar2;
          uVar2 = puVar39[0x1c];
          puVar22[0x1b] = uVar1;
          uVar1 = puVar39[0x1d];
          puVar22[0x1c] = uVar2;
          uVar2 = puVar39[0x1e];
          puVar22[0x1d] = uVar1;
          uVar1 = puVar39[0x1f];
          puVar39 = puVar39 + 0x20;
          puVar22[0x1e] = uVar2;
          puVar22[0x1f] = uVar1;
          puVar22 = puVar22 + 0x20;
          uVar34 = uVar34 - 1;
        } while (uVar34 != 0);
        uVar17 = uVar17 & 1;
        if (uVar17 == 0) goto LAB_802cea14;
      }
      do {
        uVar1 = puVar39[1];
        *puVar22 = *puVar39;
        uVar2 = puVar39[2];
        puVar22[1] = uVar1;
        uVar1 = puVar39[3];
        puVar22[2] = uVar2;
        uVar2 = puVar39[4];
        puVar22[3] = uVar1;
        uVar1 = puVar39[5];
        puVar22[4] = uVar2;
        uVar2 = puVar39[6];
        puVar22[5] = uVar1;
        uVar1 = puVar39[7];
        puVar22[6] = uVar2;
        uVar2 = puVar39[8];
        puVar22[7] = uVar1;
        uVar1 = puVar39[9];
        puVar22[8] = uVar2;
        uVar2 = puVar39[10];
        puVar22[9] = uVar1;
        uVar1 = puVar39[0xb];
        puVar22[10] = uVar2;
        uVar2 = puVar39[0xc];
        puVar22[0xb] = uVar1;
        uVar1 = puVar39[0xd];
        puVar22[0xc] = uVar2;
        uVar2 = puVar39[0xe];
        puVar22[0xd] = uVar1;
        uVar1 = puVar39[0xf];
        puVar39 = puVar39 + 0x10;
        puVar22[0xe] = uVar2;
        puVar22[0xf] = uVar1;
        puVar22 = puVar22 + 0x10;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
  }
LAB_802cea14:
  iVar41 = iVar41 + (*(uint *)(iVar23 + 0x3c) >> 0xe & 0x1f0);
  if ((uVar37 >> 0x17 & 1) != 0) {
    uVar34 = puVar20[0x13];
    iVar43 = iVar23 + iVar41;
    uVar1 = *(undefined1 *)(iVar43 + 2);
    uVar2 = *(undefined1 *)(iVar43 + 1);
    uVar3 = *(undefined1 *)(iVar43 + 3);
    puVar39 = (undefined1 *)
              (puVar20[0x16] + (uVar34 >> 6 & 4) + (uVar34 >> 0xc & 4) + (uVar34 >> 5 & 4) +
              (uVar34 >> 0x18 & 0xf) * 0x14 + (uVar34 >> 0x12 & 0x3c) + (uVar34 >> 0x17 & 0x1e0));
    *puVar39 = *(undefined1 *)(iVar23 + iVar41);
    iVar41 = iVar41 + 4;
    puVar39[1] = uVar2;
    puVar39[2] = uVar1;
    puVar39[3] = uVar3;
  }
  if ((uVar37 & 0x1000000) != 0) {
    uVar34 = puVar20[0x13];
    iVar43 = iVar23 + iVar41;
    uVar1 = *(undefined1 *)(iVar43 + 2);
    uVar2 = *(undefined1 *)(iVar43 + 1);
    uVar3 = *(undefined1 *)(iVar43 + 3);
    puVar39 = (undefined1 *)
              (puVar20[0x16] +
               (uVar34 >> 0xc & 4) + (uVar34 >> 5 & 4) + (uVar34 >> 4 & 4) + (uVar34 >> 6 & 4) +
              (uVar34 >> 0x18 & 0xf) * 0x14 + (uVar34 >> 0x12 & 0x3c) + (uVar34 >> 0x17 & 0x1e0));
    *puVar39 = *(undefined1 *)(iVar23 + iVar41);
    puVar39[1] = uVar2;
    puVar39[2] = uVar1;
    puVar39[3] = uVar3;
  }
LAB_802ceafc:
  FUN_80255a24();
  return;
}
