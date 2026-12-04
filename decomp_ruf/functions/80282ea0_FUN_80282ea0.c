// ===== 80282ea0 FUN_80282ea0 =====

void FUN_80282ea0(void)

{
  byte bVar1;
  double dVar2;
  float fVar3;
  int iVar4;
  ushort uVar6;
  uint uVar5;
  ushort uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ushort *puVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_80255a0c();
  uVar9 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar10 = (int)uVar15;
  iVar13 = (&DAT_8050b950)[uVar9 & 0xff];
  iVar11 = iVar13 + (uint)*(byte *)(iVar13 + 0x8c8) * 0x60;
  puVar12 = (ushort *)(iVar11 + 0xa0);
  if (((&DAT_80571b08)[uVar9] == '\0') && ((&DAT_80571b0c)[uVar9] == '\0')) {
    iVar14 = 2;
    iVar4 = 0;
    do {
      *(undefined1 *)((int)puVar12 + iVar4) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 1) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 2) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 3) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 4) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 5) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 6) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 7) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 8) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 9) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 10) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0xb) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0xc) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0xd) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0xe) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0xf) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x10) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x11) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x12) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x13) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x14) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x15) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x16) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x17) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x18) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x19) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1a) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1b) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1c) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1d) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1e) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x1f) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x20) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x21) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x22) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x23) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x24) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x25) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x26) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x27) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x28) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x29) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2a) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2b) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2c) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2d) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2e) = 0;
      *(undefined1 *)((int)puVar12 + iVar4 + 0x2f) = 0;
      iVar14 = iVar14 + -1;
      iVar4 = iVar4 + 0x30;
    } while (iVar14 != 0);
  }
  *puVar12 = CONCAT11(*(undefined1 *)(iVar10 + 2),*(undefined1 *)(iVar10 + 1)) & 0x9f1f;
  iVar4 = *(int *)(iVar13 + 0x8b8);
  if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 9)) {
    *(undefined1 *)(iVar11 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar11 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar11 + 200) = *(undefined1 *)(iVar13 + 0x8c1);
  *(undefined4 *)(iVar13 + 0x848) = 0;
  *(ushort *)(iVar11 + 0xa2) =
       ((ushort)*(byte *)(iVar10 + 3) << 2 | *(byte *)(iVar10 + 1) >> 6 & 2) -
       *(short *)(iVar13 + 0x874);
  *(ushort *)(iVar11 + 0xa6) =
       *(ushort *)(iVar11 + 0xa6) |
       (*(byte *)(iVar10 + 2) & 0x1fe0) << 3 | (*(byte *)(iVar10 + 1) & 0x60) << 1;
  *(ushort *)(iVar11 + 0xa8) = (ushort)*(byte *)(iVar10 + 4) | (*(byte *)(iVar10 + 6) & 0x30) << 4;
  *(ushort *)(iVar11 + 0xaa) =
       0x2ff - ((ushort)*(byte *)(iVar10 + 5) | (*(byte *)(iVar10 + 6) & 0xc0) << 2);
  *(short *)(iVar11 + 0xd2) = *(short *)(iVar10 + 0xb) << 6;
  *(byte *)(iVar11 + 0xd4) = *(byte *)(iVar10 + 6) & 0xf;
  bVar1 = *(byte *)(iVar10 + 7);
  *(ushort *)(iVar11 + 0xca) =
       (ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  bVar1 = *(byte *)(iVar10 + 8);
  *(ushort *)(iVar11 + 0xcc) =
       (ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  fVar3 = FLOAT_80577320;
  dVar2 = DOUBLE_80577318;
  bVar1 = *(byte *)(iVar10 + 9);
  uVar6 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar11 + 0xce) = uVar6;
  bVar1 = *(byte *)(iVar10 + 10);
  *(short *)(iVar11 + 0xca) = *(short *)(iVar11 + 0xca) << 3;
  *(short *)(iVar11 + 0xcc) = *(short *)(iVar11 + 0xcc) * -8 + 0x2ff;
  *(ushort *)(iVar11 + 0xce) = uVar6 << 3;
  *(ushort *)(iVar11 + 0xd0) =
       ((ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf)) * -8 + 0x2ff;
  uVar5 = (int)*(char *)(iVar11 + 0xd4) ^ 0x80000000;
  uVar5 = (uint)(fVar3 * (float)((double)CONCAT44(0x43300000,uVar5) - dVar2) *
                         (float)((double)CONCAT44(0x43300000,uVar5) - dVar2));
  *(short *)(iVar11 + 0xac) = (short)uVar5;
  if ((((uVar5 & 0xffff) == 0) || (*(short *)(iVar11 + 0xa8) == 0x3ff)) ||
     ((*(short *)(iVar11 + 0xaa) == 0x2ff || (*(char *)(iVar11 + 0xd4) == '\x0f')))) {
    *(undefined2 *)(iVar11 + 0xa8) = 0;
    *(undefined2 *)(iVar11 + 0xaa) = 0x2ff;
    *(undefined2 *)(iVar11 + 0xac) = 0;
    *(undefined2 *)(iVar11 + 0xd2) = 0;
    *(undefined1 *)(iVar11 + 0xd4) = 0;
  }
  dVar2 = DOUBLE_80577318;
  *(undefined1 *)(iVar11 + 0xae) = 0;
  fVar3 = FLOAT_80577320;
  *(ushort *)(iVar11 + 0xb0) =
       (ushort)*(byte *)(iVar10 + 0xd) | (*(byte *)(iVar10 + 0xf) & 0x30) << 4;
  *(ushort *)(iVar11 + 0xb2) =
       0x2ff - ((ushort)*(byte *)(iVar10 + 0xe) | (*(byte *)(iVar10 + 0xf) & 0xc0) << 2);
  *(short *)(iVar11 + 0xde) = *(short *)(iVar10 + 0x14) << 6;
  uVar5 = *(byte *)(iVar10 + 0xf) & 0xf;
  *(char *)(iVar11 + 0xe0) = (char)uVar5;
  uVar5 = uVar5 ^ 0x80000000;
  bVar1 = *(byte *)(iVar10 + 0x10);
  uVar6 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar11 + 0xd6) = uVar6;
  bVar1 = *(byte *)(iVar10 + 0x11);
  uVar5 = (uint)(fVar3 * (float)((double)CONCAT44(0x43300000,uVar5) - dVar2) *
                         (float)((double)CONCAT44(0x43300000,uVar5) - dVar2));
  uVar7 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar11 + 0xd8) = uVar7;
  bVar1 = *(byte *)(iVar10 + 0x12);
  uVar8 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar11 + 0xda) = uVar8;
  bVar1 = *(byte *)(iVar10 + 0x13);
  *(ushort *)(iVar11 + 0xd6) = uVar6 << 3;
  *(ushort *)(iVar11 + 0xd8) = uVar7 * -8 + 0x2ff;
  *(ushort *)(iVar11 + 0xda) = uVar8 << 3;
  *(ushort *)(iVar11 + 0xdc) =
       ((ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf)) * -8 + 0x2ff;
  *(short *)(iVar11 + 0xb4) = (short)uVar5;
  if ((((uVar5 & 0xffff) == 0) || (*(short *)(iVar11 + 0xb0) == 0x3ff)) ||
     ((*(short *)(iVar11 + 0xb2) == 0x2ff || (*(char *)(iVar11 + 0xe0) == '\x0f')))) {
    *(undefined2 *)(iVar11 + 0xb0) = 0;
    *(undefined2 *)(iVar11 + 0xb2) = 0x2ff;
    *(undefined2 *)(iVar11 + 0xb4) = 0;
    *(undefined2 *)(iVar11 + 0xde) = 0;
    *(undefined1 *)(iVar11 + 0xe0) = 0;
  }
  *(undefined1 *)(iVar11 + 0xb6) = 1;
  FUN_8022c2b0();
  (&DAT_80571b08)[uVar9] = 1;
  if ((&DAT_80571b0c)[uVar9] != '\0') {
    *(short *)(iVar11 + 0xa6) = *(short *)(iVar11 + 0xa6) - *(short *)(iVar13 + 0x878);
    uVar5 = countLeadingZeros((uint)*(byte *)(iVar13 + 0x8c8));
    *(char *)(iVar13 + 0x8c8) = (char)(uVar5 >> 5);
    (&DAT_80571b0c)[uVar9] = 0;
    (&DAT_80571b08)[uVar9] = 0;
  }
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
