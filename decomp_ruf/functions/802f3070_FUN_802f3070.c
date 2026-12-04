// ===== 802f3070 FUN_802f3070 =====

void FUN_802f3070(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  int *piVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  short local_78;
  short local_76;
  undefined2 local_74;
  short local_72;
  undefined2 local_70;
  short local_6e;
  undefined2 local_6c;
  short local_6a;
  undefined2 local_68;
  short local_66;
  undefined2 local_64;
  short local_62;
  undefined2 local_60;
  short local_5e;
  undefined2 local_5c;
  short local_5a;
  undefined2 local_58;
  short local_56;
  undefined2 local_54;
  short local_52;
  undefined2 local_50;
  short local_4e;
  undefined2 local_4c;
  short local_4a;
  
  uVar26 = FUN_802559e0();
  piVar12 = (int *)((ulonglong)uVar26 >> 0x20);
  puVar13 = (ushort *)uVar26;
  FUN_8022c2b0();
  if (*piVar12 == 0) {
    FUN_8022c2d8();
  }
  else {
    if ((*(char *)(piVar12 + 7) != '\0') || (*(short *)(*piVar12 + 0x38) != 1)) {
      uVar1 = puVar13[1];
      uVar2 = puVar13[2];
      uVar3 = puVar13[3];
      uVar4 = puVar13[4];
      uVar5 = puVar13[5];
      uVar6 = puVar13[6];
      uVar7 = puVar13[7];
      uVar8 = puVar13[8];
      uVar9 = puVar13[9];
      uVar10 = puVar13[10];
      uVar11 = puVar13[0xb];
      *(ushort *)((int)piVar12 + 0x1e) = *puVar13;
      *(ushort *)(piVar12 + 8) = uVar1;
      *(ushort *)((int)piVar12 + 0x22) = uVar2;
      *(ushort *)(piVar12 + 9) = uVar3;
      *(ushort *)((int)piVar12 + 0x26) = uVar4;
      *(ushort *)(piVar12 + 10) = uVar5;
      *(ushort *)((int)piVar12 + 0x2a) = uVar6;
      *(ushort *)(piVar12 + 0xb) = uVar7;
      *(ushort *)((int)piVar12 + 0x2e) = uVar8;
      *(ushort *)(piVar12 + 0xc) = uVar9;
      *(ushort *)((int)piVar12 + 0x32) = uVar10;
      *(ushort *)(piVar12 + 0xd) = uVar11;
      *(undefined1 *)(piVar12 + 7) = 0;
    }
    FUN_802f2e74((int)piVar12,(short *)puVar13);
    local_78 = *(short *)((int)piVar12 + 0x1e);
    local_74 = *(undefined2 *)(piVar12 + 8);
    local_58 = *(undefined2 *)((int)piVar12 + 0x22);
    local_70 = *(undefined2 *)(piVar12 + 9);
    local_6c = *(undefined2 *)((int)piVar12 + 0x26);
    local_54 = *(undefined2 *)(piVar12 + 10);
    local_68 = *(undefined2 *)((int)piVar12 + 0x2a);
    local_64 = *(undefined2 *)(piVar12 + 0xb);
    local_50 = *(undefined2 *)((int)piVar12 + 0x2e);
    local_60 = *(undefined2 *)(piVar12 + 0xc);
    local_5c = *(undefined2 *)((int)piVar12 + 0x32);
    local_4c = *(undefined2 *)(piVar12 + 0xd);
    if ((uint)*(ushort *)((int)piVar12 + 0x1e) == (uint)*puVar13) {
      iVar25 = 0;
    }
    else {
      iVar25 = (uint)*puVar13 - (uint)*(ushort *)((int)piVar12 + 0x1e);
      iVar25 = iVar25 / 0x60 + (iVar25 >> 0x1f);
      iVar25 = iVar25 - (iVar25 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 8) == (uint)puVar13[1]) {
      iVar24 = 0;
    }
    else {
      iVar24 = (uint)puVar13[1] - (uint)*(ushort *)(piVar12 + 8);
      iVar24 = iVar24 / 0x60 + (iVar24 >> 0x1f);
      iVar24 = iVar24 - (iVar24 >> 0x1f);
    }
    if ((uint)*(ushort *)((int)piVar12 + 0x22) == (uint)puVar13[2]) {
      iVar23 = 0;
    }
    else {
      iVar23 = (uint)puVar13[2] - (uint)*(ushort *)((int)piVar12 + 0x22);
      iVar23 = iVar23 / 0x60 + (iVar23 >> 0x1f);
      iVar23 = iVar23 - (iVar23 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 9) == (uint)puVar13[3]) {
      iVar22 = 0;
    }
    else {
      iVar22 = (uint)puVar13[3] - (uint)*(ushort *)(piVar12 + 9);
      iVar22 = iVar22 / 0x60 + (iVar22 >> 0x1f);
      iVar22 = iVar22 - (iVar22 >> 0x1f);
    }
    if ((uint)*(ushort *)((int)piVar12 + 0x26) == (uint)puVar13[4]) {
      iVar21 = 0;
    }
    else {
      iVar21 = (uint)puVar13[4] - (uint)*(ushort *)((int)piVar12 + 0x26);
      iVar21 = iVar21 / 0x60 + (iVar21 >> 0x1f);
      iVar21 = iVar21 - (iVar21 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 10) == (uint)puVar13[5]) {
      iVar20 = 0;
    }
    else {
      iVar20 = (uint)puVar13[5] - (uint)*(ushort *)(piVar12 + 10);
      iVar20 = iVar20 / 0x60 + (iVar20 >> 0x1f);
      iVar20 = iVar20 - (iVar20 >> 0x1f);
    }
    if ((uint)*(ushort *)((int)piVar12 + 0x2a) == (uint)puVar13[6]) {
      iVar19 = 0;
    }
    else {
      iVar19 = (uint)puVar13[6] - (uint)*(ushort *)((int)piVar12 + 0x2a);
      iVar19 = iVar19 / 0x60 + (iVar19 >> 0x1f);
      iVar19 = iVar19 - (iVar19 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 0xb) == (uint)puVar13[7]) {
      iVar18 = 0;
    }
    else {
      iVar18 = (uint)puVar13[7] - (uint)*(ushort *)(piVar12 + 0xb);
      iVar18 = iVar18 / 0x60 + (iVar18 >> 0x1f);
      iVar18 = iVar18 - (iVar18 >> 0x1f);
    }
    if ((uint)*(ushort *)((int)piVar12 + 0x2e) == (uint)puVar13[8]) {
      iVar17 = 0;
    }
    else {
      iVar17 = (uint)puVar13[8] - (uint)*(ushort *)((int)piVar12 + 0x2e);
      iVar17 = iVar17 / 0x60 + (iVar17 >> 0x1f);
      iVar17 = iVar17 - (iVar17 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 0xc) == (uint)puVar13[9]) {
      iVar16 = 0;
    }
    else {
      iVar16 = (uint)puVar13[9] - (uint)*(ushort *)(piVar12 + 0xc);
      iVar16 = iVar16 / 0x60 + (iVar16 >> 0x1f);
      iVar16 = iVar16 - (iVar16 >> 0x1f);
    }
    if ((uint)*(ushort *)((int)piVar12 + 0x32) == (uint)puVar13[10]) {
      iVar15 = 0;
    }
    else {
      iVar15 = (uint)puVar13[10] - (uint)*(ushort *)((int)piVar12 + 0x32);
      iVar15 = iVar15 / 0x60 + (iVar15 >> 0x1f);
      iVar15 = iVar15 - (iVar15 >> 0x1f);
    }
    if ((uint)*(ushort *)(piVar12 + 0xd) == (uint)puVar13[0xb]) {
      iVar14 = 0;
    }
    else {
      iVar14 = (uint)puVar13[0xb] - (uint)*(ushort *)(piVar12 + 0xd);
      iVar14 = iVar14 / 0x60 + (iVar14 >> 0x1f);
      iVar14 = iVar14 - (iVar14 >> 0x1f);
    }
    local_76 = (short)iVar25;
    local_72 = (short)iVar24;
    local_6e = (short)iVar22;
    local_6a = (short)iVar21;
    local_66 = (short)iVar19;
    local_62 = (short)iVar18;
    local_5e = (short)iVar16;
    local_5a = (short)iVar15;
    local_56 = (short)iVar23;
    local_52 = (short)iVar20;
    local_4e = (short)iVar17;
    local_4a = (short)iVar14;
    FUN_802f3ff0(piVar12,&local_78,0);
    if ((*puVar13 == 0) || (iVar25 == 0)) {
      *(ushort *)((int)piVar12 + 0x1e) = *puVar13;
    }
    else {
      *(short *)((int)piVar12 + 0x1e) = *(short *)((int)piVar12 + 0x1e) + (short)iVar25 * 0x60;
    }
    if ((puVar13[1] == 0) || (iVar24 == 0)) {
      *(ushort *)(piVar12 + 8) = puVar13[1];
    }
    else {
      *(short *)(piVar12 + 8) = *(short *)(piVar12 + 8) + (short)iVar24 * 0x60;
    }
    if ((puVar13[2] == 0) || (iVar23 == 0)) {
      *(ushort *)((int)piVar12 + 0x22) = puVar13[2];
    }
    else {
      *(short *)((int)piVar12 + 0x22) = *(short *)((int)piVar12 + 0x22) + (short)iVar23 * 0x60;
    }
    if ((puVar13[3] == 0) || (iVar22 == 0)) {
      *(ushort *)(piVar12 + 9) = puVar13[3];
    }
    else {
      *(short *)(piVar12 + 9) = *(short *)(piVar12 + 9) + (short)iVar22 * 0x60;
    }
    if ((puVar13[4] == 0) || (iVar21 == 0)) {
      *(ushort *)((int)piVar12 + 0x26) = puVar13[4];
    }
    else {
      *(short *)((int)piVar12 + 0x26) = *(short *)((int)piVar12 + 0x26) + (short)iVar21 * 0x60;
    }
    if ((puVar13[5] == 0) || (iVar20 == 0)) {
      *(ushort *)(piVar12 + 10) = puVar13[5];
    }
    else {
      *(short *)(piVar12 + 10) = *(short *)(piVar12 + 10) + (short)iVar20 * 0x60;
    }
    if ((puVar13[6] == 0) || (iVar19 == 0)) {
      *(ushort *)((int)piVar12 + 0x2a) = puVar13[6];
    }
    else {
      *(short *)((int)piVar12 + 0x2a) = *(short *)((int)piVar12 + 0x2a) + (short)iVar19 * 0x60;
    }
    if ((puVar13[7] == 0) || (iVar18 == 0)) {
      *(ushort *)(piVar12 + 0xb) = puVar13[7];
    }
    else {
      *(short *)(piVar12 + 0xb) = *(short *)(piVar12 + 0xb) + (short)iVar18 * 0x60;
    }
    if ((puVar13[8] == 0) || (iVar17 == 0)) {
      *(ushort *)((int)piVar12 + 0x2e) = puVar13[8];
    }
    else {
      *(short *)((int)piVar12 + 0x2e) = *(short *)((int)piVar12 + 0x2e) + (short)iVar17 * 0x60;
    }
    if ((puVar13[9] == 0) || (iVar16 == 0)) {
      *(ushort *)(piVar12 + 0xc) = puVar13[9];
    }
    else {
      *(short *)(piVar12 + 0xc) = *(short *)(piVar12 + 0xc) + (short)iVar16 * 0x60;
    }
    if ((puVar13[10] == 0) || (iVar15 == 0)) {
      *(ushort *)((int)piVar12 + 0x32) = puVar13[10];
    }
    else {
      *(short *)((int)piVar12 + 0x32) = *(short *)((int)piVar12 + 0x32) + (short)iVar15 * 0x60;
    }
    if ((puVar13[0xb] == 0) || (iVar14 == 0)) {
      *(ushort *)(piVar12 + 0xd) = puVar13[0xb];
    }
    else {
      *(short *)(piVar12 + 0xd) = *(short *)(piVar12 + 0xd) + (short)iVar14 * 0x60;
    }
    FUN_8022c2d8();
  }
  FUN_80255a2c();
  return;
}
