// ===== 802cf864 FUN_802cf864 =====

/* WARNING: Removing unreachable block (ram,0x802d06f8) */
/* WARNING: Removing unreachable block (ram,0x802d06f0) */
/* WARNING: Removing unreachable block (ram,0x802cf87c) */
/* WARNING: Removing unreachable block (ram,0x802cf874) */

void FUN_802cf864(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  byte *pbVar13;
  char *pcVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint *puVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  double dVar21;
  double dVar22;
  double in_f30;
  double dVar23;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar24;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 local_10c;
  undefined1 local_10b;
  undefined1 local_10a;
  undefined1 local_109;
  undefined1 local_108;
  undefined1 local_107;
  undefined1 local_106;
  undefined1 local_105;
  undefined1 local_104;
  undefined1 local_103;
  undefined1 local_102;
  undefined1 local_101;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined4 local_f8;
  char local_f4 [4];
  undefined4 local_f0;
  undefined2 local_e8;
  undefined2 local_e6;
  undefined2 local_e4;
  undefined2 local_e2;
  undefined2 local_e0;
  undefined2 local_de;
  undefined2 local_dc;
  undefined2 local_da;
  undefined2 local_d8;
  undefined2 local_d6;
  undefined2 local_d4;
  undefined2 local_d2;
  uint auStack_d0 [3];
  char local_c4 [12];
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  float afStack_80 [26];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar24 = FUN_802559f8();
  iVar7 = (int)((ulonglong)uVar24 >> 0x20);
  bVar5 = true;
  bVar2 = false;
  FUN_80251e90(1);
  uVar8 = *(uint *)(iVar7 + 0x4c);
  if ((uVar8 >> 8 & 1) == 0) {
    FUN_80251eb4(4,0,0,1,0,0,2);
  }
  else {
    iVar10 = (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 0x17 & 0x1e0);
    iVar6 = *(int *)(iVar7 + 0x58) + (uVar8 >> 0x18 & 0xf) * 0x14;
    pcVar14 = (char *)(iVar10 + iVar6);
    FUN_80251eb4(0,0,0,(uint)*(byte *)(iVar10 + iVar6),0,0,2);
    FUN_80251eb4(2,0,0,(uint)(byte)pcVar14[1],0,0,2);
    bVar5 = true;
    if ((*pcVar14 != '\x01') && (pcVar14[1] != '\x01')) {
      bVar5 = false;
    }
    bVar2 = false;
    if ((*pcVar14 == '\0') || (pcVar14[1] == '\0')) {
      bVar2 = true;
    }
  }
  bVar4 = false;
  if ((bVar5) && (bVar4 = true, (int)uVar24 == 0)) {
    bVar4 = false;
  }
  bVar5 = bVar4;
  if (bVar2) {
    uVar8 = *(uint *)(iVar7 + 0x4c);
    local_f0 = 0xffffffff;
    if ((uVar8 >> 7 & 1) != 0) {
      iVar10 = (uVar8 >> 6 & 4) + (uVar8 >> 0x18 & 0xf) * 0x14;
      iVar6 = *(int *)(iVar7 + 0x58) + (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 0x17 & 0x1e0);
      iVar11 = iVar10 + iVar6;
      local_f0 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar10 + iVar6),
                                            *(undefined1 *)(iVar11 + 1)),*(undefined1 *)(iVar11 + 2)
                                  ),*(undefined1 *)(iVar11 + 3));
    }
    local_f8 = local_f0;
    FUN_802cba90(&local_fc,(undefined1 *)&local_f8,param_3);
    local_f0 = CONCAT31(CONCAT21(CONCAT11(local_fc,local_fb),local_fa),local_f9);
    local_100 = local_fc;
    local_ff = local_fb;
    local_fe = local_fa;
    local_fd = local_f9;
    FUN_80251db8(4,(uint *)&local_100);
    bVar5 = false;
    if ((bVar4) || (local_f0 != -1)) {
      bVar5 = true;
    }
  }
  bVar2 = false;
  local_c4[0] = '\0';
  local_c4[1] = 0;
  local_c4[2] = 0;
  local_c4[3] = 0;
  local_c4[4] = 0;
  local_c4[5] = 0;
  local_c4[6] = 0;
  local_c4[7] = 0;
  local_c4[8] = 0;
  local_c4[9] = 0;
  FUN_8025016c(*(uint *)(iVar7 + 0x50) >> 0x14 & 0xf);
  if ((*(uint *)(iVar7 + 0x50) >> 0x14 & 0xf) != 0) {
    pbVar13 = (byte *)((*(uint *)(iVar7 + 0x4c) >> 0x17 & 0x1e0) +
                      *(int *)(iVar7 + 0x58) + (*(uint *)(iVar7 + 0x4c) >> 0x18 & 0xf) * 0x14);
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x50) >> 0x14 & 0xf); uVar8 = uVar8 + 1) {
      uVar18 = (uint)pbVar13[2];
      if ((*pbVar13 == 1) && (uVar18 != 0x3c)) {
        bVar2 = true;
        local_c4[(uVar18 - 0x1e) / 3] = '\x01';
      }
      FUN_8024ff44(uVar8,(uint)*pbVar13,(uint)pbVar13[1],uVar18,0,0x7d);
      pbVar13 = pbVar13 + 4;
    }
  }
  if (bVar2) {
    uVar8 = *(uint *)(iVar7 + 0x4c);
    iVar6 = *(int *)(iVar7 + 0x58);
    for (uVar18 = 0; (uVar18 & 0xff) < (*(uint *)(iVar7 + 0x50) >> 0x18 & 0xf); uVar18 = uVar18 + 1)
    {
      if (local_c4[uVar18 & 0xff] != '\0') {
        FUN_802cd5a4(afStack_80,(float *)(iVar6 + (uVar8 >> 0x17 & 0x1e0) + (uVar18 & 0xff) * 0x14))
        ;
        FUN_80254568(afStack_80,((uVar18 & 0xff) * 4 - (uVar18 & 0xff)) + 0x1e,1);
      }
    }
  }
  if (*(uint *)(iVar7 + 0x50) >> 0x1c != 0) {
    puVar19 = *(uint **)(iVar7 + 0x58);
    iVar6 = 0;
    for (uVar8 = 0; uVar8 < *(uint *)(iVar7 + 0x50) >> 0x1c; uVar8 = uVar8 + 1) {
      local_a0 = *puVar19;
      local_9c = puVar19[1];
      local_98 = puVar19[2];
      local_94 = puVar19[3];
      local_90 = puVar19[4];
      local_8c = puVar19[5];
      local_88 = puVar19[6];
      local_84 = puVar19[7];
      iVar10 = FUN_80252588((int)&local_a0);
      if ((iVar10 - 8U < 2) &&
         (puVar9 = (undefined2 *)FUN_80252558((int)&local_a0), puVar9 != (undefined2 *)0x0)) {
        FUN_80252774((int *)auStack_d0,*(uint *)(puVar9 + 4),*(uint *)(puVar9 + 2),*puVar9);
        FUN_8025279c(auStack_d0,iVar6);
        FUN_802524a8((int)&local_a0,iVar6);
        iVar6 = iVar6 + 1;
      }
      FUN_80252720(&local_a0,uVar8);
      puVar19 = puVar19 + 8;
    }
  }
  local_d8 = *(undefined2 *)(iVar7 + 0x24);
  local_d6 = *(undefined2 *)(iVar7 + 0x26);
  local_d4 = *(undefined2 *)(iVar7 + 0x28);
  local_d2 = *(undefined2 *)(iVar7 + 0x2a);
  FUN_80253584(1,(uint *)&local_d8);
  local_e0 = *(undefined2 *)(iVar7 + 0x2c);
  local_de = *(undefined2 *)(iVar7 + 0x2e);
  local_dc = *(undefined2 *)(iVar7 + 0x30);
  local_da = *(undefined2 *)(iVar7 + 0x32);
  FUN_80253584(2,(uint *)&local_e0);
  local_e8 = *(undefined2 *)(iVar7 + 0x34);
  local_e6 = *(undefined2 *)(iVar7 + 0x36);
  local_e4 = *(undefined2 *)(iVar7 + 0x38);
  local_e2 = *(undefined2 *)(iVar7 + 0x3a);
  FUN_80253584(3,(uint *)&local_e8);
  local_104 = *(undefined1 *)(iVar7 + 0x3c);
  local_103 = *(undefined1 *)(iVar7 + 0x3d);
  local_102 = *(undefined1 *)(iVar7 + 0x3e);
  local_101 = *(undefined1 *)(iVar7 + 0x3f);
  FUN_802535e8(0,(uint *)&local_104);
  local_108 = *(undefined1 *)(iVar7 + 0x40);
  local_107 = *(undefined1 *)(iVar7 + 0x41);
  local_106 = *(undefined1 *)(iVar7 + 0x42);
  local_105 = *(undefined1 *)(iVar7 + 0x43);
  FUN_802535e8(1,(uint *)&local_108);
  local_10c = *(undefined1 *)(iVar7 + 0x44);
  local_10b = *(undefined1 *)(iVar7 + 0x45);
  local_10a = *(undefined1 *)(iVar7 + 0x46);
  local_109 = *(undefined1 *)(iVar7 + 0x47);
  FUN_802535e8(2,(uint *)&local_10c);
  local_110 = *(undefined1 *)(iVar7 + 0x48);
  local_10f = *(undefined1 *)(iVar7 + 0x49);
  local_10e = *(undefined1 *)(iVar7 + 0x4a);
  local_10d = *(undefined1 *)(iVar7 + 0x4b);
  FUN_802535e8(3,(uint *)&local_110);
  uVar8 = *(uint *)(iVar7 + 0x4c);
  if ((uVar8 >> 0xe & 1) == 0) {
    FUN_80253720(0,0,1,2,3);
    FUN_80253720(1,0,0,0,3);
    FUN_80253720(2,1,1,1,3);
    FUN_80253720(3,2,2,2,3);
  }
  else {
    iVar6 = 0;
    pbVar13 = (byte *)((uVar8 >> 0x18 & 0xf) * 0x14 +
                       (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 0x17 & 0x1e0) +
                      *(int *)(iVar7 + 0x58) + (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4));
    do {
      bVar1 = *pbVar13;
      FUN_80253720(iVar6,bVar1 & 3,bVar1 >> 2 & 3,bVar1 >> 4 & 3,(uint)(bVar1 >> 6));
      iVar6 = iVar6 + 1;
      pbVar13 = pbVar13 + 1;
    } while (iVar6 < 4);
  }
  bVar2 = false;
  local_f4[0] = '\0';
  uVar8 = *(uint *)(iVar7 + 0x50) >> 9 & 0x1f;
  local_f4[1] = 0;
  local_f4[2] = 0;
  if (uVar8 != 0) {
    FUN_802539bc(uVar8);
    uVar8 = *(uint *)(iVar7 + 0x4c);
    pbVar13 = (byte *)((uVar8 >> 0xd & 0x1c) +
                       (uVar8 >> 3 & 4) + (uVar8 >> 4 & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 0xc & 4) +
                      *(int *)(iVar7 + 0x58) +
                      (uVar8 >> 0x17 & 0x1e0) + (uVar8 >> 0x12 & 0x3c) +
                      ((uVar8 >> 0x12 & 3) + (uVar8 >> 0x18 & 0xf)) * 0x14 + (uVar8 >> 6 & 4));
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x50) >> 9 & 0x1f); uVar8 = uVar8 + 1) {
      FUN_80253860(uVar8,(uint)*pbVar13,(pbVar13[3] & 1) << 8 | (uint)pbVar13[2],(uint)pbVar13[1]);
      FUN_802536e4(uVar8,pbVar13[3] >> 1 & 3,pbVar13[3] >> 3 & 3);
      FUN_802533f4(uVar8,pbVar13[4] & 0xf,(uint)(pbVar13[4] >> 4),pbVar13[5] & 0xf,
                   (uint)(pbVar13[5] >> 4));
      bVar1 = pbVar13[6];
      FUN_80253474(uVar8,bVar1 & 0xf,bVar1 >> 4 & 3,(uint)(bVar1 >> 6),pbVar13[7] & 1,
                   pbVar13[7] >> 1 & 3);
      FUN_80253644(uVar8,(uint)(pbVar13[7] >> 3));
      FUN_80253434(uVar8,pbVar13[8] & 0xf,(uint)(pbVar13[8] >> 4),pbVar13[9] & 0xf,
                   (uint)(pbVar13[9] >> 4));
      bVar1 = pbVar13[10];
      FUN_802534cc(uVar8,bVar1 & 0xf,bVar1 >> 4 & 3,(uint)(bVar1 >> 6),pbVar13[0xb] & 1,
                   pbVar13[0xb] >> 1 & 3);
      FUN_80253694(uVar8,(uint)(pbVar13[0xb] >> 3));
      bVar1 = pbVar13[0xf];
      bVar3 = pbVar13[0xd] >> 3;
      uVar18 = bVar3 & 0xf;
      FUN_80252ec0(uVar8,(uint)pbVar13[0xc],bVar1 & 3,pbVar13[0xd] & 7,uVar18,pbVar13[0xe] & 7,
                   pbVar13[0xe] >> 3 & 7,bVar1 >> 2 & 1,bVar1 >> 3 & 1,bVar1 >> 4 & 3);
      if (((bVar3 & 0xf) != 0) && (uVar18 < 4)) {
        bVar2 = true;
        local_f4[uVar18 - 1] = '\x01';
      }
      pbVar13 = pbVar13 + 0x10;
    }
    goto LAB_802d043c;
  }
  uVar8 = *(uint *)(iVar7 + 0x50) >> 0x1c;
  uVar18 = 0;
  if (uVar8 == 0) {
    FUN_80253860(0,0xff,0xff,4);
    FUN_802533f4(0,0xf,4,10,0xf);
    FUN_80253434(0,7,2,5,7);
    uVar18 = 1;
  }
  else {
    if (uVar8 == 1) {
      FUN_80253860(0,0,0,0xff);
      FUN_802533f4(0,2,4,8,0xf);
      FUN_80253434(0,1,2,4,7);
      uVar18 = 1;
    }
    else {
      if (uVar8 == 2) {
        FUN_80253860(0,0,0,0xff);
        FUN_802533f4(0,0xf,0xf,0xf,8);
        FUN_80253434(0,7,7,7,4);
        FUN_80253860(1,1,1,0xff);
        FUN_802533f4(1,8,0,0xe,0xf);
        FUN_80253434(1,4,0,6,7);
        FUN_80253644(1,DAT_80399d00);
        FUN_80253694(1,DAT_80399d20);
        uVar18 = 2;
      }
      else {
        puVar19 = &DAT_80399d00;
        puVar17 = &DAT_80399d20;
        for (uVar8 = 0; uVar8 < *(uint *)(iVar7 + 0x50) >> 0x1c; uVar8 = uVar8 + 1) {
          uVar12 = uVar18 & 0xff;
          FUN_80253860(uVar12,uVar8,uVar8,0xff);
          uVar15 = 0;
          if (uVar8 == 0) {
            uVar15 = 0xf;
          }
          uVar20 = 0;
          if (uVar8 == 0) {
            uVar20 = 7;
          }
          FUN_802533f4(uVar12,0xf,8,0xe,uVar15);
          FUN_80253434(uVar12,7,4,6,uVar20);
          FUN_80253644(uVar12,*puVar19);
          FUN_80253694(uVar12,*puVar17);
          uVar18 = uVar18 + 1;
          puVar19 = puVar19 + 1;
          puVar17 = puVar17 + 1;
        }
      }
      bVar4 = false;
      if ((((*(short *)(iVar7 + 0x24) == DAT_80348a28) && (*(short *)(iVar7 + 0x26) == DAT_80348a2a)
           ) && (*(short *)(iVar7 + 0x28) == DAT_80348a2c)) &&
         (*(short *)(iVar7 + 0x2a) == DAT_80348a2e)) {
        bVar4 = true;
      }
      if (bVar4) {
        bVar4 = false;
        if (((*(short *)(iVar7 + 0x2c) == 0xff) && (*(short *)(iVar7 + 0x2e) == 0xff)) &&
           ((*(short *)(iVar7 + 0x30) == 0xff && (*(short *)(iVar7 + 0x32) == 0xff)))) {
          bVar4 = true;
        }
        if (bVar4) goto LAB_802d0370;
      }
      uVar8 = uVar18 & 0xff;
      FUN_80253860(uVar8,0xff,0xff,0xff);
      FUN_802533f4(uVar8,2,4,0,0xf);
      FUN_80253434(uVar8,1,2,0,7);
      uVar18 = uVar18 + 1;
    }
LAB_802d0370:
    if (bVar5) {
      uVar8 = uVar18 & 0xff;
      FUN_80253860(uVar8,0xff,0xff,4);
      FUN_802533f4(uVar8,0xf,0,10,0xf);
      FUN_80253434(uVar8,7,0,5,7);
      uVar18 = uVar18 + 1;
    }
  }
  for (uVar8 = 0; (uVar8 & 0xff) < (uVar18 & 0xff); uVar8 = uVar8 + 1) {
    uVar15 = uVar8 & 0xff;
    FUN_80253474(uVar15,0,0,0,1,0);
    FUN_802534cc(uVar15,0,0,0,1,0);
    FUN_8025326c(uVar15);
    FUN_802536e4(uVar15,0,0);
  }
  FUN_802539bc(uVar18 & 0xff);
LAB_802d043c:
  if (bVar2) {
    uVar8 = *(uint *)(iVar7 + 0x4c);
    dVar23 = (double)DAT_80348a3c;
    pcVar14 = local_f4;
    puVar16 = (undefined4 *)
              ((uVar8 >> 0xc & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 4 & 4) + (uVar8 >> 6 & 4) +
               (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 0x17 & 0x1e0) +
              *(int *)(iVar7 + 0x58) + (uVar8 >> 0xd & 0x1c) + (uVar8 >> 3 & 4));
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x50) >> 0x12 & 3); uVar8 = uVar8 + 1) {
      if (*pcVar14 != '\0') {
        dVar21 = FUN_802d5a94((double)(float)(dVar23 * (double)(float)puVar16[2]));
        dVar22 = FUN_802d5a20((double)(float)(dVar23 * (double)(float)puVar16[2]));
        local_b8 = (float)(dVar21 * (double)(float)puVar16[3]);
        local_b4 = (float)(-dVar22 * (double)(float)puVar16[4]);
        local_b0 = *puVar16;
        local_ac = (float)(dVar22 * (double)(float)puVar16[3]);
        local_a8 = (float)(dVar21 * (double)(float)puVar16[4]);
        local_a4 = puVar16[1];
        FUN_802cd6bc(uVar8 + 1,&local_b8);
      }
      pcVar14 = pcVar14 + 1;
      puVar16 = puVar16 + 5;
    }
  }
  FUN_8025324c(*(uint *)(iVar7 + 0x50) >> 0xf & 7);
  if ((*(uint *)(iVar7 + 0x50) >> 0xf & 7) != 0) {
    uVar8 = *(uint *)(iVar7 + 0x4c);
    pbVar13 = (byte *)((uVar8 >> 3 & 4) +
                       (uVar8 >> 0xc & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 4 & 4) + (uVar8 >> 6 & 4) +
                      *(int *)(iVar7 + 0x58) +
                      (uVar8 >> 0x18 & 0xf) * 0x14 +
                      (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 0x17 & 0x1e0));
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x50) >> 0xf & 7); uVar8 = uVar8 + 1) {
      FUN_80253180(uVar8,(uint)*pbVar13,(uint)pbVar13[1]);
      FUN_8025307c(uVar8,(uint)pbVar13[2],(uint)pbVar13[3]);
      pbVar13 = pbVar13 + 4;
    }
  }
  uVar8 = *(uint *)(iVar7 + 0x4c);
  if ((uVar8 >> 6 & 1) == 0) {
    FUN_8025379c(7,0,0,7,0);
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x58) + (uVar8 >> 6 & 4) + (uVar8 >> 0xc & 4) + (uVar8 >> 5 & 4);
    iVar10 = (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 0x17 & 0x1e0);
    iVar11 = iVar10 + iVar6;
    bVar1 = *(byte *)(iVar10 + iVar6);
    FUN_8025379c(bVar1 & 0xf,(uint)*(byte *)(iVar11 + 2),(uint)*(byte *)(iVar11 + 1),
                 (uint)(bVar1 >> 4),(uint)*(byte *)(iVar11 + 3));
  }
  uVar8 = *(uint *)(iVar7 + 0x4c);
  if ((uVar8 >> 5 & 1) == 0) {
    FUN_80253ebc(1,4,5,0xf);
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x58) +
            (uVar8 >> 0xc & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 4 & 4) + (uVar8 >> 6 & 4);
    iVar6 = (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 0x17 & 0x1e0);
    iVar10 = iVar6 + iVar7;
    FUN_80253ebc((uint)*(byte *)(iVar6 + iVar7),(uint)*(byte *)(iVar10 + 1),
                 (uint)*(byte *)(iVar10 + 2),(uint)*(byte *)(iVar10 + 3));
  }
  FUN_80255a44();
  return;
}
