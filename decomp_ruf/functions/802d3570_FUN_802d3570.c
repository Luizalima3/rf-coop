// ===== 802d3570 FUN_802d3570 =====

void FUN_802d3570(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar19;
  double dVar20;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined8 uVar21;
  
  uVar21 = FUN_802559f8();
  puVar6 = (undefined4 *)((ulonglong)uVar21 >> 0x20);
  iVar11 = (int)uVar21;
  FUN_802d09d8(puVar6,iVar11);
  *puVar6 = &PTR_PTR_80399f94;
  FUN_80255624((int)(puVar6 + 0x39),&LAB_802cd8c0,FUN_802cb69c,4,4);
  FUN_802cb7b0((undefined1 *)(puVar6 + 0x3d));
  dVar20 = (double)*(float *)(iVar11 + 0x4c);
  iVar17 = iVar11 + *(int *)(iVar11 + 0x60);
  uVar13 = *(undefined4 *)(iVar11 + *(int *)(iVar11 + 0x60));
  uVar15 = (uint)*(byte *)(iVar17 + 0x12);
  fVar2 = *(float *)(iVar11 + 0x50);
  dVar19 = (double)fVar2;
  uVar9 = *(undefined4 *)(iVar11 + 0x54);
  uVar3 = *(undefined4 *)(iVar11 + 0x58);
  uVar12 = *(undefined4 *)(iVar17 + 4);
  uVar7 = *(undefined4 *)(iVar17 + 8);
  uVar4 = *(undefined4 *)(iVar17 + 0xc);
  iVar14 = param_3[2];
  puVar6[0x35] = *(float *)(iVar11 + 0x4c);
  puVar6[0x36] = fVar2;
  puVar6[0x37] = uVar9;
  puVar6[0x38] = uVar3;
  puVar6[0x39] = uVar13;
  puVar6[0x3a] = uVar12;
  puVar6[0x3b] = uVar7;
  puVar6[0x3c] = uVar4;
  if (uVar15 != 0) {
    uVar16 = 8;
    if (uVar15 < 9) {
      uVar16 = uVar15;
    }
    FUN_802cb814((byte *)(puVar6 + 0x3d),uVar16);
    if (*(char *)(puVar6 + 0x3d) != '\0') {
      FUN_802cb994((int)(puVar6 + 0x3d),(undefined4 *)(iVar17 + 0x14),uVar16);
    }
  }
  iVar8 = FUN_8026d490(DAT_805474e0);
  if (iVar8 != 0) {
    uVar9 = FUN_802cd8cc(extraout_f1,dVar19,dVar20,in_f4,in_f5,in_f6,in_f7,in_f8,iVar8,
                         param_3[2] + *(int *)(iVar14 + 0xc + (uint)*(ushort *)(iVar17 + 0x10) * 4),
                         param_3);
    puVar6[10] = uVar9;
  }
  cVar1 = *(char *)(iVar11 + 0x5c);
  *(undefined1 *)(puVar6 + 0x40) = 0;
  puVar6[0x3f] = 0;
  if (cVar1 != '\0') {
    iVar17 = FUN_8026d490(DAT_805474e0);
    puVar6[0x3f] = iVar17;
    if (iVar17 != 0) {
      iVar17 = *(int *)(iVar11 + 100);
      iVar8 = 0;
      *(undefined1 *)(puVar6 + 0x40) = *(undefined1 *)(iVar11 + 0x5c);
      piVar18 = (int *)(iVar11 + iVar17);
      for (iVar17 = 0; iVar17 < (int)(uint)*(byte *)(puVar6 + 0x40); iVar17 = iVar17 + 1) {
        iVar5 = *piVar18;
        *(undefined1 *)(puVar6[0x3f] + iVar8) = *(undefined1 *)((ushort *)(iVar11 + iVar5) + 1);
        *(undefined4 *)(puVar6[0x3f] + iVar8 + 4) = 0;
        iVar10 = FUN_8026d490(DAT_805474e0);
        if (iVar10 != 0) {
          uVar9 = FUN_802cd8cc(extraout_f1_00,dVar19,dVar20,in_f4,in_f5,in_f6,in_f7,in_f8,iVar10,
                               param_3[2] +
                               *(int *)(iVar14 + 0xc + (uint)*(ushort *)(iVar11 + iVar5) * 4),
                               param_3);
          *(undefined4 *)(puVar6[0x3f] + iVar8 + 4) = uVar9;
        }
        piVar18 = piVar18 + 1;
        iVar8 = iVar8 + 8;
      }
    }
  }
  FUN_80255a44();
  return;
}
