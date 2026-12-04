// ===== 80280cbc FUN_80280cbc =====

void FUN_80280cbc(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = (&DAT_8050b950)[param_1 & 0xff];
  iVar2 = iVar5 + (uint)*(byte *)(iVar5 + 0x8c8) * 0x60;
  puVar3 = (ushort *)(iVar2 + 0xa0);
  iVar6 = 2;
  iVar4 = 0;
  do {
    *(undefined1 *)((int)puVar3 + iVar4) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 1) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 2) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 3) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 4) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 5) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 6) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 7) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 8) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 9) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 10) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0xb) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0xc) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0xe) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0xf) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x10) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x11) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x12) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x13) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x14) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x15) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x16) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x17) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x18) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x19) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1a) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1b) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1c) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1d) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1e) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x1f) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x20) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x21) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x22) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x23) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x24) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x25) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x26) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x27) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x28) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x29) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2a) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2b) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2c) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2d) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2e) = 0;
    *(undefined1 *)((int)puVar3 + iVar4 + 0x2f) = 0;
    iVar6 = iVar6 + -1;
    iVar4 = iVar4 + 0x30;
  } while (iVar6 != 0);
  *puVar3 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1)) & 0x9f1f;
  if (*(uint *)(iVar5 + 0x8b8) < 2) {
    *(undefined1 *)(iVar2 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar2 + 200) = *(undefined1 *)(iVar5 + 0x8c1);
  *(uint *)(iVar5 + 0x848) = (uint)(*(byte *)(param_2 + 1) >> 7);
  *(ushort *)(iVar2 + 0xa2) =
       ((ushort)*(byte *)(param_2 + 3) << 2 | *(byte *)(param_2 + 1) >> 5 & 3) -
       *(short *)(iVar5 + 0x874);
  *(ushort *)(iVar2 + 0xa4) =
       ((ushort)*(byte *)(param_2 + 4) << 2 | *(byte *)(param_2 + 2) >> 4 & 2) -
       *(short *)(iVar5 + 0x876);
  *(ushort *)(iVar2 + 0xa6) =
       ((ushort)*(byte *)(param_2 + 5) << 2 | *(byte *)(param_2 + 2) >> 5 & 2) -
       *(short *)(iVar5 + 0x878);
  FUN_8022c2b0();
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar5 + 0x8c8));
  *(char *)(iVar5 + 0x8c8) = (char)(uVar1 >> 5);
  FUN_8022c2d8();
  return;
}
