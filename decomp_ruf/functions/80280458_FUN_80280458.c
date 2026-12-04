// ===== 80280458 FUN_80280458 =====

void FUN_80280458(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a04();
  uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  FUN_8022c2b0();
  FUN_80284b24();
  iVar9 = (&DAT_8050b950)[uVar3 & 0xff];
  iVar6 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
  puVar8 = (ushort *)(iVar6 + 0xa0);
  iVar10 = 2;
  iVar7 = 0;
  do {
    *(undefined1 *)((int)puVar8 + iVar7) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 1) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 2) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 3) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 4) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 5) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 6) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 7) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 8) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 9) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 10) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0xb) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0xc) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0xd) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0xe) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0xf) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x10) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x11) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x12) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x13) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x14) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x15) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x16) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x17) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x18) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x19) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1a) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1b) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1c) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1d) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1e) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x1f) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x20) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x21) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x22) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x23) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x24) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x25) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x26) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x27) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x28) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x29) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2a) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2b) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2c) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2d) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2e) = 0;
    *(undefined1 *)((int)puVar8 + iVar7 + 0x2f) = 0;
    iVar10 = iVar10 + -1;
    iVar7 = iVar7 + 0x30;
  } while (iVar10 != 0);
  *puVar8 = CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 1)) & 0x9f1f;
  cVar1 = *(char *)(iVar5 + 3);
  bVar2 = *(byte *)(iVar5 + 4);
  FUN_80284b24();
  uVar4 = countLeadingZeros((uint)bVar2);
  *(undefined1 *)(iVar6 + 0xc9) = 0xfe;
  *(undefined1 *)(iVar6 + 200) = *(undefined1 *)(iVar9 + 0x8c1);
  if (bVar2 != 0) {
    FUN_80284b24();
  }
  if (*(char *)(iVar9 + 0x987) == cVar1) {
    if (*(code **)(iVar9 + 0x89c) != (code *)0x0) {
      (**(code **)(iVar9 + 0x89c))(uVar3,~-(uVar4 >> 5 & 1) & 0xfffffffd);
      *(undefined4 *)(iVar9 + 0x89c) = 0;
    }
    *(undefined4 *)(iVar9 + 0x8bc) = 0;
  }
  else {
    FUN_80284b24();
  }
  uVar3 = countLeadingZeros((uint)*(byte *)(iVar9 + 0x8c8));
  *(char *)(iVar9 + 0x8c8) = (char)(uVar3 >> 5);
  FUN_8022c2d8();
  FUN_80255a50();
  return;
}
