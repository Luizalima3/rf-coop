// ===== 8028194c FUN_8028194c =====

void FUN_8028194c(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  uVar1 = (uint)((ulonglong)uVar8 >> 0x20);
  iVar3 = (int)uVar8;
  FUN_8022c2b0();
  iVar6 = (&DAT_8050b950)[uVar1 & 0xff];
  iVar4 = iVar6 + (uint)*(byte *)(iVar6 + 0x8c8) * 0x60;
  puVar5 = (ushort *)(iVar4 + 0xa0);
  iVar7 = 2;
  iVar2 = 0;
  do {
    *(undefined1 *)((int)puVar5 + iVar2) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 1) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 2) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 3) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 4) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 5) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 6) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 7) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 8) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 9) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 10) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0xc) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0xd) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0xe) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0xf) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x10) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x11) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x12) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x13) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x14) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x15) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x16) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x17) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x18) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x19) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1a) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1b) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1c) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1d) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1e) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x1f) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x20) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x21) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x22) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x23) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x24) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x25) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x26) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x27) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x28) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x29) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2a) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2b) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2c) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2d) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2e) = 0;
    *(undefined1 *)((int)puVar5 + iVar2 + 0x2f) = 0;
    iVar7 = iVar7 + -1;
    iVar2 = iVar2 + 0x30;
  } while (iVar7 != 0);
  *puVar5 = CONCAT11(*(undefined1 *)(iVar3 + 2),*(undefined1 *)(iVar3 + 1)) & 0x9f1f;
  *(undefined1 *)(iVar4 + 0xc9) = 0xfc;
  *(undefined1 *)(iVar4 + 200) = *(undefined1 *)(iVar6 + 0x8c1);
  *(uint *)(iVar6 + 0x848) = (uint)(*(byte *)(iVar3 + 1) >> 7);
  FUN_80004338(0x8050f098,iVar3 + 3,0x13);
  FUN_80284864(uVar1,iVar3 + 3,0x13,0);
  if (*(int *)(iVar6 + 0x840) != 0) {
    iVar2 = FUN_802592d8(-0x7faf0f68,-0x7fc701f8,0x13);
    if ((iVar2 == 0) && (*(char *)(iVar4 + 0xc9) == '\0')) {
      *(undefined1 *)(iVar4 + 0xc9) = 0xf9;
    }
  }
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar6 + 0x8c8));
  *(char *)(iVar6 + 0x8c8) = (char)(uVar1 >> 5);
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}
