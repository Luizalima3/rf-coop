// ===== 80280b04 FUN_80280b04 =====

void FUN_80280b04(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  
  FUN_8022c2b0();
  iVar3 = (&DAT_8050b950)[param_1 & 0xff];
  iVar2 = iVar3 + (uint)*(byte *)(iVar3 + 0x8c8) * 0x60;
  puVar4 = (ushort *)(iVar2 + 0xa0);
  iVar6 = 2;
  iVar5 = 0;
  do {
    *(undefined1 *)((int)puVar4 + iVar5) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 1) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 2) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 3) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 4) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 5) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 6) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 7) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 8) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 9) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 10) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0xb) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0xc) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0xd) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0xe) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0xf) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x10) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x11) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x12) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x13) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x14) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x15) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x16) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x17) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x18) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x19) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1a) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1b) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1c) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1d) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1e) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x1f) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x20) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x21) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x22) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x23) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x24) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x25) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x26) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x27) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x28) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x29) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2a) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2b) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2c) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2d) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2e) = 0;
    *(undefined1 *)((int)puVar4 + iVar5 + 0x2f) = 0;
    iVar6 = iVar6 + -1;
    iVar5 = iVar5 + 0x30;
  } while (iVar6 != 0);
  *puVar4 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1)) & 0x9f1f;
  if (*(int *)(iVar3 + 0x8b8) == 0) {
    *(undefined1 *)(iVar2 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar2 + 200) = *(undefined1 *)(iVar3 + 0x8c1);
  *(uint *)(iVar3 + 0x848) = (uint)(*(byte *)(param_2 + 1) >> 7);
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar3 + 0x8c8));
  *(char *)(iVar3 + 0x8c8) = (char)(uVar1 >> 5);
  FUN_8022c2d8();
  return;
}
