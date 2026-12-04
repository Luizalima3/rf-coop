// ===== 802816d8 FUN_802816d8 =====

void FUN_802816d8(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort *local_18 [5];
  
  iVar4 = (&DAT_8050b950)[param_1 & 0xff];
  iVar2 = iVar4 + (uint)*(byte *)(iVar4 + 0x8c8) * 0x60;
  local_18[0] = (ushort *)(iVar2 + 0xa0);
  iVar5 = 2;
  iVar3 = 0;
  do {
    *(undefined1 *)((int)local_18[0] + iVar3) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 1) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 2) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 3) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 4) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 5) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 6) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 7) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 8) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 9) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 10) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0xb) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0xc) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0xd) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0xe) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0xf) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x10) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x11) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x12) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x13) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x14) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x15) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x16) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x17) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x18) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x19) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1a) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1b) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1c) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1d) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1e) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x1f) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x20) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x21) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x22) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x23) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x24) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x25) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x26) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x27) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x28) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x29) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2a) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2b) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2c) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2d) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2e) = 0;
    *(undefined1 *)((int)local_18[0] + iVar3 + 0x2f) = 0;
    iVar5 = iVar5 + -1;
    iVar3 = iVar3 + 0x30;
  } while (iVar5 != 0);
  *local_18[0] = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1)) & 0x9f1f;
  if (*(uint *)(iVar4 + 0x8b8) < 3) {
    *(undefined1 *)(iVar2 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar2 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar2 + 200) = *(undefined1 *)(iVar4 + 0x8c1);
  *(uint *)(iVar4 + 0x848) = (uint)(*(byte *)(param_2 + 1) >> 7);
  *(ushort *)(iVar2 + 0xa2) =
       ((ushort)*(byte *)(param_2 + 3) << 2 | *(byte *)(param_2 + 1) >> 5 & 3) -
       *(short *)(iVar4 + 0x874);
  *(ushort *)(iVar2 + 0xa4) =
       ((ushort)*(byte *)(param_2 + 4) << 2 | *(byte *)(param_2 + 2) >> 4 & 2) -
       *(short *)(iVar4 + 0x876);
  *(ushort *)(iVar2 + 0xa6) =
       ((ushort)*(byte *)(param_2 + 5) << 2 | *(byte *)(param_2 + 2) >> 5 & 2) -
       *(short *)(iVar4 + 0x878);
  FUN_8028069c(param_1,local_18,(uint)*(byte *)(iVar4 + 0x8cb),param_2 + 6,0xc);
  FUN_8022c2b0();
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar4 + 0x8c8));
  *(char *)(iVar4 + 0x8c8) = (char)(uVar1 >> 5);
  FUN_8022c2d8();
  return;
}
