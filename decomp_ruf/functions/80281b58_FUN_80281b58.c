// ===== 80281b58 FUN_80281b58 =====

void FUN_80281b58(void)

{
  byte bVar1;
  short sVar3;
  uint uVar2;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int unaff_r29;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a0c();
  uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  iVar9 = (&DAT_8050b950)[uVar2 & 0xff];
  iVar6 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
  puVar8 = (ushort *)(iVar6 + 0xa0);
  iVar10 = 2;
  iVar4 = 0;
  do {
    *(undefined1 *)((int)puVar8 + iVar4) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 1) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 2) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 3) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 4) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 5) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 6) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 7) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 8) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 9) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 10) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0xb) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0xc) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0xd) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0xe) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0xf) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x10) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x11) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x12) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x13) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x14) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x15) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x16) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x17) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x18) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x19) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1a) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1b) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1c) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1d) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1e) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x1f) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x20) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x21) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x22) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x23) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x24) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x25) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x26) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x27) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x28) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x29) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2a) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2b) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2c) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2d) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2e) = 0;
    *(undefined1 *)((int)puVar8 + iVar4 + 0x2f) = 0;
    iVar10 = iVar10 + -1;
    iVar4 = iVar4 + 0x30;
  } while (iVar10 != 0);
  *puVar8 = CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 1)) & 0x9f1f;
  iVar4 = *(int *)(iVar9 + 0x8b8);
  if ((((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 3)) || ((iVar4 == 4 || (iVar4 - 6U < 2)))) {
    *(undefined1 *)(iVar6 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar6 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar6 + 200) = *(undefined1 *)(iVar9 + 0x8c1);
  *(uint *)(iVar9 + 0x848) = (uint)(*(byte *)(iVar5 + 1) >> 7);
  *(ushort *)(iVar6 + 0xa2) =
       ((ushort)*(byte *)(iVar5 + 3) << 2 | *(byte *)(iVar5 + 1) >> 5 & 3) -
       *(short *)(iVar9 + 0x874);
  *(ushort *)(iVar6 + 0xa4) =
       ((ushort)*(byte *)(iVar5 + 4) << 2 | *(byte *)(iVar5 + 2) >> 4 & 2) -
       *(short *)(iVar9 + 0x876);
  *(ushort *)(iVar6 + 0xa6) =
       ((ushort)*(byte *)(iVar5 + 5) << 2 | *(byte *)(iVar5 + 2) >> 5 & 2) -
       *(short *)(iVar9 + 0x878);
  FUN_80004338(0x8050f098,iVar5 + 6,0x10);
  FUN_80284864(uVar2,iVar5 + 6,0x10,0);
  if (*(int *)(iVar9 + 0x840) != 0) {
    if (*(char *)(iVar9 + 0x8c1) == '\x01') {
      iVar4 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
      *(undefined1 *)(iVar4 + 0xd0) = *(undefined1 *)(iVar5 + 6);
      *(undefined1 *)(iVar4 + 0xd1) = *(undefined1 *)(iVar5 + 7);
      *(ushort *)(iVar4 + 0xca) =
           ((ushort)*(byte *)(iVar5 + 8) << 2 | *(byte *)(iVar5 + 0xb) >> 2 & 3) -
           *(short *)(iVar9 + 0x88e);
      *(ushort *)(iVar4 + 0xcc) =
           ((ushort)*(byte *)(iVar5 + 9) << 2 | *(byte *)(iVar5 + 0xb) >> 4 & 3) -
           *(short *)(iVar9 + 0x890);
      *(ushort *)(iVar4 + 0xce) =
           ((ushort)*(byte *)(iVar5 + 10) << 2 | (short)(ushort)*(byte *)(iVar5 + 0xb) >> 6) -
           *(short *)(iVar9 + 0x892);
      *(ushort *)(iVar4 + 0xa0) =
           *(ushort *)(iVar4 + 0xa0) | (~(ushort)*(byte *)(iVar5 + 0xb) & 3) << 0xd;
      if (*(char *)(iVar9 + 0x911) == '\0') {
        *(undefined1 *)(iVar9 + 0x911) = 1;
        *(short *)(iVar9 + 0x882) = (short)*(char *)(iVar4 + 0xd0);
        *(short *)(iVar9 + 0x888) = (short)*(char *)(iVar4 + 0xd1);
      }
      sVar7 = (ushort)*(byte *)(iVar4 + 0xd0) - (*(ushort *)(iVar9 + 0x882) & 0xff);
      sVar3 = (ushort)*(byte *)(iVar4 + 0xd1) - (*(ushort *)(iVar9 + 0x888) & 0xff);
      if (sVar7 < -0x80) {
        *(undefined1 *)(iVar4 + 0xd0) = 0x80;
      }
      else if (sVar7 < 0x80) {
        *(char *)(iVar4 + 0xd0) = (char)sVar7;
      }
      else {
        *(undefined1 *)(iVar4 + 0xd0) = 0x7f;
      }
      if (sVar3 < -0x80) {
        *(undefined1 *)(iVar4 + 0xd1) = 0x80;
      }
      else if (sVar3 < 0x80) {
        *(char *)(iVar4 + 0xd1) = (char)sVar3;
      }
      else {
        *(undefined1 *)(iVar4 + 0xd1) = 0x7f;
      }
    }
    else if (*(char *)(iVar9 + 0x8c1) == '\x02') {
      bVar1 = *(byte *)(iVar9 + 0x8c2);
      if (bVar1 == 2) {
        iVar4 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
        *(ushort *)(iVar4 + 0xcc) =
             ((ushort)*(byte *)(iVar5 + 6) << 2 | *(byte *)(iVar5 + 10) & 3) - 0x200;
        unaff_r29 = iVar4 + 0xa0;
        *(ushort *)(iVar4 + 0xd0) =
             ((ushort)*(byte *)(iVar5 + 7) << 2 | *(byte *)(iVar5 + 10) >> 2 & 3) - 0x200;
        *(ushort *)(iVar4 + 0xce) =
             ((ushort)*(byte *)(iVar5 + 8) << 2 | *(byte *)(iVar5 + 10) >> 4 & 3) - 0x200;
        *(ushort *)(iVar4 + 0xd2) =
             ((ushort)*(byte *)(iVar5 + 9) << 2 | (short)(ushort)*(byte *)(iVar5 + 10) >> 6) - 0x200
        ;
        *(undefined1 *)(iVar4 + 0xd4) = *(undefined1 *)(iVar5 + 0xb);
        *(undefined1 *)(iVar4 + 0xd5) = *(undefined1 *)(iVar5 + 0xc);
        *(ushort *)(iVar4 + 0xca) = *(ushort *)(iVar5 + 0xd) ^ 0xffff;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          iVar4 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
          unaff_r29 = iVar4 + 0xa0;
          *(ushort *)(iVar4 + 0xcc) = (*(byte *)(iVar5 + 6) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar4 + 0xce) = (*(byte *)(iVar5 + 7) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar4 + 0xd0) =
               ((ushort)((int)(uint)*(byte *)(iVar5 + 8) >> 7) |
               *(byte *)(iVar5 + 6) >> 3 & 0x18 | *(byte *)(iVar5 + 7) >> 5 & 6) * 0x20 + -0x200;
          *(ushort *)(iVar4 + 0xd2) = (*(byte *)(iVar5 + 8) & 0x1f) * 0x20 + -0x200;
          *(char *)(iVar4 + 0xd4) =
               (char)(((int)(uint)*(byte *)(iVar5 + 8) >> 2 & 0x18U |
                      (int)(uint)*(byte *)(iVar5 + 9) >> 5) << 3);
          *(char *)(iVar4 + 0xd5) = *(char *)(iVar5 + 9) << 3;
          *(ushort *)(iVar4 + 0xca) = *(ushort *)(iVar5 + 10) ^ 0xffff;
        }
      }
      else if (bVar1 < 4) {
        iVar4 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
        unaff_r29 = iVar4 + 0xa0;
        *(ushort *)(iVar4 + 0xcc) = (ushort)*(byte *)(iVar5 + 6) * 4 + -0x200;
        *(ushort *)(iVar4 + 0xd0) = (ushort)*(byte *)(iVar5 + 7) * 4 + -0x200;
        *(ushort *)(iVar4 + 0xce) = (ushort)*(byte *)(iVar5 + 8) * 4 + -0x200;
        *(ushort *)(iVar4 + 0xd2) = (ushort)*(byte *)(iVar5 + 9) * 4 + -0x200;
        *(undefined1 *)(iVar4 + 0xd4) = *(undefined1 *)(iVar5 + 10);
        *(undefined1 *)(iVar4 + 0xd5) = *(undefined1 *)(iVar5 + 0xb);
        *(ushort *)(iVar4 + 0xca) = *(ushort *)(iVar5 + 0xc) ^ 0xffff;
      }
      if (*(char *)(iVar9 + 0x911) == '\0') {
        *(undefined1 *)(iVar9 + 0x911) = 1;
        *(undefined2 *)(iVar9 + 0x882) = *(undefined2 *)(unaff_r29 + 0x2c);
        *(undefined2 *)(iVar9 + 0x888) = *(undefined2 *)(unaff_r29 + 0x2e);
        *(undefined2 *)(iVar9 + 0x88e) = *(undefined2 *)(unaff_r29 + 0x30);
        *(undefined2 *)(iVar9 + 0x894) = *(undefined2 *)(unaff_r29 + 0x32);
        *(undefined1 *)(iVar9 + 0x89a) = *(undefined1 *)(unaff_r29 + 0x34);
        *(undefined1 *)(iVar9 + 0x89b) = *(undefined1 *)(unaff_r29 + 0x35);
      }
      sVar7 = *(short *)(unaff_r29 + 0x2c) - *(short *)(iVar9 + 0x882);
      sVar3 = *(short *)(unaff_r29 + 0x2e) - *(short *)(iVar9 + 0x888);
      if (sVar7 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x2c) = 0xfe00;
      }
      else if (sVar7 < 0x200) {
        *(short *)(unaff_r29 + 0x2c) = sVar7;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x2c) = 0x1ff;
      }
      if (sVar3 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x2e) = 0xfe00;
      }
      else if (sVar3 < 0x200) {
        *(short *)(unaff_r29 + 0x2e) = sVar3;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x2e) = 0x1ff;
      }
      sVar7 = *(short *)(unaff_r29 + 0x30) - *(short *)(iVar9 + 0x88e);
      sVar3 = *(short *)(unaff_r29 + 0x32) - *(short *)(iVar9 + 0x894);
      if (sVar7 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x30) = 0xfe00;
      }
      else if (sVar7 < 0x200) {
        *(short *)(unaff_r29 + 0x30) = sVar7;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x30) = 0x1ff;
      }
      if (sVar3 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x32) = 0xfe00;
      }
      else if (sVar3 < 0x200) {
        *(short *)(unaff_r29 + 0x32) = sVar3;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x32) = 0x1ff;
      }
      sVar7 = (ushort)*(byte *)(unaff_r29 + 0x34) - (ushort)*(byte *)(iVar9 + 0x89a);
      sVar3 = (ushort)*(byte *)(unaff_r29 + 0x35) - (ushort)*(byte *)(iVar9 + 0x89b);
      if (sVar7 < 0) {
        *(undefined1 *)(unaff_r29 + 0x34) = 0;
      }
      else {
        *(char *)(unaff_r29 + 0x34) = (char)sVar7;
      }
      if (sVar3 < 0) {
        *(undefined1 *)(unaff_r29 + 0x35) = 0;
      }
      else {
        *(char *)(unaff_r29 + 0x35) = (char)sVar3;
      }
      if ((&DAT_80571b14)[uVar2] != '\0') {
        *(undefined2 *)(unaff_r29 + 0x30) = 0;
        *(undefined2 *)(unaff_r29 + 0x32) = 0;
        *(undefined1 *)(unaff_r29 + 0x34) = 0;
        *(undefined1 *)(unaff_r29 + 0x35) = 0;
      }
    }
    iVar4 = FUN_802592d8(-0x7faf0f68,-0x7fc701f8,0x10);
    if ((iVar4 == 0) && (*(char *)(iVar6 + 0xc9) == '\0')) {
      *(undefined1 *)(iVar6 + 0xc9) = 0xf9;
    }
  }
  FUN_8022c2b0();
  uVar2 = countLeadingZeros((uint)*(byte *)(iVar9 + 0x8c8));
  *(char *)(iVar9 + 0x8c8) = (char)(uVar2 >> 5);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
