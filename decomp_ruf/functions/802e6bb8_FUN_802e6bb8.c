// ===== 802e6bb8 FUN_802e6bb8 =====

void FUN_802e6bb8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  ushort uVar15;
  int iVar14;
  undefined8 extraout_f1;
  double dVar16;
  double dVar17;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined8 uVar18;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  
  uVar18 = FUN_80255a0c();
  piVar6 = (int *)((ulonglong)uVar18 >> 0x20);
  iVar12 = (int)uVar18;
  FUN_802e42a8(piVar6,iVar12);
  *piVar6 = (int)&DAT_8039cdc8;
  FUN_80255624((int)(piVar6 + 0x37),&LAB_802e6590,FUN_800fe97c,4,2);
  fVar3 = FLOAT_80577488;
  uVar15 = *(ushort *)(iVar12 + 0x4c) >> 1;
  piVar6[0x3a] = (int)FLOAT_80577488;
  piVar6[0x3b] = (int)fVar3;
  fVar3 = FLOAT_80577488;
  if (uVar15 != 0) {
    uVar15 = uVar15 - 1;
  }
  piVar6[0x36] = 0;
  *(undefined2 *)(piVar6 + 0x3f) = 0;
  *(undefined2 *)((int)piVar6 + 0xfe) = 0;
  piVar6[0x39] = 0;
  uVar5 = (*(byte *)(piVar6 + 0x40) / 3) * 3 + 1;
  piVar6[0x3a] = (int)fVar3;
  piVar6[0x3b] = (int)fVar3;
  piVar6[0x3c] = (int)fVar3;
  piVar6[0x3d] = (int)fVar3;
  piVar6[0x3e] = 0;
  *(char *)(piVar6 + 0x40) =
       (char)uVar5 + (char)((ulonglong)((longlong)(int)(uVar5 & 0xff) * 0x55555556) >> 0x20) * -3 +
       '\x03';
  FUN_8000443c((int)piVar6 + 0x101,0,1);
  if (uVar15 != 0) {
    (**(code **)(*piVar6 + 0x74))(piVar6,uVar15);
  }
  if ((1 < *(ushort *)(iVar12 + 0x4e)) && (piVar6[0x36] != 0)) {
    (**(code **)(*piVar6 + 0x80))
              (piVar6,iVar12 + *(int *)(iVar12 + 0x58),0,(*(ushort *)(iVar12 + 0x4e) >> 1) - 1);
  }
  bVar1 = *(byte *)(iVar12 + 0x55);
  iVar13 = *(int *)(iVar12 + 0x60);
  fVar3 = *(float *)(iVar12 + 100);
  dVar17 = (double)fVar3;
  fVar4 = *(float *)(iVar12 + 0x68);
  dVar16 = (double)fVar4;
  uVar2 = *(undefined1 *)(iVar12 + 0x54);
  iVar9 = *(int *)(iVar12 + 0x6c);
  iVar14 = *(int *)(iVar12 + 0x70);
  uVar15 = *(ushort *)(iVar12 + 0x52);
  iVar7 = param_3[1];
  piVar6[0x37] = *(int *)(iVar12 + 0x5c);
  piVar8 = (int *)param_3[3];
  piVar6[0x38] = iVar13;
  piVar6[0x3a] = (int)fVar3;
  piVar6[0x3b] = (int)fVar4;
  *(undefined1 *)(piVar6 + 0x40) = uVar2;
  *(byte *)((int)piVar6 + 0x101) = (bVar1 & 3) << 5 | *(byte *)((int)piVar6 + 0x101) & 0x9f;
  piVar6[0x3d] = iVar9;
  piVar6[0x3c] = iVar14;
  iVar14 = iVar7 + 0xc + *(int *)(iVar7 + 0xc + (uint)uVar15 * 8);
  iVar9 = (**(code **)(*piVar8 + 0x10))(piVar8,iVar14);
  if (iVar9 == 0) {
    piVar8 = (int *)(**(code **)(*(int *)param_3[3] + 0xc))((int *)param_3[3],0x666f6e74,iVar14,0);
    if (piVar8 != (int *)0x0) {
      puVar10 = (undefined4 *)FUN_8026d490(DAT_80571d40);
      if (puVar10 == (undefined4 *)0x0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = FUN_802e0738(puVar10);
      }
      if (piVar11 != (int *)0x0) {
        FUN_802e07cc(piVar11,piVar8);
        piVar6[0x39] = (int)piVar11;
        *(byte *)((int)piVar6 + 0x101) = *(byte *)((int)piVar6 + 0x101) | 0x80;
      }
    }
  }
  else {
    piVar6[0x39] = iVar9;
  }
  local_28 = param_3[2];
  local_30 = *param_3;
  local_2c = param_3[1];
  local_24 = param_3[3];
  iVar9 = local_28 + *(int *)(local_28 + (uint)*(ushort *)(iVar12 + 0x50) * 4 + 0xc);
  iVar12 = FUN_8026d490(DAT_80571d40);
  if (iVar12 == 0) {
    iVar12 = 0;
  }
  else {
    iVar12 = FUN_802ead38(extraout_f1,dVar16,dVar17,in_f4,in_f5,in_f6,in_f7,in_f8,iVar12,iVar9,
                          &local_30);
  }
  piVar6[10] = iVar12;
  FUN_80255a58();
  return;
}
