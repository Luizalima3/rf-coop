// ===== 80072d2c FUN_80072d2c =====

void FUN_80072d2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 *param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  bool bVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_802559fc();
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  puVar8 = (undefined4 *)uVar15;
  iVar13 = iVar4 * 0x34;
  if ((&DAT_804866fc)[iVar4 * 0xd] == 0) {
    if (iVar4 != 0x18) {
      iVar9 = 0;
      puVar11 = DAT_8046b7e4;
      do {
        if (puVar11 == (undefined4 *)0x0) goto LAB_80072dc0;
        piVar10 = puVar11 + 2;
        puVar11 = (undefined4 *)*puVar11;
      } while (*(int *)(*piVar10 + 0xac) != 0x4e);
      iVar9 = 1;
LAB_80072dc0:
      if (7U - (-iVar9 >> 0x1f) <= DAT_8046b7ec) goto LAB_80072f60;
    }
    uVar5 = FUN_8007dae8(iVar4);
    piVar10 = (int *)(&DAT_804863d8)[iVar4];
    if (piVar10[0x98] != 0) {
      iVar12 = piVar10[0x2b];
      (**(code **)(*piVar10 + 0x18))(piVar10);
      iVar9 = FUN_8007dad4(iVar12);
      FUN_80057c10((int *)&DAT_80469958,*(int *)(iVar9 + 8),0);
      iVar9 = FUN_8007dad4(iVar12);
      FUN_80058f78(-0x7fb95e00,*(int *)(iVar9 + 0xc),0);
    }
    uVar1 = puVar8[1];
    *(undefined4 *)(&DAT_80486700 + iVar13) = *puVar8;
    uVar2 = puVar8[2];
    *(undefined4 *)(&DAT_80486704 + iVar13) = uVar1;
    uVar1 = *param_11;
    *(undefined4 *)(&DAT_80486708 + iVar13) = uVar2;
    fVar3 = (float)param_11[1];
    dVar14 = (double)fVar3;
    *(undefined4 *)(&DAT_8048670c + iVar13) = uVar1;
    uVar1 = param_11[2];
    *(float *)(&DAT_80486710 + iVar13) = fVar3;
    *(undefined4 *)(&DAT_80486714 + iVar13) = uVar1;
    iVar9 = FUN_8007dad4(uVar5);
    puVar6 = (ushort *)FUN_8007d13c(*(int *)(iVar9 + 8));
    iVar9 = FUN_800580a0(dVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)&DAT_80469958,(uint)*puVar6,
                         (undefined4 *)(&DAT_804866e8 + iVar13),FUN_80073014,iVar4);
    if (iVar9 == 0) {
      (&DAT_804866fc)[iVar4 * 0xd] = 2;
    }
    else {
      (&DAT_804866fc)[iVar4 * 0xd] = 1;
      (&DAT_804866e4)[iVar4 * 0xd] = 1;
      iVar9 = FUN_8007dad4(uVar5);
      iVar9 = FUN_8007d13c(*(int *)(iVar9 + 8));
      bVar7 = FUN_800583c8(dVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fb966a8,(uint)*(ushort *)(iVar9 + 2),
                           (undefined4 *)(&DAT_804866f8 + iVar13),FUN_80073090,iVar4);
      if (bVar7) {
        (&DAT_804866f4)[iVar4 * 0xd] = 1;
        iVar9 = FUN_8007dad4(uVar5);
        bVar7 = FUN_80058dec(dVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             -0x7fb95e00,*(int *)(iVar9 + 0xc),
                             (undefined4 *)(&DAT_804866f0 + iVar13),FUN_8007310c,iVar4);
        if (bVar7) {
          (&DAT_804866ec)[iVar4 * 0xd] = 1;
        }
      }
    }
  }
  else if ((&DAT_804866fc)[iVar4 * 0xd] == 2) {
    FUN_800a4490(iVar4);
  }
LAB_80072f60:
  FUN_80255a48();
  return;
}
