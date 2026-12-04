// ===== 802ead38 FUN_802ead38 =====

void FUN_802ead38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  byte bVar21;
  byte bVar22;
  undefined4 *puVar18;
  undefined1 *puVar19;
  undefined4 *puVar20;
  int iVar23;
  undefined4 uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  undefined2 *puVar29;
  undefined4 *puVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  undefined8 extraout_f1;
  undefined8 uVar36;
  
  uVar36 = FUN_802559d8();
  puVar3 = (undefined4 *)((ulonglong)uVar36 >> 0x20);
  iVar23 = (int)uVar36;
  *puVar3 = &DAT_8039cfd0;
  FUN_802ead18(puVar3 + 1);
  FUN_80255624((int)(puVar3 + 10),&LAB_802e6590,FUN_800fe97c,4,4);
  FUN_802eb6e4((int)puVar3);
  FUN_802ec1f0((int)puVar3,iVar23);
  puVar29 = (undefined2 *)(iVar23 + 0x14);
  puVar30 = puVar3 + 4;
  iVar32 = 0;
  do {
    FUN_802eb39c((undefined2 *)puVar30,puVar29);
    iVar32 = iVar32 + 1;
    puVar30 = puVar30 + 2;
    puVar29 = puVar29 + 4;
  } while (iVar32 < 3);
  puVar30 = (undefined4 *)(iVar23 + 0x2c);
  puVar20 = puVar3 + 10;
  iVar32 = 0;
  do {
    FUN_802eb3c0(puVar20,puVar30);
    iVar32 = iVar32 + 1;
    puVar20 = puVar20 + 1;
    puVar30 = puVar30 + 1;
  } while (iVar32 < 4);
  iVar32 = FUN_802eb6dc(iVar23,0x40);
  uVar4 = FUN_802eb3cc((uint *)(iVar23 + 0x3c));
  iVar35 = (uVar4 & 0xff) * 4 + 0x40;
  puVar30 = (undefined4 *)FUN_802eb6d4(iVar23,iVar35);
  uVar4 = FUN_802eb3d8((uint *)(iVar23 + 0x3c));
  iVar35 = iVar35 + (uVar4 & 0xff) * 0x14;
  puVar5 = (undefined1 *)FUN_802eb6cc(iVar23,iVar35);
  uVar4 = FUN_802eb3e4((uint *)(iVar23 + 0x3c));
  iVar35 = iVar35 + (uVar4 & 0xff) * 4;
  uVar4 = FUN_802eb3cc((uint *)(iVar23 + 0x3c));
  uVar4 = FUN_802eb6bc(uVar4 & 0xff,8);
  uVar6 = FUN_802eb3d8((uint *)(iVar23 + 0x3c));
  uVar6 = FUN_802eb6bc(uVar6 & 0xff,10);
  uVar7 = FUN_802eb3e4((uint *)(iVar23 + 0x3c));
  uVar7 = FUN_802eb6bc(uVar7 & 0xff,8);
  uVar8 = FUN_802eb3f0((uint *)(iVar23 + 0x3c));
  bVar1 = -(char)((int)-(uVar8 & 0xff) >> 0x1f);
  uVar8 = FUN_802eb3fc((uint *)(iVar23 + 0x3c));
  bVar2 = -(char)((int)-(uVar8 & 0xff) >> 0x1f);
  uVar8 = FUN_802eb408((uint *)(iVar23 + 0x3c));
  uVar9 = FUN_802eb414((uint *)(iVar23 + 0x3c));
  uVar10 = FUN_802eb420((uint *)(iVar23 + 0x3c));
  uVar11 = FUN_802eb42c((uint *)(iVar23 + 0x3c));
  uVar11 = FUN_802eb6bc(uVar11 & 0xff,3);
  uVar12 = FUN_802eb438((uint *)(iVar23 + 0x3c));
  uVar12 = FUN_802eb6bc(uVar12 & 0xff,4);
  uVar13 = FUN_802eb444((uint *)(iVar23 + 0x3c));
  uVar13 = FUN_802eb6bc(uVar13 & 0xff,0x10);
  uVar26 = uVar8 & 0xff;
  uVar25 = uVar13 & 0xff;
  uVar27 = uVar12 & 0xff;
  uVar28 = uVar11 & 0xff;
  FUN_802eb800(puVar3,uVar4 & 0xff,uVar6 & 0xff,uVar7 & 0xff,uVar25,uVar26,uVar27,uVar28,bVar1,bVar2
               ,(byte)uVar9,(byte)uVar10);
  if (puVar3[0x10] != 0) {
    FUN_802ec22c((int)puVar3,uVar4 & 0xff);
    if ((uVar4 & 0xff) != 0) {
      iVar14 = FUN_802eb6b4(*param_11,0xc);
      iVar15 = FUN_802ebf6c((int)puVar3);
      uVar34 = 0;
      for (uVar33 = 0; (uVar33 & 0xff) < (uVar4 & 0xff); uVar33 = uVar33 + 1) {
        iVar31 = (uVar33 & 0xff) * 4;
        iVar16 = FUN_802eb6ac(iVar14,*(int *)(iVar14 + (uint)*(ushort *)(iVar32 + iVar31) * 8));
        uVar24 = 0;
        piVar17 = (int *)(**(code **)(*(int *)param_11[3] + 0xc))
                                   ((int *)param_11[3],0x74696d67,iVar16);
        puVar20 = (undefined4 *)(iVar15 + (uVar34 & 0xff) * 0x1c);
        FUN_802ed8b0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar20,
                     piVar17,0,uVar24,uVar25,uVar26,uVar27,uVar28);
        iVar31 = iVar32 + iVar31;
        bVar21 = FUN_802eb470(iVar31);
        bVar22 = FUN_802eb464(iVar31);
        FUN_802eb450((int)puVar20,(uint)bVar22,(uint)bVar21);
        bVar21 = FUN_802eb4a4(iVar31);
        bVar22 = FUN_802eb490(iVar31);
        FUN_802eb47c((int)puVar20,(uint)bVar22,(uint)bVar21);
        uVar34 = uVar34 + 1;
      }
      FUN_802ec22c((int)puVar3,uVar34 & 0xff);
    }
    puVar18 = (undefined4 *)FUN_802ebf74((int)puVar3);
    puVar20 = puVar30;
    for (iVar32 = 0; iVar32 < (int)(uVar6 & 0xff); iVar32 = iVar32 + 1) {
      FUN_802ead04(puVar18,puVar20);
      puVar18[2] = puVar30[2];
      FUN_802ead04(puVar18 + 3,puVar20 + 3);
      puVar20 = puVar20 + 5;
      puVar18 = puVar18 + 5;
      puVar30 = puVar30 + 5;
    }
    puVar19 = (undefined1 *)FUN_802ebf8c((int)puVar3);
    FUN_802ec2bc((int)puVar3,uVar7 & 0xff);
    for (uVar4 = 0; uVar4 < ((uint)puVar3[0xf] >> 0x14 & 0xf); uVar4 = uVar4 + 1) {
      FUN_802eb4b8(puVar19,puVar5);
      puVar5 = puVar5 + 4;
      puVar19 = puVar19 + 4;
    }
    if (bVar1 != 0) {
      puVar5 = (undefined1 *)FUN_802eb6a4(iVar23,iVar35);
      puVar19 = (undefined1 *)FUN_802ebfb0((int)puVar3);
      FUN_802eb4dc(puVar19,puVar5);
      iVar35 = iVar35 + 4;
    }
    if (bVar2 != 0) {
      puVar5 = (undefined1 *)FUN_802eb69c(iVar23,iVar35);
      puVar19 = (undefined1 *)FUN_802ebfdc((int)puVar3);
      FUN_802eb500(puVar19,puVar5);
      iVar35 = iVar35 + 4;
    }
    if ((char)uVar8 != '\0') {
      iVar32 = FUN_802eb694(iVar23,iVar35);
      iVar14 = FUN_802ec010((int)puVar3);
      iVar15 = 0;
      do {
        FUN_802eb524((undefined1 *)(iVar14 + iVar15),(undefined1 *)(iVar32 + iVar15));
        iVar15 = iVar15 + 1;
      } while (iVar15 < 4);
      iVar35 = iVar35 + 4;
    }
    if ((uVar11 & 0xff) != 0) {
      puVar30 = (undefined4 *)FUN_802ec130((int)puVar3);
      puVar20 = (undefined4 *)FUN_802eb6d4(iVar23,iVar35);
      for (iVar32 = 0; iVar32 < (int)(uVar11 & 0xff); iVar32 = iVar32 + 1) {
        FUN_802eb530(puVar30,puVar20);
        puVar20 = puVar20 + 5;
        puVar30 = puVar30 + 5;
      }
    }
    uVar4 = FUN_802eb42c((uint *)(iVar23 + 0x3c));
    iVar35 = iVar35 + (uVar4 & 0xff) * 0x14;
    if ((uVar12 & 0xff) != 0) {
      FUN_802ec464((int)puVar3,uVar12 & 0xff);
      puVar5 = (undefined1 *)FUN_802ec0dc((int)puVar3);
      puVar19 = (undefined1 *)FUN_802eb68c(iVar23,iVar35);
      for (iVar32 = 0; iVar32 < (int)(uVar12 & 0xff); iVar32 = iVar32 + 1) {
        FUN_802eb55c(puVar5,puVar19);
        puVar19 = puVar19 + 4;
        puVar5 = puVar5 + 4;
      }
    }
    uVar4 = FUN_802eb438((uint *)(iVar23 + 0x3c));
    iVar35 = iVar35 + (uVar4 & 0xff) * 4;
    if ((uVar13 & 0xff) != 0) {
      FUN_802ec344((int)puVar3,uVar13 & 0xff);
      FUN_802ec18c((int)puVar3);
      FUN_802eb684(iVar23,iVar35);
      for (iVar32 = 0; iVar32 < (int)(uVar13 & 0xff); iVar32 = iVar32 + 1) {
        FUN_802eb580();
      }
    }
    uVar4 = FUN_802eb444((uint *)(iVar23 + 0x3c));
    iVar35 = iVar35 + (uVar4 & 0xff) * 0x10;
    if (uVar9 != 0) {
      puVar5 = (undefined1 *)FUN_802eb67c(iVar23,iVar35);
      puVar19 = (undefined1 *)FUN_802ec04c((int)puVar3);
      FUN_802eb62c(puVar19,puVar5);
      iVar35 = iVar35 + 4;
    }
    if (uVar10 != 0) {
      puVar5 = (undefined1 *)FUN_802eb674(iVar23,iVar35);
      puVar19 = (undefined1 *)FUN_802ec090((int)puVar3);
      FUN_802eb650(puVar19,puVar5);
    }
  }
  FUN_80255a24();
  return;
}
