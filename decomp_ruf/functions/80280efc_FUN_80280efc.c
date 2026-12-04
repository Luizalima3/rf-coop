// ===== 80280efc FUN_80280efc =====

void FUN_80280efc(void)

{
  byte bVar1;
  int iVar2;
  short sVar4;
  uint uVar3;
  int iVar5;
  int iVar6;
  short sVar7;
  int unaff_r29;
  ushort *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a08();
  uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  FUN_8022c2b0();
  iVar9 = (&DAT_8050b950)[uVar3 & 0xff];
  iVar6 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
  puVar8 = (ushort *)(iVar6 + 0xa0);
  iVar10 = 2;
  iVar2 = 0;
  do {
    *(undefined1 *)((int)puVar8 + iVar2) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 1) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 2) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 3) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 4) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 5) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 6) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 7) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 8) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 9) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 10) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0xc) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0xd) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0xe) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0xf) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x10) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x11) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x12) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x13) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x14) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x15) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x16) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x17) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x18) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x19) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1a) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1b) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1c) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1d) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1e) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x1f) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x20) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x21) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x22) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x23) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x24) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x25) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x26) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x27) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x28) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x29) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2a) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2b) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2c) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2d) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2e) = 0;
    *(undefined1 *)((int)puVar8 + iVar2 + 0x2f) = 0;
    iVar10 = iVar10 + -1;
    iVar2 = iVar2 + 0x30;
  } while (iVar10 != 0);
  *puVar8 = CONCAT11(*(undefined1 *)(iVar5 + 2),*(undefined1 *)(iVar5 + 1)) & 0x9f1f;
  iVar2 = *(int *)(iVar9 + 0x8b8);
  if (((iVar2 == 0) || (iVar2 == 3)) || (iVar2 == 6)) {
    *(undefined1 *)(iVar6 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar6 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar6 + 200) = *(undefined1 *)(iVar9 + 0x8c1);
  *(uint *)(iVar9 + 0x848) = (uint)(*(byte *)(iVar5 + 1) >> 7);
  FUN_80004338(0x8050f098,iVar5 + 3,8);
  FUN_80284864(uVar3,iVar5 + 3,8,0);
  if (*(int *)(iVar9 + 0x840) != 0) {
    if (*(char *)(iVar9 + 0x8c1) == '\x01') {
      iVar2 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
      *(undefined1 *)(iVar2 + 0xd0) = *(undefined1 *)(iVar5 + 3);
      *(undefined1 *)(iVar2 + 0xd1) = *(undefined1 *)(iVar5 + 4);
      *(ushort *)(iVar2 + 0xca) =
           ((ushort)*(byte *)(iVar5 + 5) << 2 | *(byte *)(iVar5 + 8) >> 2 & 3) -
           *(short *)(iVar9 + 0x88e);
      *(ushort *)(iVar2 + 0xcc) =
           ((ushort)*(byte *)(iVar5 + 6) << 2 | *(byte *)(iVar5 + 8) >> 4 & 3) -
           *(short *)(iVar9 + 0x890);
      *(ushort *)(iVar2 + 0xce) =
           ((ushort)*(byte *)(iVar5 + 7) << 2 | (short)(ushort)*(byte *)(iVar5 + 8) >> 6) -
           *(short *)(iVar9 + 0x892);
      *(ushort *)(iVar2 + 0xa0) =
           *(ushort *)(iVar2 + 0xa0) | (~(ushort)*(byte *)(iVar5 + 8) & 3) << 0xd;
      if (*(char *)(iVar9 + 0x911) == '\0') {
        *(undefined1 *)(iVar9 + 0x911) = 1;
        *(short *)(iVar9 + 0x882) = (short)*(char *)(iVar2 + 0xd0);
        *(short *)(iVar9 + 0x888) = (short)*(char *)(iVar2 + 0xd1);
      }
      sVar7 = (ushort)*(byte *)(iVar2 + 0xd0) - (*(ushort *)(iVar9 + 0x882) & 0xff);
      sVar4 = (ushort)*(byte *)(iVar2 + 0xd1) - (*(ushort *)(iVar9 + 0x888) & 0xff);
      if (sVar7 < -0x80) {
        *(undefined1 *)(iVar2 + 0xd0) = 0x80;
      }
      else if (sVar7 < 0x80) {
        *(char *)(iVar2 + 0xd0) = (char)sVar7;
      }
      else {
        *(undefined1 *)(iVar2 + 0xd0) = 0x7f;
      }
      if (sVar4 < -0x80) {
        *(undefined1 *)(iVar2 + 0xd1) = 0x80;
      }
      else if (sVar4 < 0x80) {
        *(char *)(iVar2 + 0xd1) = (char)sVar4;
      }
      else {
        *(undefined1 *)(iVar2 + 0xd1) = 0x7f;
      }
    }
    else if (*(char *)(iVar9 + 0x8c1) == '\x02') {
      bVar1 = *(byte *)(iVar9 + 0x8c2);
      if (bVar1 == 2) {
        iVar2 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
        *(ushort *)(iVar2 + 0xcc) =
             ((ushort)*(byte *)(iVar5 + 3) << 2 | *(byte *)(iVar5 + 7) & 3) - 0x200;
        unaff_r29 = iVar2 + 0xa0;
        *(ushort *)(iVar2 + 0xd0) =
             ((ushort)*(byte *)(iVar5 + 4) << 2 | *(byte *)(iVar5 + 7) >> 2 & 3) - 0x200;
        *(ushort *)(iVar2 + 0xce) =
             ((ushort)*(byte *)(iVar5 + 5) << 2 | *(byte *)(iVar5 + 7) >> 4 & 3) - 0x200;
        *(ushort *)(iVar2 + 0xd2) =
             ((ushort)*(byte *)(iVar5 + 6) << 2 | (short)(ushort)*(byte *)(iVar5 + 7) >> 6) - 0x200;
        *(undefined1 *)(iVar2 + 0xd4) = *(undefined1 *)(iVar5 + 8);
        *(undefined1 *)(iVar2 + 0xd5) = *(undefined1 *)(iVar5 + 9);
        *(ushort *)(iVar2 + 0xca) = *(ushort *)(iVar5 + 10) ^ 0xffff;
      }
      else if (bVar1 < 2) {
        if (bVar1 != 0) {
          iVar2 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
          unaff_r29 = iVar2 + 0xa0;
          *(ushort *)(iVar2 + 0xcc) = (*(byte *)(iVar5 + 3) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar2 + 0xce) = (*(byte *)(iVar5 + 4) & 0x3f) * 0x10 + -0x200;
          *(ushort *)(iVar2 + 0xd0) =
               ((ushort)((int)(uint)*(byte *)(iVar5 + 5) >> 7) |
               *(byte *)(iVar5 + 3) >> 3 & 0x18 | *(byte *)(iVar5 + 4) >> 5 & 6) * 0x20 + -0x200;
          *(ushort *)(iVar2 + 0xd2) = (*(byte *)(iVar5 + 5) & 0x1f) * 0x20 + -0x200;
          *(char *)(iVar2 + 0xd4) =
               (char)(((int)(uint)*(byte *)(iVar5 + 5) >> 2 & 0x18U |
                      (int)(uint)*(byte *)(iVar5 + 6) >> 5) << 3);
          *(char *)(iVar2 + 0xd5) = *(char *)(iVar5 + 6) << 3;
          *(ushort *)(iVar2 + 0xca) = *(ushort *)(iVar5 + 7) ^ 0xffff;
        }
      }
      else if (bVar1 < 4) {
        iVar2 = iVar9 + (uint)*(byte *)(iVar9 + 0x8c8) * 0x60;
        unaff_r29 = iVar2 + 0xa0;
        *(ushort *)(iVar2 + 0xcc) = (ushort)*(byte *)(iVar5 + 3) * 4 + -0x200;
        *(ushort *)(iVar2 + 0xd0) = (ushort)*(byte *)(iVar5 + 4) * 4 + -0x200;
        *(ushort *)(iVar2 + 0xce) = (ushort)*(byte *)(iVar5 + 5) * 4 + -0x200;
        *(ushort *)(iVar2 + 0xd2) = (ushort)*(byte *)(iVar5 + 6) * 4 + -0x200;
        *(undefined1 *)(iVar2 + 0xd4) = *(undefined1 *)(iVar5 + 7);
        *(undefined1 *)(iVar2 + 0xd5) = *(undefined1 *)(iVar5 + 8);
        *(ushort *)(iVar2 + 0xca) = *(ushort *)(iVar5 + 9) ^ 0xffff;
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
      sVar4 = *(short *)(unaff_r29 + 0x2e) - *(short *)(iVar9 + 0x888);
      if (sVar7 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x2c) = 0xfe00;
      }
      else if (sVar7 < 0x200) {
        *(short *)(unaff_r29 + 0x2c) = sVar7;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x2c) = 0x1ff;
      }
      if (sVar4 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x2e) = 0xfe00;
      }
      else if (sVar4 < 0x200) {
        *(short *)(unaff_r29 + 0x2e) = sVar4;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x2e) = 0x1ff;
      }
      sVar7 = *(short *)(unaff_r29 + 0x30) - *(short *)(iVar9 + 0x88e);
      sVar4 = *(short *)(unaff_r29 + 0x32) - *(short *)(iVar9 + 0x894);
      if (sVar7 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x30) = 0xfe00;
      }
      else if (sVar7 < 0x200) {
        *(short *)(unaff_r29 + 0x30) = sVar7;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x30) = 0x1ff;
      }
      if (sVar4 < -0x200) {
        *(undefined2 *)(unaff_r29 + 0x32) = 0xfe00;
      }
      else if (sVar4 < 0x200) {
        *(short *)(unaff_r29 + 0x32) = sVar4;
      }
      else {
        *(undefined2 *)(unaff_r29 + 0x32) = 0x1ff;
      }
      sVar7 = (ushort)*(byte *)(unaff_r29 + 0x34) - (ushort)*(byte *)(iVar9 + 0x89a);
      sVar4 = (ushort)*(byte *)(unaff_r29 + 0x35) - (ushort)*(byte *)(iVar9 + 0x89b);
      if (sVar7 < 0) {
        *(undefined1 *)(unaff_r29 + 0x34) = 0;
      }
      else {
        *(char *)(unaff_r29 + 0x34) = (char)sVar7;
      }
      if (sVar4 < 0) {
        *(undefined1 *)(unaff_r29 + 0x35) = 0;
      }
      else {
        *(char *)(unaff_r29 + 0x35) = (char)sVar4;
      }
      if ((&DAT_80571b14)[uVar3] != '\0') {
        *(undefined2 *)(unaff_r29 + 0x30) = 0;
        *(undefined2 *)(unaff_r29 + 0x32) = 0;
        *(undefined1 *)(unaff_r29 + 0x34) = 0;
        *(undefined1 *)(unaff_r29 + 0x35) = 0;
      }
    }
    iVar2 = FUN_802592d8(-0x7faf0f68,-0x7fc701f8,8);
    if ((iVar2 == 0) && (*(char *)(iVar6 + 0xc9) == '\0')) {
      *(undefined1 *)(iVar6 + 0xc9) = 0xf9;
    }
  }
  uVar3 = countLeadingZeros((uint)*(byte *)(iVar9 + 0x8c8));
  *(char *)(iVar9 + 0x8c8) = (char)(uVar3 >> 5);
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}
