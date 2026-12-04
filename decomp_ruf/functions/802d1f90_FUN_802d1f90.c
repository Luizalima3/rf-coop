// ===== 802d1f90 FUN_802d1f90 =====

void FUN_802d1f90(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 uVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  ushort uVar14;
  int iVar13;
  undefined8 extraout_f1;
  double dVar15;
  double dVar16;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined8 uVar17;
  
  uVar17 = FUN_80255a0c();
  piVar5 = (int *)((ulonglong)uVar17 >> 0x20);
  iVar11 = (int)uVar17;
  FUN_802d09d8(piVar5,iVar11);
  *piVar5 = (int)&PTR_PTR_80399eac;
  FUN_80255624((int)(piVar5 + 0x36),&LAB_802cd8c0,FUN_802cb69c,4,2);
  iVar8 = DAT_80348a80;
  uVar14 = *(ushort *)(iVar11 + 0x4c) >> 1;
  piVar5[0x39] = DAT_80348a80;
  piVar5[0x3a] = iVar8;
  iVar8 = DAT_80348a80;
  if (uVar14 != 0) {
    uVar14 = uVar14 - 1;
  }
  piVar5[0x35] = 0;
  *(undefined2 *)(piVar5 + 0x3e) = 0;
  *(undefined2 *)((int)piVar5 + 0xfa) = 0;
  piVar5[0x38] = 0;
  uVar4 = (*(byte *)(piVar5 + 0x3f) / 3) * 3 + 1;
  piVar5[0x39] = iVar8;
  piVar5[0x3a] = iVar8;
  piVar5[0x3b] = iVar8;
  piVar5[0x3c] = iVar8;
  piVar5[0x3d] = 0;
  *(char *)(piVar5 + 0x3f) =
       (char)uVar4 + (char)((ulonglong)((longlong)(int)(uVar4 & 0xff) * 0x55555556) >> 0x20) * -3 +
       '\x03';
  FUN_8000443c((int)piVar5 + 0xfd,0,1);
  if (uVar14 != 0) {
    (**(code **)(*piVar5 + 100))(piVar5,uVar14);
  }
  if ((1 < *(ushort *)(iVar11 + 0x4e)) && (piVar5[0x35] != 0)) {
    (**(code **)(*piVar5 + 0x70))
              (piVar5,iVar11 + *(int *)(iVar11 + 0x58),0,(*(ushort *)(iVar11 + 0x4e) >> 1) - 1);
  }
  iVar12 = *(int *)(iVar11 + 0x60);
  fVar2 = *(float *)(iVar11 + 100);
  dVar16 = (double)fVar2;
  fVar3 = *(float *)(iVar11 + 0x68);
  dVar15 = (double)fVar3;
  uVar1 = *(undefined1 *)(iVar11 + 0x54);
  iVar8 = *(int *)(iVar11 + 0x6c);
  iVar13 = *(int *)(iVar11 + 0x70);
  uVar14 = *(ushort *)(iVar11 + 0x52);
  iVar6 = param_3[1];
  piVar5[0x36] = *(int *)(iVar11 + 0x5c);
  piVar7 = (int *)param_3[3];
  piVar5[0x37] = iVar12;
  piVar5[0x39] = (int)fVar2;
  piVar5[0x3a] = (int)fVar3;
  *(undefined1 *)(piVar5 + 0x3f) = uVar1;
  piVar5[0x3c] = iVar8;
  piVar5[0x3b] = iVar13;
  iVar13 = iVar6 + 0xc + *(int *)(iVar6 + 0xc + (uint)uVar14 * 8);
  iVar8 = (**(code **)(*piVar7 + 0x10))(piVar7,iVar13);
  if (iVar8 == 0) {
    piVar7 = (int *)(**(code **)(*(int *)param_3[3] + 0xc))((int *)param_3[3],0x666f6e74,iVar13,0);
    if ((piVar7 != (int *)0x0) &&
       (puVar9 = (undefined4 *)FUN_8026d490(DAT_805474e0), puVar9 != (undefined4 *)0x0)) {
      piVar10 = FUN_802d7c18(puVar9);
      FUN_802d7cac(piVar10,piVar7);
      piVar5[0x38] = (int)piVar10;
      *(byte *)((int)piVar5 + 0xfd) = *(byte *)((int)piVar5 + 0xfd) | 0x80;
    }
  }
  else {
    piVar5[0x38] = iVar8;
  }
  iVar8 = FUN_8026d490(DAT_805474e0);
  if (iVar8 != 0) {
    iVar8 = FUN_802cd8cc(extraout_f1,dVar15,dVar16,in_f4,in_f5,in_f6,in_f7,in_f8,iVar8,
                         param_3[2] +
                         *(int *)(param_3[2] + (uint)*(ushort *)(iVar11 + 0x50) * 4 + 0xc),param_3);
    piVar5[10] = iVar8;
  }
  FUN_80255a58();
  return;
}
