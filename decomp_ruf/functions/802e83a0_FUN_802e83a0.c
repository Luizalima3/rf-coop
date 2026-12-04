// ===== 802e83a0 FUN_802e83a0 =====

void FUN_802e83a0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  float fVar2;
  undefined4 uVar3;
  ushort uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  uint uVar20;
  int *piVar21;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar22;
  double dVar23;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined8 uVar24;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  uVar24 = FUN_80255a00();
  puVar7 = (undefined4 *)((ulonglong)uVar24 >> 0x20);
  iVar13 = (int)uVar24;
  FUN_802e42a8(puVar7,iVar13);
  *puVar7 = &DAT_8039ce8c;
  FUN_80255624((int)(puVar7 + 0x3a),&LAB_802e6590,FUN_800fe97c,4,4);
  FUN_802ef3c0((undefined1 *)(puVar7 + 0x3e));
  puVar19 = (undefined4 *)(iVar13 + *(int *)(iVar13 + 0x60));
  uVar20 = 8;
  if (*(byte *)((int)puVar19 + 0x12) < 9) {
    uVar20 = (uint)*(byte *)((int)puVar19 + 0x12);
  }
  if (uVar20 != 0) {
    FUN_802ef424((byte *)(puVar7 + 0x3e),uVar20);
  }
  dVar23 = (double)*(float *)(iVar13 + 0x4c);
  fVar2 = *(float *)(iVar13 + 0x50);
  dVar22 = (double)fVar2;
  uVar10 = *(undefined4 *)(iVar13 + 0x54);
  uVar3 = *(undefined4 *)(iVar13 + 0x58);
  uVar15 = *puVar19;
  uVar14 = puVar19[1];
  uVar8 = puVar19[2];
  uVar6 = puVar19[3];
  iVar16 = param_3[2];
  puVar7[0x36] = *(float *)(iVar13 + 0x4c);
  puVar7[0x37] = fVar2;
  puVar7[0x38] = uVar10;
  puVar7[0x39] = uVar3;
  puVar7[0x3a] = uVar15;
  puVar7[0x3b] = uVar14;
  puVar7[0x3c] = uVar8;
  puVar7[0x3d] = uVar6;
  if ((uVar20 != 0) && (*(char *)(puVar7 + 0x3e) != '\0')) {
    FUN_802ef658((int)(puVar7 + 0x3e),puVar19 + 5,uVar20);
  }
  local_30 = param_3[2];
  local_38 = *param_3;
  local_34 = param_3[1];
  local_2c = param_3[3];
  iVar18 = local_30 + *(int *)(iVar16 + 0xc + (uint)*(ushort *)(puVar19 + 4) * 4);
  iVar9 = FUN_8026d490(DAT_80571d40);
  if (iVar9 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = FUN_802ead38(extraout_f1,dVar22,dVar23,in_f4,in_f5,in_f6,in_f7,in_f8,iVar9,iVar18,
                          &local_38);
  }
  bVar1 = *(byte *)(iVar13 + 0x5c);
  uVar20 = (uint)bVar1;
  puVar7[10] = uVar10;
  *(undefined1 *)(puVar7 + 0x41) = 0;
  puVar7[0x40] = 0;
  if (uVar20 != 0) {
    *(undefined1 *)(puVar7 + 0x41) = 0;
    puVar11 = (undefined1 *)FUN_8026d490(DAT_80571d40);
    puVar5 = puVar11;
    if (puVar11 == (undefined1 *)0x0) {
      puVar11 = (undefined1 *)0x0;
    }
    else {
      for (; uVar20 != 0; uVar20 = uVar20 - 1) {
        if (puVar5 != (undefined1 *)0x0) {
          *puVar5 = 0;
          *(undefined4 *)(puVar5 + 4) = 0;
        }
        puVar5 = puVar5 + 8;
      }
    }
    puVar7[0x40] = puVar11;
    if (puVar11 != (undefined1 *)0x0) {
      *(byte *)(puVar7 + 0x41) = bVar1;
    }
    iVar18 = 0;
    piVar21 = (int *)(iVar13 + *(int *)(iVar13 + 100));
    for (iVar9 = 0; iVar9 < (int)(uint)*(byte *)(puVar7 + 0x41); iVar9 = iVar9 + 1) {
      uVar4 = *(ushort *)(iVar13 + *piVar21);
      local_40 = param_3[2];
      *(undefined1 *)(puVar7[0x40] + iVar18) = *(undefined1 *)(iVar13 + *piVar21 + 2);
      local_48 = *param_3;
      local_44 = param_3[1];
      local_3c = param_3[3];
      iVar17 = local_40 + *(int *)(iVar16 + 0xc + (uint)uVar4 * 4);
      iVar12 = FUN_8026d490(DAT_80571d40);
      if (iVar12 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = FUN_802ead38(extraout_f1_00,dVar22,dVar23,in_f4,in_f5,in_f6,in_f7,in_f8,iVar12,
                              iVar17,&local_48);
      }
      piVar21 = piVar21 + 1;
      iVar12 = puVar7[0x40] + iVar18;
      iVar18 = iVar18 + 8;
      *(undefined4 *)(iVar12 + 4) = uVar10;
    }
  }
  FUN_80255a4c();
  return;
}
