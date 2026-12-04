// ===== 800bbc34 FUN_800bbc34 =====

/* WARNING: Removing unreachable block (ram,0x800bc138) */
/* WARNING: Removing unreachable block (ram,0x800bc130) */
/* WARNING: Removing unreachable block (ram,0x800bbc4c) */
/* WARNING: Removing unreachable block (ram,0x800bbc44) */

void FUN_800bbc34(void)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 uVar16;
  double dVar17;
  double dVar18;
  double in_f30;
  double in_f31;
  double dVar19;
  double in_ps30_1;
  double in_ps31_1;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  longlong local_80;
  longlong local_78;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar5 = FUN_802559d8();
  FUN_800bc158();
  FUN_8005250c(iVar5 + 0x78c);
  fVar1 = *(float *)(iVar5 + 0x1db4);
  local_78 = (longlong)(int)*(float *)(iVar5 + 0xc1c);
  iVar12 = 0;
  local_80 = (longlong)(int)fVar1;
  *(undefined4 *)(iVar5 + 0x7b4) = 1;
  dVar19 = (double)FLOAT_80572d90;
  iVar14 = iVar5 + 0x830;
  iVar13 = iVar5 + 0x8a4;
  *(char *)(iVar5 + 0x7b8) = (char)(int)*(float *)(iVar5 + 0xc1c);
  iVar11 = 0;
  iVar15 = iVar5;
  dVar18 = DOUBLE_80572dd0;
  do {
    iVar10 = *(int *)(iVar15 + 0x81c);
    uVar16 = (undefined1)(int)fVar1;
    if ((iVar10 == 0) || (*(short *)((int)&DAT_80499330 + iVar11) != 0x2e8)) {
      if ((iVar10 == 0) && (*(ushort *)((int)&DAT_80499330 + iVar11) != 0x2e8)) {
        iVar10 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)((int)&DAT_80499330 + iVar11));
        piVar6 = (int *)FUN_800545e4();
        if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            piVar6 = (int *)FUN_80040cd8(*piVar6,0x48,piVar6[3],piVar6 + 6);
          }
          else {
            piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x48);
          }
        }
        else {
          piVar6 = (int *)FUN_80040db8(*piVar6,0x48,piVar6[3],piVar6 + 6);
        }
        if (piVar6 != (int *)0x0) {
          FUN_800514a0(piVar6,iVar10);
        }
        *(int **)(iVar15 + 0x81c) = piVar6;
        dVar17 = (double)FLOAT_80572dc8;
        uVar4 = (uint)*(ushort *)((int)&DAT_80499330 + iVar11);
        local_9c = (float)(&DAT_804a1a18)[uVar4 * 0xd];
        fVar9 = (float)(&DAT_804a1a24)[uVar4 * 0xd];
        fVar8 = (float)(&DAT_804a1a28)[uVar4 * 0xd];
        fVar7 = (float)(&DAT_804a1a2c)[uVar4 * 0xd];
        local_98 = (float)(&DAT_804a1a1c)[uVar4 * 0xd];
        local_94 = (&DAT_804a1a20)[uVar4 * 0xd];
        *(float *)(iVar15 + 0x820) = *(float *)(iVar15 + 0x820) + local_9c;
        *(float *)(iVar15 + 0x824) = *(float *)(iVar15 + 0x824) + local_98;
        *(undefined4 *)(iVar15 + 0x828) = local_94;
        local_90 = (float)(dVar19 * (double)fVar9);
        uVar4 = (uint)*(ushort *)((int)&DAT_80499330 + iVar11);
        local_8c = (float)(dVar19 * (double)fVar8);
        local_a8 = (float)(&DAT_804a1a30)[uVar4 * 0xd];
        local_88 = (float)(dVar19 * (double)fVar7);
        local_a4 = (&DAT_804a1a34)[uVar4 * 0xd];
        local_a0 = (&DAT_804a1a38)[uVar4 * 0xd];
        FUN_802343c8(dVar17,&local_a8,&local_a8);
        iVar10 = *(int *)(iVar15 + 0x81c);
        *(float *)(iVar10 + 0x1c) = local_a8;
        *(undefined4 *)(iVar10 + 0x20) = local_a4;
        *(undefined4 *)(iVar10 + 0x24) = local_a0;
        iVar10 = *(int *)(iVar15 + 0x81c);
        *(float *)(iVar10 + 0x10) = local_90;
        *(float *)(iVar10 + 0x14) = local_8c;
        *(float *)(iVar10 + 0x18) = local_88;
        uVar2 = *(undefined4 *)(iVar15 + 0x828);
        uVar3 = *(undefined4 *)(iVar15 + 0x824);
        iVar10 = *(int *)(iVar15 + 0x81c);
        *(float *)(iVar10 + 4) = *(float *)(iVar15 + 0x820) + *(float *)(iVar15 + 0x82c);
        *(undefined4 *)(iVar10 + 8) = uVar3;
        *(undefined4 *)(iVar10 + 0xc) = uVar2;
        *(float *)(*(int *)(iVar15 + 0x81c) + 0x40) =
             (float)((double)*(float *)(iVar5 + 0xc1c) / dVar18);
        *(undefined1 *)(iVar15 + 0x87c) = 0xff;
        *(undefined1 *)(iVar15 + 0x87d) = 0xff;
        *(undefined1 *)(iVar15 + 0x87e) = 0xff;
        *(undefined1 *)(iVar15 + 0x87f) = uVar16;
        *(undefined1 *)(iVar15 + 0x880) = 0xff;
        *(undefined1 *)(iVar15 + 0x881) = 0xff;
        *(undefined1 *)(iVar15 + 0x882) = 0xff;
        *(undefined1 *)(iVar15 + 0x883) = uVar16;
        *(undefined1 *)(iVar15 + 0x884) = 0xff;
        *(undefined1 *)(iVar15 + 0x885) = 0xff;
        *(undefined1 *)(iVar15 + 0x886) = 0xff;
        *(undefined1 *)(iVar15 + 0x887) = uVar16;
        *(undefined1 *)(iVar15 + 0x888) = 0xff;
        *(undefined1 *)(iVar15 + 0x889) = 0xff;
        *(undefined1 *)(iVar15 + 0x88a) = 0xff;
        *(undefined1 *)(iVar15 + 0x88b) = uVar16;
        *(undefined1 *)(iVar15 + 0x8f0) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f1) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f2) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f3) = uVar16;
        *(undefined1 *)(iVar15 + 0x8f4) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f5) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f6) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f7) = uVar16;
        *(undefined1 *)(iVar15 + 0x8f8) = 0xff;
        *(undefined1 *)(iVar15 + 0x8f9) = 0xff;
        *(undefined1 *)(iVar15 + 0x8fa) = 0xff;
        *(undefined1 *)(iVar15 + 0x8fb) = uVar16;
        *(undefined1 *)(iVar15 + 0x8fc) = 0xff;
        *(undefined1 *)(iVar15 + 0x8fd) = 0xff;
        *(undefined1 *)(iVar15 + 0x8fe) = 0xff;
        *(undefined1 *)(iVar15 + 0x8ff) = uVar16;
      }
    }
    else {
      piVar6 = (int *)FUN_800545e4();
      if (piVar6[4] == 0) {
        if (piVar6[8] == 0) {
          FUN_80040e98(*piVar6,iVar10);
        }
        else {
          FUN_80094ec0((int)(piVar6 + 9),iVar10);
        }
      }
      else {
        FUN_80040e98(*piVar6,iVar10);
      }
      *(undefined4 *)(iVar15 + 0x81c) = 0;
    }
    if ((*(int *)(iVar15 + 0x81c) != 0) && (*(int *)(iVar5 + 0x10) == 0)) {
      FUN_8007b03c(&DAT_803cb934,*(int *)(iVar15 + 0x81c));
      FUN_800bac2c(iVar5,iVar14,(byte)(&DAT_80499332)[iVar11] % 10);
      FUN_8005250c(iVar14);
      *(undefined4 *)(iVar15 + 0x858) = 1;
      FUN_800bac2c(iVar5,iVar13,(byte)(&DAT_80499332)[iVar11] / 10);
      if (9 < (byte)(&DAT_80499332)[iVar11]) {
        FUN_8005250c(iVar13);
        *(undefined4 *)(iVar15 + 0x8cc) = 1;
      }
      *(float *)(*(int *)(iVar15 + 0x81c) + 0x40) =
           (float)((double)*(float *)(iVar5 + 0xc1c) / dVar18);
      *(undefined1 *)(iVar15 + 0x87c) = 0xff;
      *(undefined1 *)(iVar15 + 0x87d) = 0xff;
      *(undefined1 *)(iVar15 + 0x87e) = 0xff;
      *(undefined1 *)(iVar15 + 0x87f) = uVar16;
      *(undefined1 *)(iVar15 + 0x880) = 0xff;
      *(undefined1 *)(iVar15 + 0x881) = 0xff;
      *(undefined1 *)(iVar15 + 0x882) = 0xff;
      *(undefined1 *)(iVar15 + 0x883) = uVar16;
      *(undefined1 *)(iVar15 + 0x884) = 0xff;
      *(undefined1 *)(iVar15 + 0x885) = 0xff;
      *(undefined1 *)(iVar15 + 0x886) = 0xff;
      *(undefined1 *)(iVar15 + 0x887) = uVar16;
      *(undefined1 *)(iVar15 + 0x888) = 0xff;
      *(undefined1 *)(iVar15 + 0x889) = 0xff;
      *(undefined1 *)(iVar15 + 0x88a) = 0xff;
      *(undefined1 *)(iVar15 + 0x88b) = uVar16;
      *(undefined1 *)(iVar15 + 0x8f0) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f1) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f2) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f3) = uVar16;
      *(undefined1 *)(iVar15 + 0x8f4) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f5) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f6) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f7) = uVar16;
      *(undefined1 *)(iVar15 + 0x8f8) = 0xff;
      *(undefined1 *)(iVar15 + 0x8f9) = 0xff;
      *(undefined1 *)(iVar15 + 0x8fa) = 0xff;
      *(undefined1 *)(iVar15 + 0x8fb) = uVar16;
      *(undefined1 *)(iVar15 + 0x8fc) = 0xff;
      *(undefined1 *)(iVar15 + 0x8fd) = 0xff;
      *(undefined1 *)(iVar15 + 0x8fe) = 0xff;
      *(undefined1 *)(iVar15 + 0x8ff) = uVar16;
    }
    iVar12 = iVar12 + 1;
    iVar14 = iVar14 + 0xfc;
    iVar13 = iVar13 + 0xfc;
    iVar11 = iVar11 + 4;
    iVar15 = iVar15 + 0xfc;
  } while (iVar12 < 4);
  iVar15 = FUN_80059e38();
  if (iVar15 != 0) {
    dVar18 = DOUBLE_80572dd8 + (double)*(float *)(iVar5 + 0xc1c);
    if (DOUBLE_80572dd0 <= dVar18) {
      *(float *)(iVar5 + 0xc1c) = FLOAT_80572dc4;
    }
    else {
      *(float *)(iVar5 + 0xc1c) = (float)dVar18;
    }
  }
  FUN_80255a24();
  return;
}
