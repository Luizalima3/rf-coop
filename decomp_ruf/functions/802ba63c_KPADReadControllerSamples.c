// ===== 802ba63c KPADReadControllerSamples =====

/* KPADRead(chan, KPADStatus buf[], length) do RVL_SDK (3 argumentos; KPADReadEx tem 4). Converte
   amostras internas de 56 bytes (0x38) em KPADStatus de 132 bytes (0x84). Retorna a quantidade de
   amostras. Unico chamador: ReadAllControllerChannels em 800432E4, com length=16. */

void KPADReadControllerSamples(undefined4 param_1,undefined4 param_2,uint param_3)

{
  double dVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  ushort *puVar18;
  ushort *puVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  undefined8 uVar27;
  short local_b8;
  short local_b6;
  short local_b4;
  short local_b0;
  short local_ae;
  short local_ac;
  ushort local_a8;
  undefined2 local_a6;
  undefined2 local_a4;
  undefined2 local_a2;
  undefined2 local_a0;
  undefined2 local_9e;
  undefined2 local_9c;
  undefined2 local_9a;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  ushort local_74;
  undefined2 local_72;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  
  uVar27 = FUN_802559d8();
  iVar23 = (int)((ulonglong)uVar27 >> 0x20);
  uVar24 = (uint)uVar27;
  iVar9 = iVar23 * 0x538;
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  puVar26 = (uint *)(&DAT_80545c58 + iVar9);
  iVar12 = thunk_FUN_80286d1c();
  if (iVar12 == 3) {
    FUN_8022c2b0();
    if ((&DAT_80546174)[iVar9] == '\0') {
      (&DAT_80546174)[iVar9] = 1;
      iVar12 = ProbeControllerType(iVar23,(uint *)0x0);
      if ((((iVar12 == -1) && (*(int *)(&DAT_80546130 + iVar9) != 0)) &&
          ((&DAT_8054617a)[iVar9] != '\0')) && ((&DAT_8054617b)[iVar9] == '\0')) {
        (&DAT_8054617b)[iVar9] = 1;
        (**(code **)(&DAT_80546130 + iVar9))(iVar23,1);
        (&DAT_8054617a)[iVar9] = 0;
        (&DAT_80546177)[iVar9] = 0;
      }
      FUN_8022c2d8();
      if ((&DAT_80546175)[iVar9] != '\0') {
        (&DAT_80545cb5)[iVar9] = (char)iVar12;
        FUN_802b83c0(puVar26);
      }
      FUN_8027a200(iVar23,FUN_802bb134);
      if ((((&DAT_80545d67)[iVar9] != '\0') && (uVar24 != 0)) && (param_3 != 0)) {
        FUN_8022c2b0();
        bVar2 = (&DAT_80545d67)[iVar9];
        uVar25 = (uint)bVar2;
        if (param_3 < bVar2) {
          uVar25 = param_3;
        }
        (&DAT_80545d67)[iVar9] = 0;
        iVar12 = (byte)(&DAT_80545d66)[iVar9] - uVar25;
        if (iVar12 < 0) {
          iVar12 = iVar12 + 0x10;
        }
        iVar17 = uVar24 + uVar25 * 0x84 + -0x84;
        uVar10 = uVar25;
        while (uVar10 = uVar10 - 1, uVar10 != 0) {
          iVar20 = iVar12 + 1;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x112);
          *(undefined2 *)(iVar17 + -0x84) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x44);
          *(undefined2 *)(iVar17 + -0x82) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x116);
          *(undefined2 *)(iVar17 + -0x80) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x45);
          *(undefined2 *)(iVar17 + -0x7e) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x11a);
          *(undefined2 *)(iVar17 + -0x7c) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x46);
          *(undefined2 *)(iVar17 + -0x7a) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x11e);
          *(undefined2 *)(iVar17 + -0x78) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x47);
          *(undefined2 *)(iVar17 + -0x76) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x122);
          *(undefined2 *)(iVar17 + -0x74) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x48);
          *(undefined2 *)(iVar17 + -0x72) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x126);
          *(undefined2 *)(iVar17 + -0x70) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x49);
          *(undefined2 *)(iVar17 + -0x6e) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x12a);
          *(undefined2 *)(iVar17 + -0x6c) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4a);
          *(undefined2 *)(iVar17 + -0x6a) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x12e);
          *(undefined2 *)(iVar17 + -0x68) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4b);
          *(undefined2 *)(iVar17 + -0x66) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x132);
          *(undefined2 *)(iVar17 + -100) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4c);
          *(undefined2 *)(iVar17 + -0x62) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x136);
          *(undefined2 *)(iVar17 + -0x60) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4d);
          *(undefined2 *)(iVar17 + -0x5e) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x13a);
          *(undefined2 *)(iVar17 + -0x5c) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4e);
          *(undefined2 *)(iVar17 + -0x5a) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x13e);
          *(undefined2 *)(iVar17 + -0x58) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4f);
          *(undefined2 *)(iVar17 + -0x56) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x142);
          *(undefined2 *)(iVar17 + -0x54) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x50);
          *(undefined2 *)(iVar17 + -0x52) = uVar4;
          uVar4 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x146);
          *(undefined2 *)(iVar17 + -0x50) = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x51);
          *(undefined2 *)(iVar17 + -0x4e) = uVar4;
          iVar17 = iVar17 + -0x84;
          iVar12 = iVar20;
          if (0xf < iVar20) {
            iVar12 = 0;
          }
        }
        local_7e = *(ushort *)((int)puVar26 + iVar12 * 0x38 + 0x13a);
        local_4c = (uint)local_7e;
        local_82 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x136);
        local_7c = *(ushort *)(puVar26 + iVar12 * 0xe + 0x4f);
        local_60 = (uint)local_7c;
        local_7a = *(ushort *)((int)puVar26 + iVar12 * 0x38 + 0x13e);
        local_5c = (uint)local_7a;
        local_78 = *(ushort *)(puVar26 + iVar12 * 0xe + 0x50);
        local_58 = (uint)local_78;
        local_76 = *(ushort *)((int)puVar26 + iVar12 * 0x38 + 0x142);
        local_54 = (uint)local_76;
        local_74 = *(ushort *)(puVar26 + iVar12 * 0xe + 0x51);
        local_50 = (uint)local_74;
        local_a8 = *(ushort *)(puVar26 + iVar12 * 0xe + 0x44);
        local_a6 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x112);
        local_a4 = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x45);
        local_a2 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x116);
        local_a0 = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x46);
        local_9e = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x11a);
        local_9c = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x47);
        local_9a = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x11e);
        local_98 = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x48);
        local_96 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x122);
        local_94 = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x49);
        local_92 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x126);
        local_90 = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4a);
        local_8e = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x12a);
        local_8c = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4b);
        local_8a = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x12e);
        local_88 = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4c);
        local_86 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x132);
        local_84 = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4d);
        local_80 = *(undefined2 *)(puVar26 + iVar12 * 0xe + 0x4e);
        local_72 = *(undefined2 *)((int)puVar26 + iVar12 * 0x38 + 0x146);
        FUN_8022c2d8();
        local_b0 = DAT_805773cc;
        local_ae = DAT_805773ce;
        local_ac = DAT_805773d0;
        local_b8 = DAT_805773d4;
        local_b6 = DAT_805773d6;
        local_b4 = DAT_805773d8;
        FUN_80279fb4(iVar23,0,&local_b0);
        fVar7 = FLOAT_805773dc;
        dVar6 = DOUBLE_805773b8;
        fVar5 = FLOAT_805773a4;
        uVar14 = (uint)local_ac;
        uVar10 = (uint)local_ae;
        if (uVar14 * (int)local_b0 * uVar10 == 0) {
          *(float *)(&DAT_80546134 + iVar9) = FLOAT_805773dc;
          *(float *)(&DAT_80546138 + iVar9) = fVar7;
          *(float *)(&DAT_8054613c + iVar9) = fVar7;
        }
        else {
          uStack_64 = uVar10 ^ 0x80000000;
          uStack_6c = uVar14 ^ 0x80000000;
          dVar1 = (double)(CONCAT44(local_68,uVar10) ^ 0x80000000) - DOUBLE_805773b8;
          *(float *)(&DAT_80546134 + iVar9) =
               FLOAT_805773a4 /
               (float)((double)(CONCAT44(local_70,(int)local_b0) ^ 0x80000000) - DOUBLE_805773b8);
          *(float *)(&DAT_80546138 + iVar9) = fVar5 / (float)dVar1;
          *(float *)(&DAT_8054613c + iVar9) =
               fVar5 / (float)((double)(CONCAT44(local_70,uVar14) ^ 0x80000000) - dVar6);
        }
        FUN_80279fb4(iVar23,1,&local_b8);
        fVar7 = FLOAT_805773e0;
        dVar6 = DOUBLE_805773b8;
        fVar5 = FLOAT_805773a4;
        uVar14 = (uint)local_b4;
        uVar10 = (uint)local_b6;
        if (uVar14 * (int)local_b8 * uVar10 == 0) {
          *(float *)(&DAT_80546140 + iVar9) = FLOAT_805773e0;
          *(float *)(&DAT_80546144 + iVar9) = fVar7;
          *(float *)(&DAT_80546148 + iVar9) = fVar7;
        }
        else {
          uStack_6c = uVar10 ^ 0x80000000;
          uStack_64 = uVar14 ^ 0x80000000;
          dVar1 = (double)(CONCAT44(local_70,uVar10) ^ 0x80000000) - DOUBLE_805773b8;
          *(float *)(&DAT_80546140 + iVar9) =
               FLOAT_805773a4 /
               (float)((double)(CONCAT44(local_68,(int)local_b8) ^ 0x80000000) - DOUBLE_805773b8);
          *(float *)(&DAT_80546144 + iVar9) = fVar5 / (float)dVar1;
          *(float *)(&DAT_80546148 + iVar9) =
               fVar5 / (float)((double)(CONCAT44(local_68,uVar14) ^ 0x80000000) - dVar6);
        }
        uVar14 = 0xffff;
        iVar23 = uVar24 + uVar25 * 0x84;
        uVar15 = 0xfd;
        uVar22 = 0xffff;
        uVar21 = 0xffff;
        puVar18 = (ushort *)(iVar23 + -0x84);
        uVar10 = uVar25;
        do {
          puVar18 = puVar18 + -0x42;
          if (uVar10 < 2) {
            puVar13 = &local_a8;
          }
          else {
            puVar13 = puVar18;
          }
          cVar3 = *(char *)((int)puVar13 + 0x29);
          if (cVar3 == -2) {
LAB_802babb8:
            uVar21 = (uint)*puVar13;
          }
          else if (cVar3 < -2) {
            if (cVar3 == -7) goto LAB_802babb8;
          }
          else if (cVar3 == '\0') {
            uVar15 = (uint)*(byte *)(puVar13 + 0x14);
            if (uVar15 == 1) {
              uVar22 = (uint)*puVar13;
              uVar14 = 0;
            }
            else if (uVar15 == 2) {
              uVar14 = (uint)puVar13[0x15];
              uVar22 = 0;
            }
            else {
              uVar14 = 0;
              uVar22 = 0;
            }
            goto LAB_802babb8;
          }
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        if (uVar21 == 0xffff) {
          do {
            FUN_80004338(uVar24,(uint)puVar26,0x84);
            uVar25 = uVar25 - 1;
            uVar24 = uVar24 + 0x84;
          } while (uVar25 != 0);
        }
        else {
          if (uVar22 == 0xffff) {
            uVar22 = *puVar26;
          }
          if (uVar14 == 0xffff) {
            uVar14 = *(uint *)(&DAT_80545cb8 + iVar9);
          }
          uVar10 = *puVar26;
          uVar24 = uVar22 & 0x6000 | uVar21 & 0x9fff;
          uVar21 = uVar24 ^ uVar10 & 0xffff;
          *puVar26 = uVar24;
          *(uint *)(&DAT_80545c5c + iVar9) = uVar21 & uVar24;
          *(uint *)(&DAT_80545c60 + iVar9) = uVar21 & uVar10 & 0xffff;
          if (uVar15 == 2) {
            uVar24 = *(uint *)(&DAT_80545cb8 + iVar9);
            uVar14 = uVar14 & 0xffff;
            *(uint *)(&DAT_80545cb8 + iVar9) = uVar14;
            uVar10 = uVar14 ^ uVar24 & 0xffff;
            *(uint *)(&DAT_80545cbc + iVar9) = uVar10 & uVar14;
            *(uint *)(&DAT_80545cc0 + iVar9) = uVar10 & uVar24 & 0xffff;
          }
          FUN_802b85b4(puVar26,uVar15,(ushort)bVar2);
          puVar18 = (ushort *)(iVar23 + -0x84);
          do {
            if (uVar25 < 2) {
              puVar13 = &local_a8;
            }
            else {
              puVar13 = puVar18 + -0x42;
            }
            (&DAT_80545cb5)[iVar9] = *(undefined1 *)((int)puVar13 + 0x29);
            if (((&DAT_80545cb4)[iVar9] != *(char *)(puVar13 + 0x14)) &&
               ((byte)(*(char *)((int)puVar13 + 0x29) + 2U) < 3)) {
              (&DAT_80545cb4)[iVar9] = *(char *)(puVar13 + 0x14);
              (&DAT_80546176)[iVar9] = 1;
            }
            (&DAT_80545cb7)[iVar9] = *(undefined1 *)(puVar13 + 0x1b);
            cVar3 = *(char *)((int)puVar13 + 0x29);
            if (cVar3 == '\0') {
              FUN_802ba3c4((int)puVar26,(int)puVar13);
LAB_802bacf4:
              FUN_802b8ab4((int)puVar26,(int)puVar13);
              FUN_802b9c20((int)puVar26,(int)puVar13);
            }
            else {
              if ((cVar3 < '\0') && (cVar3 == -7)) goto LAB_802bacf4;
              (&DAT_80545cb6)[iVar9] = 0;
            }
            iVar23 = 0x10;
            puVar8 = (undefined4 *)(iVar9 + -0x7faba3ac);
            puVar13 = puVar18 + -2;
            do {
              puVar19 = puVar13;
              puVar16 = puVar8;
              uVar11 = puVar16[2];
              *(undefined4 *)(puVar19 + 2) = puVar16[1];
              *(undefined4 *)(puVar19 + 4) = uVar11;
              iVar23 = iVar23 + -1;
              puVar8 = puVar16 + 2;
              puVar13 = puVar19 + 4;
            } while (iVar23 != 0);
            uVar25 = uVar25 - 1;
            *(undefined4 *)(puVar19 + 6) = puVar16[3];
            puVar18 = puVar18 + -0x42;
          } while (uVar25 != 0);
        }
      }
      (&DAT_80546174)[iVar9] = 0;
    }
    else {
      FUN_8022c2d8();
    }
  }
  FUN_80255a24();
  return;
}
