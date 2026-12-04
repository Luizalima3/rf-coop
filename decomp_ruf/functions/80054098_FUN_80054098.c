// ===== 80054098 FUN_80054098 =====

void FUN_80054098(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_r8;
  int iVar10;
  undefined4 in_r9;
  undefined1 *puVar11;
  undefined4 in_r10;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  
  uVar17 = FUN_80255a04();
  iVar13 = (int)(uVar17 >> 0x20);
  if (uVar17 < 0x4000000000) {
    if (uVar17 < 0x1600000000) {
      piVar4 = (int *)FUN_800545e4();
      uVar6 = 0;
      piVar7 = (int *)0x0;
      uVar9 = 0xffffffff;
      uVar18 = FUN_80050dd4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            piVar4,0x373,0,0,0xffffffff);
      iVar13 = iVar13 << 3;
      uVar16 = extraout_f1_00;
    }
    else if (uVar17 < 0x2c00000000) {
      piVar4 = (int *)FUN_800545e4();
      uVar6 = 0;
      piVar7 = (int *)0x0;
      uVar9 = 0xffffffff;
      uVar3 = FUN_80050dd4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           piVar4,0x374,0,0,0xffffffff);
      uVar18 = CONCAT44(uVar3,iVar13 + -0x16);
      iVar13 = (iVar13 + -0x16) * 8;
      uVar16 = extraout_f1_02;
    }
    else {
      piVar4 = (int *)FUN_800545e4();
      uVar6 = 0;
      piVar7 = (int *)0x0;
      uVar9 = 0xffffffff;
      uVar3 = FUN_80050dd4(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           piVar4,0x375,0,0,0xffffffff);
      uVar18 = CONCAT44(uVar3,iVar13 + -0x2c);
      iVar13 = (iVar13 + -0x2c) * 8;
      uVar16 = extraout_f1_04;
    }
    uVar14 = (uint)((ulonglong)uVar18 >> 0x20);
    FUN_80050b14(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar18,uVar6,
                 piVar7,uVar9,in_r8,in_r9,in_r10);
    FUN_800510bc(uVar14,(undefined4 *)0x0);
    if (DAT_80492b98 == '\0') {
      iVar13 = iVar13 + (int)uVar17;
    }
    else {
      iVar13 = iVar13 + (int)uVar17 + 4;
    }
    iVar8 = *(int *)(uVar14 + iVar13 * 4);
    iVar10 = 0;
    iVar15 = 5;
    iVar13 = 0;
    do {
      puVar12 = *(undefined4 **)(iVar8 + iVar10);
      iVar5 = iVar8 + iVar10;
      uVar3 = puVar12[1];
      *(undefined4 *)((int)&DAT_803d27b0 + iVar13) = *puVar12;
      *(undefined4 *)((int)&DAT_803d27b4 + iVar13) = uVar3;
      uVar3 = puVar12[3];
      *(undefined4 *)((int)&DAT_803d27b8 + iVar13) = puVar12[2];
      *(undefined4 *)((int)&DAT_803d27bc + iVar13) = uVar3;
      uVar3 = puVar12[5];
      *(undefined4 *)((int)&DAT_803d27c0 + iVar13) = puVar12[4];
      *(undefined4 *)((int)&DAT_803d27c4 + iVar13) = uVar3;
      uVar3 = puVar12[7];
      *(undefined4 *)((int)&DAT_803d27c8 + iVar13) = puVar12[6];
      *(undefined4 *)((int)&DAT_803d27cc + iVar13) = uVar3;
      uVar3 = puVar12[9];
      *(undefined4 *)((int)&DAT_803d27d0 + iVar13) = puVar12[8];
      *(undefined4 *)((int)&DAT_803d27d4 + iVar13) = uVar3;
      uVar3 = puVar12[0xb];
      *(undefined4 *)((int)&DAT_803d27d8 + iVar13) = puVar12[10];
      *(undefined4 *)((int)&DAT_803d27dc + iVar13) = uVar3;
      puVar12 = *(undefined4 **)(iVar5 + 4);
      *(undefined4 *)((int)&DAT_803d27e0 + iVar13) = *puVar12;
      *(undefined4 *)((int)&DAT_803d27e4 + iVar13) = puVar12[1];
      (&DAT_803d27e8)[iVar13] = *(undefined1 *)(puVar12 + 2);
      (&DAT_803d27e9)[iVar13] = *(undefined1 *)((int)puVar12 + 9);
      (&DAT_803d27ea)[iVar13] = *(undefined1 *)((int)puVar12 + 10);
      (&DAT_803d27eb)[iVar13] = *(undefined1 *)((int)puVar12 + 0xb);
      *(undefined4 *)((int)&DAT_803d27ec + iVar13) = puVar12[3];
      *(undefined4 *)((int)&DAT_803d27f0 + iVar13) = puVar12[4];
      puVar12 = *(undefined4 **)(iVar5 + 8);
      *(undefined4 *)((int)&DAT_803d27f4 + iVar13) = *puVar12;
      (&DAT_803d27f8)[iVar13] = *(undefined1 *)(puVar12 + 1);
      (&DAT_803d27f9)[iVar13] = *(undefined1 *)((int)puVar12 + 5);
      (&DAT_803d27fa)[iVar13] = *(undefined1 *)((int)puVar12 + 6);
      (&DAT_803d27fb)[iVar13] = *(undefined1 *)((int)puVar12 + 7);
      iVar10 = iVar10 + 0x14;
      (&DAT_803d27fc)[iVar13] = *(undefined1 *)(puVar12 + 2);
      (&DAT_803d27fd)[iVar13] = *(undefined1 *)((int)puVar12 + 9);
      (&DAT_803d27fe)[iVar13] = *(undefined1 *)((int)puVar12 + 10);
      (&DAT_803d27ff)[iVar13] = *(undefined1 *)((int)puVar12 + 0xb);
      (&DAT_803d2800)[iVar13] = *(undefined1 *)(puVar12 + 3);
      (&DAT_803d2801)[iVar13] = *(undefined1 *)((int)puVar12 + 0xd);
      (&DAT_803d2802)[iVar13] = *(undefined1 *)((int)puVar12 + 0xe);
      (&DAT_803d2803)[iVar13] = *(undefined1 *)((int)puVar12 + 0xf);
      (&DAT_803d2804)[iVar13] = *(undefined1 *)(puVar12 + 4);
      puVar11 = *(undefined1 **)(iVar5 + 0xc);
      (&DAT_803d2808)[iVar13] = *puVar11;
      (&DAT_803d2809)[iVar13] = puVar11[1];
      (&DAT_803d280a)[iVar13] = puVar11[2];
      (&DAT_803d280b)[iVar13] = puVar11[3];
      puVar12 = *(undefined4 **)(iVar5 + 0x10);
      *(undefined4 *)((int)&DAT_803d280c + iVar13) = *puVar12;
      (&DAT_803d2810)[iVar13] = *(undefined1 *)(puVar12 + 1);
      (&DAT_803d2811)[iVar13] = *(undefined1 *)((int)puVar12 + 5);
      (&DAT_803d2812)[iVar13] = *(undefined1 *)((int)puVar12 + 6);
      (&DAT_803d2813)[iVar13] = *(undefined1 *)((int)puVar12 + 7);
      (&DAT_803d2814)[iVar13] = *(undefined1 *)(puVar12 + 2);
      (&DAT_803d2815)[iVar13] = *(undefined1 *)((int)puVar12 + 9);
      (&DAT_803d2816)[iVar13] = *(undefined1 *)((int)puVar12 + 10);
      (&DAT_803d2817)[iVar13] = *(undefined1 *)((int)puVar12 + 0xb);
      *(undefined4 *)((int)&DAT_803d2818 + iVar13) = puVar12[3];
      *(undefined4 *)((int)&DAT_803d281c + iVar13) = puVar12[4];
      iVar15 = iVar15 + -1;
      iVar13 = iVar13 + 0x70;
    } while (iVar15 != 0);
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        FUN_80040e98(*piVar4,uVar14);
      }
      else {
        FUN_80094ec0((int)(piVar4 + 9),uVar14);
      }
    }
    else {
      FUN_80040e98(*piVar4,uVar14);
    }
  }
  else {
    iVar10 = 0;
    iVar15 = 0;
    iVar5 = 5;
    iVar13 = 0;
    iVar8 = 0;
    do {
      *(undefined4 *)((int)&DAT_803d27b0 + iVar13) = *(undefined4 *)((int)&DAT_8034fb48 + iVar10);
      uVar6 = *(undefined4 *)((int)&DAT_8034fb50 + iVar10);
      *(undefined4 *)((int)&DAT_803d27b4 + iVar13) = *(undefined4 *)((int)&DAT_8034fb4c + iVar10);
      uVar3 = *(undefined4 *)((int)&DAT_8034fb54 + iVar10);
      *(undefined4 *)((int)&DAT_803d27b8 + iVar13) = uVar6;
      uVar6 = *(undefined4 *)((int)&DAT_8034fb58 + iVar10);
      *(undefined4 *)((int)&DAT_803d27bc + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fb5c + iVar10);
      *(undefined4 *)((int)&DAT_803d27c0 + iVar13) = uVar6;
      uVar6 = *(undefined4 *)((int)&DAT_8034fb60 + iVar10);
      *(undefined4 *)((int)&DAT_803d27c4 + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fb64 + iVar10);
      *(undefined4 *)((int)&DAT_803d27c8 + iVar13) = uVar6;
      uVar6 = *(undefined4 *)((int)&DAT_8034fb68 + iVar10);
      *(undefined4 *)((int)&DAT_803d27cc + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fb6c + iVar10);
      *(undefined4 *)((int)&DAT_803d27d0 + iVar13) = uVar6;
      uVar6 = *(undefined4 *)((int)&DAT_8034fb70 + iVar10);
      *(undefined4 *)((int)&DAT_803d27d4 + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fb74 + iVar10);
      *(undefined4 *)((int)&DAT_803d27d8 + iVar13) = uVar6;
      uVar6 = *(undefined4 *)((int)&DAT_8034fc38 + iVar8);
      *(undefined4 *)((int)&DAT_803d27dc + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fc3c + iVar8);
      *(undefined4 *)((int)&DAT_803d27e0 + iVar13) = uVar6;
      uVar1 = (&DAT_8034fc40)[iVar8];
      *(undefined4 *)((int)&DAT_803d27e4 + iVar13) = uVar3;
      uVar2 = (&DAT_8034fc41)[iVar8];
      (&DAT_803d27e8)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fc42)[iVar8];
      (&DAT_803d27e9)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fc43)[iVar8];
      (&DAT_803d27ea)[iVar13] = uVar1;
      uVar3 = *(undefined4 *)((int)&DAT_8034fc44 + iVar8);
      (&DAT_803d27eb)[iVar13] = uVar2;
      uVar6 = *(undefined4 *)((int)&DAT_8034fc48 + iVar8);
      *(undefined4 *)((int)&DAT_803d27ec + iVar13) = uVar3;
      uVar3 = *(undefined4 *)((int)&DAT_8034fcb0 + iVar8);
      *(undefined4 *)((int)&DAT_803d27f0 + iVar13) = uVar6;
      uVar1 = (&DAT_8034fcb4)[iVar8];
      *(undefined4 *)((int)&DAT_803d27f4 + iVar13) = uVar3;
      uVar2 = (&DAT_8034fcb5)[iVar8];
      (&DAT_803d27f8)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcb6)[iVar8];
      (&DAT_803d27f9)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fcb7)[iVar8];
      (&DAT_803d27fa)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcb8)[iVar8];
      (&DAT_803d27fb)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fcb9)[iVar8];
      (&DAT_803d27fc)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcba)[iVar8];
      (&DAT_803d27fd)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fcbb)[iVar8];
      (&DAT_803d27fe)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcbc)[iVar8];
      (&DAT_803d27ff)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fcbd)[iVar8];
      (&DAT_803d2800)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcbe)[iVar8];
      (&DAT_803d2801)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fcbf)[iVar8];
      (&DAT_803d2802)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fcc0)[iVar8];
      (&DAT_803d2803)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fc9c)[iVar15];
      (&DAT_803d2804)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fc9d)[iVar15];
      (&DAT_803d2808)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fc9e)[iVar15];
      (&DAT_803d2809)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fc9f)[iVar15];
      (&DAT_803d280a)[iVar13] = uVar2;
      uVar3 = *(undefined4 *)((int)&DAT_8034fd14 + iVar8);
      (&DAT_803d280b)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fd18)[iVar8];
      *(undefined4 *)((int)&DAT_803d280c + iVar13) = uVar3;
      uVar2 = (&DAT_8034fd19)[iVar8];
      (&DAT_803d2810)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fd1a)[iVar8];
      (&DAT_803d2811)[iVar13] = uVar2;
      uVar2 = (&DAT_8034fd1b)[iVar8];
      (&DAT_803d2812)[iVar13] = uVar1;
      (&DAT_803d2813)[iVar13] = uVar2;
      uVar1 = (&DAT_8034fd1d)[iVar8];
      iVar10 = iVar10 + 0x30;
      (&DAT_803d2814)[iVar13] = (&DAT_8034fd1c)[iVar8];
      uVar2 = (&DAT_8034fd1e)[iVar8];
      iVar15 = iVar15 + 4;
      (&DAT_803d2815)[iVar13] = uVar1;
      uVar1 = (&DAT_8034fd1f)[iVar8];
      (&DAT_803d2816)[iVar13] = uVar2;
      uVar3 = *(undefined4 *)((int)&DAT_8034fd20 + iVar8);
      (&DAT_803d2817)[iVar13] = uVar1;
      uVar6 = *(undefined4 *)((int)&DAT_8034fd24 + iVar8);
      *(undefined4 *)((int)&DAT_803d2818 + iVar13) = uVar3;
      *(undefined4 *)((int)&DAT_803d281c + iVar13) = uVar6;
      iVar5 = iVar5 + -1;
      iVar13 = iVar13 + 0x70;
      iVar8 = iVar8 + 0x14;
    } while (iVar5 != 0);
  }
  FUN_80255a50();
  return;
}
