// ===== 80280050 FUN_80280050 =====

void FUN_80280050(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  
  uVar14 = FUN_802559f8();
  uVar4 = (uint)((ulonglong)uVar14 >> 0x20);
  iVar5 = (int)uVar14;
  FUN_8022c2b0();
  iVar11 = (&DAT_8050b950)[uVar4 & 0xff];
  iVar6 = iVar11 + (uint)*(byte *)(iVar11 + 0x8c8) * 0x60;
  puVar10 = (ushort *)(iVar6 + 0xa0);
  iVar13 = 2;
  iVar7 = 0;
  do {
    *(undefined1 *)((int)puVar10 + iVar7) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 1) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 2) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 3) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 4) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 5) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 6) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 7) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 8) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 9) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 10) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0xb) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0xc) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0xd) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0xe) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0xf) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x10) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x11) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x12) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x13) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x14) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x15) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x16) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x17) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x18) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x19) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1a) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1b) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1c) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1d) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1e) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x1f) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x20) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x21) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x22) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x23) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x24) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x25) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x26) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x27) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x28) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x29) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2a) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2b) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2c) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2d) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2e) = 0;
    *(undefined1 *)((int)puVar10 + iVar7 + 0x2f) = 0;
    iVar13 = iVar13 + -1;
    iVar7 = iVar7 + 0x30;
  } while (iVar13 != 0);
  *puVar10 = CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 1)) & 0x9f1f;
  uVar1 = *(ushort *)(iVar5 + 4);
  uVar2 = ((int)(uint)*(byte *)(iVar5 + 3) >> 4) + 1;
  uVar12 = (uint)uVar1;
  if ((*(byte *)(iVar5 + 3) & 0xf) != 0) {
    FUN_80284b24();
    *(undefined4 *)(iVar11 + 0x97c) = 0xffffffff;
    pcVar8 = *(code **)(iVar11 + 0x89c);
    if (pcVar8 != (code *)0x0) {
      if ((*(code **)(iVar11 + 0x8a0) == (code *)0x0) || (*(code **)(iVar11 + 0x8a0) != pcVar8)) {
        (*pcVar8)(uVar4,0xfffffffd);
      }
      *(undefined4 *)(iVar11 + 0x89c) = 0;
    }
    *(undefined4 *)(iVar11 + 0x8bc) = 0;
  }
  uVar3 = *(uint *)(iVar11 + 0x978);
  uVar9 = uVar3 & 0xffff;
  if ((uVar12 < uVar9) || (uVar9 + *(ushort *)(iVar11 + 0x980) < uVar12)) {
    FUN_80284b24();
  }
  else {
    FUN_80004338(*(int *)(iVar11 + 0x974) + (int)(short)(uVar1 - (short)uVar3),iVar5 + 6,uVar2);
    if (uVar9 + *(ushort *)(iVar11 + 0x980) == uVar12 + uVar2) {
      FUN_80284b24();
      FUN_80284b24();
      uVar12 = *(int *)(iVar11 + 0x97c) >> 0x1f & 0xfffffffd;
      FUN_80284b24();
      FUN_80284b24();
      if ((uVar3 >> 0x10 == 0x4a4) && (FUN_80284b24(), (byte)(*(char *)(iVar11 + 0x98d) - 2U) < 2))
      {
        FUN_80284b24();
        FUN_80284b24();
        FUN_80284864(uVar4,*(int *)(iVar11 + 0x974),uVar2,uVar9);
      }
      if (((*(int *)(iVar11 + 0x978) == 0) && (*(int *)(iVar11 + 0x8e0) == 0)) ||
         ((*(int *)(iVar11 + 0x978) == 0x176c && (*(int *)(iVar11 + 0x8e0) == 1)))) {
        FUN_8027e72c();
      }
      if (*(int *)(iVar11 + 0x978) == 0x4a40020) {
        FUN_8027f214();
      }
      if (*(int *)(iVar11 + 0x978) == 0x4a400fa) {
        FUN_8027f700();
      }
      if (*(int *)(iVar11 + 0x978) == 0x2a) {
        FUN_8027f9f0(uVar4,uVar12,0);
      }
      if (*(int *)(iVar11 + 0x978) == 0x62) {
        FUN_8027f9f0(uVar4,uVar12,1);
      }
      if (*(code **)(iVar11 + 0x89c) != (code *)0x0) {
        (**(code **)(iVar11 + 0x89c))(uVar4,uVar12);
        *(undefined4 *)(iVar11 + 0x89c) = 0;
      }
      *(undefined4 *)(iVar11 + 0x8bc) = 0;
    }
  }
  *(undefined1 *)(iVar6 + 0xc9) = 0xfe;
  *(undefined1 *)(iVar6 + 200) = *(undefined1 *)(iVar11 + 0x8c1);
  uVar4 = countLeadingZeros((uint)*(byte *)(iVar11 + 0x8c8));
  *(char *)(iVar11 + 0x8c8) = (char)(uVar4 >> 5);
  FUN_8022c2d8();
  FUN_80255a44();
  return;
}
