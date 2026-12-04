// ===== 8027f214 FUN_8027f214 =====

void FUN_8027f214(void)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  undefined8 uVar19;
  
  uVar19 = FUN_80255a08();
  iVar8 = (int)((ulonglong)uVar19 >> 0x20);
  iVar9 = (int)uVar19;
  iVar18 = (&DAT_8050b950)[iVar8];
  iVar7 = -1;
  iVar10 = *(int *)(iVar18 + 0x974);
  if (iVar9 == 0) {
    *(undefined *)(iVar18 + 0x8c1) = (&DAT_80571b1c)[iVar8];
  }
  else if ((iVar9 < 0) && (-2 < iVar9)) {
    *(undefined1 *)(iVar18 + 0x8c1) = 0xfd;
  }
  else {
    *(undefined1 *)(iVar18 + 0x8c1) = 0xfc;
  }
  *(undefined *)(iVar18 + 0x8c2) = (&DAT_80571b18)[iVar8];
  if ((byte)(*(char *)(iVar18 + 0x8c1) - 1U) < 2) {
    iVar11 = 0;
    iVar9 = 0;
    do {
      iVar14 = iVar9 + 0xe;
      cVar12 = '\0';
      if (iVar9 < iVar14) {
        bVar6 = false;
        bVar5 = false;
        bVar4 = false;
        bVar3 = false;
        if ((iVar9 <= iVar14) && (iVar14 < 0x7fffffff)) {
          bVar3 = true;
        }
        if ((bVar3) && (iVar9 < 0x7fffffff)) {
          bVar4 = true;
        }
        if ((bVar4) && (iVar9 != -0x80000000)) {
          bVar5 = true;
        }
        if (bVar5) {
          uVar17 = iVar9 + 0xeU & 0x80000000;
          bVar3 = true;
          if ((uVar17 == (-iVar9 & 0x80000000U)) && (uVar17 != 0)) {
            bVar3 = false;
          }
          if (bVar3) {
            bVar6 = true;
          }
        }
        iVar14 = iVar9;
        if ((bVar6) && (iVar13 = 1, iVar9 < iVar9 + 6)) {
          do {
            iVar16 = iVar10 + iVar14;
            pcVar15 = (char *)(iVar10 + iVar14);
            iVar14 = iVar14 + 8;
            cVar12 = cVar12 + *pcVar15 + *(char *)(iVar16 + 1) + *(char *)(iVar16 + 2) +
                     *(char *)(iVar16 + 3) + *(char *)(iVar16 + 4) + *(char *)(iVar16 + 5) +
                     *(char *)(iVar16 + 6) + *(char *)(iVar16 + 7);
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        pcVar15 = (char *)(iVar10 + iVar14);
        iVar13 = (iVar9 + 0xe) - iVar14;
        if (iVar14 < iVar9 + 0xe) {
          do {
            cVar1 = *pcVar15;
            pcVar15 = pcVar15 + 1;
            cVar12 = cVar12 + cVar1;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
      if (((char)(cVar12 + 'U') == *(char *)(iVar10 + iVar9 + 0xe)) &&
         ((char)(cVar12 + -0x56) == *(char *)(iVar10 + iVar9 + 0xf))) {
        iVar7 = iVar9;
      }
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0x10;
    } while (iVar11 < 2);
    bVar2 = *(byte *)(iVar18 + 0x8c1);
    if (bVar2 == 2) {
      iVar9 = iVar7 + iVar10;
      *(short *)(iVar18 + 0x886) = (short)*(char *)(iVar10 + iVar7);
      *(short *)(iVar18 + 0x884) = (short)*(char *)(iVar9 + 1);
      *(short *)(iVar18 + 0x882) = (short)*(char *)(iVar9 + 2);
      *(short *)(iVar18 + 0x88c) = (short)*(char *)(iVar9 + 3);
      *(short *)(iVar18 + 0x88a) = (short)*(char *)(iVar9 + 4);
      *(short *)(iVar18 + 0x888) = (short)*(char *)(iVar9 + 5);
      *(short *)(iVar18 + 0x892) = (short)*(char *)(iVar9 + 6);
      *(short *)(iVar18 + 0x890) = (short)*(char *)(iVar9 + 7);
      *(short *)(iVar18 + 0x88e) = (short)*(char *)(iVar9 + 8);
      *(short *)(iVar18 + 0x898) = (short)*(char *)(iVar9 + 9);
      *(short *)(iVar18 + 0x896) = (short)*(char *)(iVar9 + 10);
      *(short *)(iVar18 + 0x894) = (short)*(char *)(iVar9 + 0xb);
      *(undefined1 *)(iVar18 + 0x89a) = *(undefined1 *)(iVar9 + 0xc);
      *(undefined1 *)(iVar18 + 0x89b) = *(undefined1 *)(iVar9 + 0xd);
      FUN_80284b24();
      FUN_80284b24();
      FUN_80284b24();
      FUN_80284b24();
      FUN_80284b24();
    }
    else if ((bVar2 < 2) && (bVar2 != 0)) {
      if (iVar7 < 0) {
        FUN_80284b24();
        *(undefined2 *)(iVar18 + 0x88e) = 0x200;
        *(undefined2 *)(iVar18 + 0x890) = 0x200;
        *(undefined2 *)(iVar18 + 0x892) = 0x200;
        *(undefined2 *)(iVar18 + 0x894) = 0x2cc;
        *(undefined2 *)(iVar18 + 0x896) = 0x2cc;
        *(undefined2 *)(iVar18 + 0x898) = 0x2cc;
      }
      else {
        iVar9 = iVar7 + iVar10;
        *(ushort *)(iVar18 + 0x88e) =
             (ushort)*(byte *)(iVar10 + iVar7) << 2 | *(byte *)(iVar9 + 3) >> 4 & 3;
        *(ushort *)(iVar18 + 0x890) =
             (ushort)*(byte *)(iVar9 + 1) << 2 | *(byte *)(iVar9 + 3) >> 2 & 3;
        *(ushort *)(iVar18 + 0x892) = (ushort)*(byte *)(iVar9 + 2) << 2 | *(byte *)(iVar9 + 3) & 3;
        *(ushort *)(iVar18 + 0x894) =
             (ushort)*(byte *)(iVar9 + 4) << 2 | *(byte *)(iVar9 + 7) >> 4 & 3;
        *(ushort *)(iVar18 + 0x896) =
             (ushort)*(byte *)(iVar9 + 5) << 2 | *(byte *)(iVar9 + 7) >> 2 & 3;
        *(ushort *)(iVar18 + 0x898) = (ushort)*(byte *)(iVar9 + 6) << 2 | *(byte *)(iVar9 + 7) & 3;
        *(short *)(iVar18 + 0x886) = (short)*(char *)(iVar9 + 8);
        *(short *)(iVar18 + 0x884) = (short)*(char *)(iVar9 + 9);
        *(short *)(iVar18 + 0x882) = (short)*(char *)(iVar9 + 10);
        *(short *)(iVar18 + 0x88c) = (short)*(char *)(iVar9 + 0xb);
        *(short *)(iVar18 + 0x88a) = (short)*(char *)(iVar9 + 0xc);
        *(short *)(iVar18 + 0x888) = (short)*(char *)(iVar9 + 0xd);
        FUN_80284b24();
        FUN_80284b24();
        FUN_80284b24();
        FUN_80284b24();
      }
    }
    *(undefined1 *)(iVar18 + 0x911) = 0;
  }
  if (*(code **)(iVar18 + 0x89c) != (code *)0x0) {
    (**(code **)(iVar18 + 0x89c))(iVar8,*(undefined1 *)(iVar18 + 0x8c1));
    *(undefined4 *)(iVar18 + 0x89c) = 0;
  }
  FUN_80255a54();
  return;
}
