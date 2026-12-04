// ===== 80283484 FUN_80283484 =====

void FUN_80283484(uint param_1,int param_2)

{
  byte bVar1;
  double dVar2;
  float fVar3;
  int iVar4;
  ushort uVar6;
  uint uVar5;
  ushort uVar7;
  ushort uVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  
  iVar11 = (&DAT_8050b950)[param_1 & 0xff];
  iVar9 = iVar11 + (uint)*(byte *)(iVar11 + 0x8c8) * 0x60;
  puVar10 = (ushort *)(iVar9 + 0xa0);
  if (((&DAT_80571b08)[param_1] == '\0') && ((&DAT_80571b0c)[param_1] == '\0')) {
    iVar12 = 2;
    iVar4 = 0;
    do {
      *(undefined1 *)((int)puVar10 + iVar4) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 1) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 2) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 3) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 4) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 5) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 6) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 7) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 8) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 9) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 10) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0xb) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0xc) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0xd) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0xe) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0xf) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x10) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x11) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x12) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x13) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x14) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x15) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x16) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x17) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x18) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x19) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1a) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1b) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1c) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1d) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1e) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x1f) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x20) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x21) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x22) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x23) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x24) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x25) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x26) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x27) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x28) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x29) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2a) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2b) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2c) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2d) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2e) = 0;
      *(undefined1 *)((int)puVar10 + iVar4 + 0x2f) = 0;
      iVar12 = iVar12 + -1;
      iVar4 = iVar4 + 0x30;
    } while (iVar12 != 0);
  }
  *puVar10 = CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1)) & 0x9f1f;
  iVar4 = *(int *)(iVar11 + 0x8b8);
  if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 9)) {
    *(undefined1 *)(iVar9 + 0xc9) = 0;
  }
  else {
    *(undefined1 *)(iVar9 + 0xc9) = 0xfc;
  }
  *(undefined1 *)(iVar9 + 200) = *(undefined1 *)(iVar11 + 0x8c1);
  *(undefined4 *)(iVar11 + 0x848) = 0;
  *(ushort *)(iVar9 + 0xa4) =
       ((ushort)*(byte *)(param_2 + 3) << 2 | *(byte *)(param_2 + 1) >> 6 & 2) -
       *(short *)(iVar11 + 0x876);
  *(ushort *)(iVar9 + 0xa6) =
       *(ushort *)(iVar9 + 0xa6) |
       *(byte *)(param_2 + 2) >> 1 & 0x30 | *(byte *)(param_2 + 1) >> 3 & 0xc;
  *(ushort *)(iVar9 + 0xb8) = (ushort)*(byte *)(param_2 + 4) | (*(byte *)(param_2 + 6) & 0x30) << 4;
  *(ushort *)(iVar9 + 0xba) =
       0x2ff - ((ushort)*(byte *)(param_2 + 5) | (*(byte *)(param_2 + 6) & 0xc0) << 2);
  *(short *)(iVar9 + 0xea) = *(short *)(param_2 + 0xb) << 6;
  *(byte *)(iVar9 + 0xec) = *(byte *)(param_2 + 6) & 0xf;
  bVar1 = *(byte *)(param_2 + 7);
  *(ushort *)(iVar9 + 0xe2) =
       (ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  bVar1 = *(byte *)(param_2 + 8);
  *(ushort *)(iVar9 + 0xe4) =
       (ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  fVar3 = FLOAT_80577320;
  dVar2 = DOUBLE_80577318;
  bVar1 = *(byte *)(param_2 + 9);
  uVar6 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar9 + 0xe6) = uVar6;
  bVar1 = *(byte *)(param_2 + 10);
  *(short *)(iVar9 + 0xe2) = *(short *)(iVar9 + 0xe2) << 3;
  *(short *)(iVar9 + 0xe4) = *(short *)(iVar9 + 0xe4) * -8 + 0x2ff;
  *(ushort *)(iVar9 + 0xe6) = uVar6 << 3;
  *(ushort *)(iVar9 + 0xe8) =
       ((ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf)) * -8 + 0x2ff;
  uVar5 = (int)*(char *)(iVar9 + 0xec) ^ 0x80000000;
  uVar5 = (uint)(fVar3 * (float)((double)CONCAT44(0x43300000,uVar5) - dVar2) *
                         (float)((double)CONCAT44(0x43300000,uVar5) - dVar2));
  *(short *)(iVar9 + 0xbc) = (short)uVar5;
  if ((uVar5 & 0xffff) != 0) {
    if (*(short *)(iVar9 + 0xb8) != 0x3ff) {
      if (*(short *)(iVar9 + 0xba) != 0x2ff) {
        if (*(char *)(iVar9 + 0xec) != '\x0f') goto LAB_80283850;
      }
    }
  }
  *(undefined2 *)(iVar9 + 0xb8) = 0;
  *(undefined2 *)(iVar9 + 0xba) = 0x2ff;
  *(undefined2 *)(iVar9 + 0xbc) = 0;
  *(undefined2 *)(iVar9 + 0xea) = 0;
  *(undefined1 *)(iVar9 + 0xec) = 0;
LAB_80283850:
  dVar2 = DOUBLE_80577318;
  *(undefined1 *)(iVar9 + 0xbe) = 2;
  fVar3 = FLOAT_80577320;
  *(ushort *)(iVar9 + 0xc0) =
       (ushort)*(byte *)(param_2 + 0xd) | (*(byte *)(param_2 + 0xf) & 0x30) << 4;
  *(ushort *)(iVar9 + 0xc2) =
       0x2ff - ((ushort)*(byte *)(param_2 + 0xe) | (*(byte *)(param_2 + 0xf) & 0xc0) << 2);
  *(short *)(iVar9 + 0xf6) = *(short *)(param_2 + 0x14) << 6;
  uVar5 = *(byte *)(param_2 + 0xf) & 0xf;
  *(char *)(iVar9 + 0xf8) = (char)uVar5;
  uVar5 = uVar5 ^ 0x80000000;
  bVar1 = *(byte *)(param_2 + 0x10);
  uVar6 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar9 + 0xee) = uVar6;
  bVar1 = *(byte *)(param_2 + 0x11);
  uVar5 = (uint)(fVar3 * (float)((double)CONCAT44(0x43300000,uVar5) - dVar2) *
                         (float)((double)CONCAT44(0x43300000,uVar5) - dVar2));
  uVar7 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar9 + 0xf0) = uVar7;
  bVar1 = *(byte *)(param_2 + 0x12);
  uVar8 = (ushort)bVar1 &
          ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                    (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf);
  *(ushort *)(iVar9 + 0xf2) = uVar8;
  bVar1 = *(byte *)(param_2 + 0x13);
  *(ushort *)(iVar9 + 0xee) = uVar6 << 3;
  *(ushort *)(iVar9 + 0xf0) = uVar7 * -8 + 0x2ff;
  *(ushort *)(iVar9 + 0xf2) = uVar8 << 3;
  *(ushort *)(iVar9 + 0xf4) =
       ((ushort)bVar1 &
       ~((short)~((ushort)((uint)((char)bVar1 + 1) >> 0x10) |
                 (ushort)((uint)(-1 - (char)bVar1) >> 0x10)) >> 0xf)) * -8 + 0x2ff;
  *(short *)(iVar9 + 0xc4) = (short)uVar5;
  if ((((uVar5 & 0xffff) == 0) || (*(short *)(iVar9 + 0xc0) == 0x3ff)) ||
     ((*(short *)(iVar9 + 0xc2) == 0x2ff || (*(char *)(iVar9 + 0xf8) == '\x0f')))) {
    *(undefined2 *)(iVar9 + 0xc0) = 0;
    *(undefined2 *)(iVar9 + 0xc2) = 0x2ff;
    *(undefined2 *)(iVar9 + 0xc4) = 0;
    *(undefined2 *)(iVar9 + 0xf6) = 0;
    *(undefined1 *)(iVar9 + 0xf8) = 0;
  }
  *(undefined1 *)(iVar9 + 0xc6) = 3;
  FUN_8022c2b0();
  (&DAT_80571b0c)[param_1] = 1;
  if (((&DAT_80571b08)[param_1] != '\0') && ((&DAT_80571b0c)[param_1] != '\0')) {
    *(short *)(iVar9 + 0xa6) = *(short *)(iVar9 + 0xa6) - *(short *)(iVar11 + 0x878);
    uVar5 = countLeadingZeros((uint)*(byte *)(iVar11 + 0x8c8));
    *(char *)(iVar11 + 0x8c8) = (char)(uVar5 >> 5);
    (&DAT_80571b0c)[param_1] = 0;
    (&DAT_80571b08)[param_1] = 0;
  }
  FUN_8022c2d8();
  return;
}
