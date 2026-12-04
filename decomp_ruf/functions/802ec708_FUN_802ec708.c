// ===== 802ec708 FUN_802ec708 =====

/* WARNING: Removing unreachable block (ram,0x802ed588) */
/* WARNING: Removing unreachable block (ram,0x802ed580) */
/* WARNING: Removing unreachable block (ram,0x802ec720) */
/* WARNING: Removing unreachable block (ram,0x802ec718) */

void FUN_802ec708(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  char *pcVar13;
  undefined4 *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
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
  uint auStack_a0 [8];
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
  uVar8 = *(uint *)(iVar7 + 0x38);
  if ((uVar8 >> 8 & 1) == 0) {
    FUN_80251eb4(4,0,0,1,0,0,2);
  }
  else {
    iVar9 = (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 0x18 & 0xf) * 0x14;
    iVar6 = *(int *)(iVar7 + 0x40) + (uVar8 >> 0x1c) * 0x1c;
    pcVar13 = (char *)(iVar9 + iVar6);
    FUN_80251eb4(0,0,0,(uint)*(byte *)(iVar9 + iVar6),0,0,2);
    FUN_80251eb4(2,0,0,(uint)(byte)pcVar13[1],0,0,2);
    bVar5 = true;
    if ((*pcVar13 != '\x01') && (pcVar13[1] != '\x01')) {
      bVar5 = false;
    }
    bVar2 = false;
    if ((*pcVar13 == '\0') || (pcVar13[1] == '\0')) {
      bVar2 = true;
    }
  }
  bVar4 = false;
  if ((bVar5) && (bVar4 = true, (int)uVar24 == 0)) {
    bVar4 = false;
  }
  bVar5 = bVar4;
  if (bVar2) {
    uVar8 = *(uint *)(iVar7 + 0x38);
    local_f0 = 0xffffffff;
    if ((uVar8 >> 7 & 1) != 0) {
      iVar6 = *(int *)(iVar7 + 0x40) + (uVar8 >> 6 & 4) + (uVar8 >> 0x12 & 0x3c);
      iVar9 = (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c;
      iVar10 = iVar9 + iVar6;
      local_f0 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(iVar9 + iVar6),
                                            *(undefined1 *)(iVar10 + 1)),*(undefined1 *)(iVar10 + 2)
                                  ),*(undefined1 *)(iVar10 + 3));
    }
    local_f8 = local_f0;
    FUN_802ef754(&local_fc,(undefined1 *)&local_f8,param_3);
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
  FUN_8025016c(*(uint *)(iVar7 + 0x3c) >> 0x14 & 0xf);
  if ((*(uint *)(iVar7 + 0x3c) >> 0x14 & 0xf) != 0) {
    pbVar12 = (byte *)((*(uint *)(iVar7 + 0x38) >> 0x1c) * 0x1c +
                      *(int *)(iVar7 + 0x40) + (*(uint *)(iVar7 + 0x38) >> 0x18 & 0xf) * 0x14);
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x3c) >> 0x14 & 0xf); uVar8 = uVar8 + 1) {
      uVar20 = (uint)pbVar12[2];
      if ((*pbVar12 == 1) && (uVar20 != 0x3c)) {
        bVar2 = true;
        local_c4[(uVar20 - 0x1e) / 3] = '\x01';
      }
      FUN_8024ff44(uVar8,(uint)*pbVar12,(uint)pbVar12[1],uVar20,0,0x7d);
      pbVar12 = pbVar12 + 4;
    }
  }
  if (bVar2) {
    uVar8 = *(uint *)(iVar7 + 0x38);
    iVar6 = *(int *)(iVar7 + 0x40);
    for (uVar20 = 0; (uVar20 & 0xff) < (*(uint *)(iVar7 + 0x3c) >> 0x18 & 0xf); uVar20 = uVar20 + 1)
    {
      if (local_c4[uVar20 & 0xff] != '\0') {
        FUN_802eaa00(afStack_80,(float *)(iVar6 + (uVar8 >> 0x1c) * 0x1c + (uVar20 & 0xff) * 0x14));
        FUN_80254568(afStack_80,((uVar20 & 0xff) * 4 - (uVar20 & 0xff)) + 0x1e,1);
      }
    }
  }
  if (*(uint *)(iVar7 + 0x3c) >> 0x1c != 0) {
    puVar14 = *(undefined4 **)(iVar7 + 0x40);
    iVar6 = 0;
    iVar9 = 0x10;
    for (uVar8 = 0; uVar8 < *(uint *)(iVar7 + 0x3c) >> 0x1c; uVar8 = uVar8 + 1) {
      FUN_802ed7a8(puVar14,auStack_a0);
      iVar10 = iVar6;
      iVar17 = iVar9;
      if (((uint)puVar14[6] >> 0x1c) - 8 < 3) {
        if ((uint)puVar14[6] >> 0x1c == 10) {
          iVar17 = iVar9 + 1;
          iVar6 = iVar9;
        }
        else {
          iVar10 = iVar6 + 1;
        }
        FUN_802524a8((int)auStack_a0,iVar6);
        FUN_802ed894((int)puVar14,(int *)auStack_d0);
        FUN_8025279c(auStack_d0,iVar6);
      }
      FUN_80252720(auStack_a0,uVar8);
      puVar14 = puVar14 + 7;
      iVar6 = iVar10;
      iVar9 = iVar17;
    }
  }
  local_d8 = *(undefined2 *)(iVar7 + 0x10);
  local_d6 = *(undefined2 *)(iVar7 + 0x12);
  local_d4 = *(undefined2 *)(iVar7 + 0x14);
  local_d2 = *(undefined2 *)(iVar7 + 0x16);
  FUN_80253584(1,(uint *)&local_d8);
  local_e0 = *(undefined2 *)(iVar7 + 0x18);
  local_de = *(undefined2 *)(iVar7 + 0x1a);
  local_dc = *(undefined2 *)(iVar7 + 0x1c);
  local_da = *(undefined2 *)(iVar7 + 0x1e);
  FUN_80253584(2,(uint *)&local_e0);
  local_e8 = *(undefined2 *)(iVar7 + 0x20);
  local_e6 = *(undefined2 *)(iVar7 + 0x22);
  local_e4 = *(undefined2 *)(iVar7 + 0x24);
  local_e2 = *(undefined2 *)(iVar7 + 0x26);
  FUN_80253584(3,(uint *)&local_e8);
  local_104 = *(undefined1 *)(iVar7 + 0x28);
  local_103 = *(undefined1 *)(iVar7 + 0x29);
  local_102 = *(undefined1 *)(iVar7 + 0x2a);
  local_101 = *(undefined1 *)(iVar7 + 0x2b);
  FUN_802535e8(0,(uint *)&local_104);
  local_108 = *(undefined1 *)(iVar7 + 0x2c);
  local_107 = *(undefined1 *)(iVar7 + 0x2d);
  local_106 = *(undefined1 *)(iVar7 + 0x2e);
  local_105 = *(undefined1 *)(iVar7 + 0x2f);
  FUN_802535e8(1,(uint *)&local_108);
  local_10c = *(undefined1 *)(iVar7 + 0x30);
  local_10b = *(undefined1 *)(iVar7 + 0x31);
  local_10a = *(undefined1 *)(iVar7 + 0x32);
  local_109 = *(undefined1 *)(iVar7 + 0x33);
  FUN_802535e8(2,(uint *)&local_10c);
  local_110 = *(undefined1 *)(iVar7 + 0x34);
  local_10f = *(undefined1 *)(iVar7 + 0x35);
  local_10e = *(undefined1 *)(iVar7 + 0x36);
  local_10d = *(undefined1 *)(iVar7 + 0x37);
  FUN_802535e8(3,(uint *)&local_110);
  uVar8 = *(uint *)(iVar7 + 0x38);
  if ((uVar8 >> 0xe & 1) == 0) {
    FUN_80253720(0,0,1,2,3);
    FUN_80253720(1,0,0,0,3);
    FUN_80253720(2,1,1,1,3);
    FUN_80253720(3,2,2,2,3);
  }
  else {
    iVar6 = 0;
    pbVar12 = (byte *)((uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c +
                      *(int *)(iVar7 + 0x40) +
                      (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4));
    do {
      bVar1 = *pbVar12;
      FUN_80253720(iVar6,bVar1 & 3,bVar1 >> 2 & 3,bVar1 >> 4 & 3,(uint)(bVar1 >> 6));
      iVar6 = iVar6 + 1;
      pbVar12 = pbVar12 + 1;
    } while (iVar6 < 4);
  }
  bVar2 = false;
  local_f4[0] = '\0';
  uVar8 = *(uint *)(iVar7 + 0x3c) >> 9 & 0x1f;
  local_f4[1] = 0;
  local_f4[2] = 0;
  if (uVar8 != 0) {
    FUN_802539bc(uVar8);
    uVar8 = *(uint *)(iVar7 + 0x38);
    pbVar12 = (byte *)((uVar8 >> 3 & 4) + (uVar8 >> 0xd & 0x1c) +
                      *(int *)(iVar7 + 0x40) +
                      ((uVar8 >> 0x12 & 3) + (uVar8 >> 0x18 & 0xf)) * 0x14 + (uVar8 >> 0x1c) * 0x1c
                      + (uVar8 >> 4 & 4) +
                        (uVar8 >> 0xc & 4) +
                        (uVar8 >> 5 & 4) + (uVar8 >> 0x12 & 0x3c) + (uVar8 >> 6 & 4));
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x3c) >> 9 & 0x1f); uVar8 = uVar8 + 1) {
      FUN_80253860(uVar8,(uint)*pbVar12,(pbVar12[3] & 1) << 8 | (uint)pbVar12[2],(uint)pbVar12[1]);
      FUN_802536e4(uVar8,pbVar12[3] >> 1 & 3,pbVar12[3] >> 3 & 3);
      FUN_802533f4(uVar8,pbVar12[4] & 0xf,(uint)(pbVar12[4] >> 4),pbVar12[5] & 0xf,
                   (uint)(pbVar12[5] >> 4));
      bVar1 = pbVar12[6];
      FUN_80253474(uVar8,bVar1 & 0xf,bVar1 >> 4 & 3,(uint)(bVar1 >> 6),pbVar12[7] & 1,
                   pbVar12[7] >> 1 & 3);
      FUN_80253644(uVar8,(uint)(pbVar12[7] >> 3));
      FUN_80253434(uVar8,pbVar12[8] & 0xf,(uint)(pbVar12[8] >> 4),pbVar12[9] & 0xf,
                   (uint)(pbVar12[9] >> 4));
      bVar1 = pbVar12[10];
      FUN_802534cc(uVar8,bVar1 & 0xf,bVar1 >> 4 & 3,(uint)(bVar1 >> 6),pbVar12[0xb] & 1,
                   pbVar12[0xb] >> 1 & 3);
      FUN_80253694(uVar8,(uint)(pbVar12[0xb] >> 3));
      bVar1 = pbVar12[0xf];
      bVar3 = pbVar12[0xd] >> 3;
      uVar20 = bVar3 & 0xf;
      FUN_80252ec0(uVar8,(uint)pbVar12[0xc],bVar1 & 3,pbVar12[0xd] & 7,uVar20,pbVar12[0xe] & 7,
                   pbVar12[0xe] >> 3 & 7,bVar1 >> 2 & 1,bVar1 >> 3 & 1,bVar1 >> 4 & 3);
      if (((bVar3 & 0xf) != 0) && (uVar20 < 4)) {
        bVar2 = true;
        local_f4[uVar20 - 1] = '\x01';
      }
      pbVar12 = pbVar12 + 0x10;
    }
    goto LAB_802ed2c0;
  }
  uVar8 = *(uint *)(iVar7 + 0x3c) >> 0x1c;
  uVar20 = 0;
  if (uVar8 == 0) {
    FUN_80253860(0,0xff,0xff,4);
    FUN_802533f4(0,0xf,4,10,0xf);
    FUN_80253434(0,7,2,5,7);
    uVar20 = 1;
  }
  else {
    if (uVar8 == 1) {
      FUN_80253860(0,0,0,0xff);
      FUN_802533f4(0,2,4,8,0xf);
      FUN_80253434(0,1,2,4,7);
      uVar20 = 1;
    }
    else {
      if (uVar8 == 2) {
        FUN_80253860(0,0,0,0xff);
        FUN_802533f4(0,0xf,0xf,0xf,8);
        FUN_80253434(0,7,7,7,4);
        FUN_80253860(1,1,1,0xff);
        FUN_802533f4(1,8,0,0xe,0xf);
        FUN_80253434(1,4,0,6,7);
        FUN_80253644(1,DAT_8039cf90);
        FUN_80253694(1,DAT_8039cfb0);
        uVar20 = 2;
      }
      else {
        puVar15 = &DAT_8039cf90;
        puVar18 = &DAT_8039cfb0;
        for (uVar8 = 0; uVar8 < *(uint *)(iVar7 + 0x3c) >> 0x1c; uVar8 = uVar8 + 1) {
          uVar11 = uVar20 & 0xff;
          FUN_80253860(uVar11,uVar8,uVar8,0xff);
          uVar16 = 0;
          if (uVar8 == 0) {
            uVar16 = 0xf;
          }
          uVar19 = 0;
          if (uVar8 == 0) {
            uVar19 = 7;
          }
          FUN_802533f4(uVar11,0xf,8,0xe,uVar16);
          FUN_80253434(uVar11,7,4,6,uVar19);
          FUN_80253644(uVar11,*puVar15);
          FUN_80253694(uVar11,*puVar18);
          uVar20 = uVar20 + 1;
          puVar15 = puVar15 + 1;
          puVar18 = puVar18 + 1;
        }
      }
      bVar4 = false;
      if ((((*(short *)(iVar7 + 0x10) == DAT_80577d38) && (*(short *)(iVar7 + 0x12) == sRam80577d3a)
           ) && (*(short *)(iVar7 + 0x14) == sRam80577d3c)) &&
         (*(short *)(iVar7 + 0x16) == sRam80577d3e)) {
        bVar4 = true;
      }
      if (bVar4) {
        bVar4 = false;
        if (((*(short *)(iVar7 + 0x18) == 0xff) && (*(short *)(iVar7 + 0x1a) == 0xff)) &&
           ((*(short *)(iVar7 + 0x1c) == 0xff && (*(short *)(iVar7 + 0x1e) == 0xff)))) {
          bVar4 = true;
        }
        if (bVar4) goto LAB_802ed1f4;
      }
      uVar8 = uVar20 & 0xff;
      FUN_80253860(uVar8,0xff,0xff,0xff);
      FUN_802533f4(uVar8,2,4,0,0xf);
      FUN_80253434(uVar8,1,2,0,7);
      uVar20 = uVar20 + 1;
    }
LAB_802ed1f4:
    if (bVar5) {
      uVar8 = uVar20 & 0xff;
      FUN_80253860(uVar8,0xff,0xff,4);
      FUN_802533f4(uVar8,0xf,0,10,0xf);
      FUN_80253434(uVar8,7,0,5,7);
      uVar20 = uVar20 + 1;
    }
  }
  for (uVar8 = 0; (uVar8 & 0xff) < (uVar20 & 0xff); uVar8 = uVar8 + 1) {
    uVar16 = uVar8 & 0xff;
    FUN_80253474(uVar16,0,0,0,1,0);
    FUN_802534cc(uVar16,0,0,0,1,0);
    FUN_8025326c(uVar16);
    FUN_802536e4(uVar16,0,0);
  }
  FUN_802539bc(uVar20 & 0xff);
LAB_802ed2c0:
  if (bVar2) {
    uVar8 = *(uint *)(iVar7 + 0x38);
    pcVar13 = local_f4;
    dVar23 = (double)FLOAT_805774bc;
    puVar14 = (undefined4 *)
              ((uVar8 >> 0xc & 4) + (uVar8 >> 0x12 & 0x3c) +
               (uVar8 >> 4 & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4) +
               (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c +
              *(int *)(iVar7 + 0x40) + (uVar8 >> 0xd & 0x1c) + (uVar8 >> 3 & 4));
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x3c) >> 0x12 & 3); uVar8 = uVar8 + 1) {
      if (*pcVar13 != '\0') {
        dVar21 = FUN_802effe0((double)(float)(dVar23 * (double)(float)puVar14[2]));
        dVar22 = FUN_802eff78((double)(float)(dVar23 * (double)(float)puVar14[2]));
        local_b8 = (float)(dVar21 * (double)(float)puVar14[3]);
        local_b4 = (float)(-dVar22 * (double)(float)puVar14[4]);
        local_b0 = *puVar14;
        local_ac = (float)(dVar22 * (double)(float)puVar14[3]);
        local_a8 = (float)(dVar21 * (double)(float)puVar14[4]);
        local_a4 = puVar14[1];
        FUN_802eab08(uVar8 + 1,&local_b8);
      }
      pcVar13 = pcVar13 + 1;
      puVar14 = puVar14 + 5;
    }
  }
  FUN_8025324c(*(uint *)(iVar7 + 0x3c) >> 0xf & 7);
  if ((*(uint *)(iVar7 + 0x3c) >> 0xf & 7) != 0) {
    uVar8 = *(uint *)(iVar7 + 0x38);
    pbVar12 = (byte *)((uVar8 >> 3 & 4) +
                       (uVar8 >> 0xc & 4) + (uVar8 >> 0x12 & 0x3c) +
                       (uVar8 >> 4 & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4) +
                      *(int *)(iVar7 + 0x40) + (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c
                      );
    for (uVar8 = 0; uVar8 < (*(uint *)(iVar7 + 0x3c) >> 0xf & 7); uVar8 = uVar8 + 1) {
      FUN_80253180(uVar8,(uint)*pbVar12,(uint)pbVar12[1]);
      FUN_8025307c(uVar8,(uint)pbVar12[2],(uint)pbVar12[3]);
      pbVar12 = pbVar12 + 4;
    }
  }
  uVar8 = *(uint *)(iVar7 + 0x38);
  if ((uVar8 >> 6 & 1) == 0) {
    FUN_8025379c(7,0,0,7,0);
  }
  else {
    iVar6 = *(int *)(iVar7 + 0x40) +
            (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4) + (uVar8 >> 0xc & 4) + (uVar8 >> 0x12 & 0x3c);
    iVar9 = (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c;
    iVar10 = iVar9 + iVar6;
    bVar1 = *(byte *)(iVar9 + iVar6);
    FUN_8025379c(bVar1 & 0xf,(uint)*(byte *)(iVar10 + 2),(uint)*(byte *)(iVar10 + 1),
                 (uint)(bVar1 >> 4),(uint)*(byte *)(iVar10 + 3));
  }
  uVar8 = *(uint *)(iVar7 + 0x38);
  if ((uVar8 >> 5 & 1) == 0) {
    FUN_80253ebc(1,4,5,0xf);
  }
  else {
    iVar6 = (uVar8 >> 0x18 & 0xf) * 0x14 + (uVar8 >> 0x1c) * 0x1c;
    iVar7 = *(int *)(iVar7 + 0x40) +
            (uVar8 >> 0xc & 4) + (uVar8 >> 0x12 & 0x3c) +
            (uVar8 >> 4 & 4) + (uVar8 >> 5 & 4) + (uVar8 >> 6 & 4);
    iVar9 = iVar6 + iVar7;
    FUN_80253ebc((uint)*(byte *)(iVar6 + iVar7),(uint)*(byte *)(iVar9 + 1),
                 (uint)*(byte *)(iVar9 + 2),(uint)*(byte *)(iVar9 + 3));
  }
  FUN_80255a44();
  return;
}
