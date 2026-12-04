// ===== 8005e340 FUN_8005e340 =====

undefined4 FUN_8005e340(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 in_r9;
  undefined4 in_r10;
  double dVar11;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar12;
  undefined8 extraout_f1_01;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  undefined2 uStack_38;
  ushort local_36;
  undefined *local_34 [3];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_800b8708(-0x7fb79258);
  if (DAT_805706d0 == 7) {
    pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_24 = FLOAT_805724dc;
    local_28 = *pfVar4;
    iVar2 = DAT_805710e0 * 0x6d0;
    local_18 = pfVar4[1] + FLOAT_805724d8;
    local_14 = pfVar4[2];
    *(float *)(&DAT_803d1a08 + iVar2) = local_28;
    dVar11 = (double)FLOAT_805724e0;
    dVar15 = (double)local_14;
    *(float *)(&DAT_803d1a0c + iVar2) = local_18;
    local_24 = local_18 + local_24;
    dVar14 = (double)local_24;
    *(float *)(&DAT_803d1a10 + iVar2) = local_14;
    dVar13 = (double)local_14;
    *(float *)(&DAT_803d19fc + iVar2) = local_28;
    local_20 = (float)(dVar13 + dVar11);
    *(float *)(&DAT_803d1a00 + iVar2) = local_24;
    *(float *)(&DAT_803d1a04 + iVar2) = local_20;
    local_1c = local_28;
    FUN_802343a4(&local_28,&local_1c,&local_28);
    dVar11 = FUN_80234440(&local_28);
    local_34[2] = (undefined *)DAT_80336630;
    puVar6 = (undefined4 *)DAT_8033662c;
    puVar8 = DAT_80336628;
    iVar10 = DAT_805710e0 * 0x6d0;
    bVar1 = false;
    puVar9 = &DAT_803d18c8 + iVar10;
    local_34[0] = DAT_80336628;
    *(float *)(&DAT_803d1aa0 + iVar10) = (float)dVar11;
    local_34[1] = (undefined *)puVar6;
    iVar2 = FUN_80198e84(dVar11,dVar13,dVar14,dVar15,in_f5,in_f6,in_f7,in_f8,&local_36,&uStack_38,
                         puVar6,puVar8,puVar9,iVar10,in_r9,in_r10);
    uVar12 = extraout_f1;
    if (iVar2 == 0) {
      if (DAT_8057117c == 3) {
        iVar2 = FUN_8014d9a4(0x2011);
        puVar8 = &DAT_8046d8c8;
        puVar7 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
        do {
          if (puVar7 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
            uVar12 = extraout_f1_00;
            goto LAB_8005e740;
          }
          puVar6 = (undefined4 *)*puVar7;
          piVar5 = (int *)puVar7[2];
          puVar7 = puVar6;
        } while ((local_34[iVar2 + -1] != (undefined *)piVar5[0x21]) || (-1 < piVar5[0x20]));
        uVar12 = (**(code **)(*piVar5 + 0x4c))(piVar5,0);
      }
    }
    else if (iVar2 == 5) {
      FUN_800b872c(-0x7fb79258);
      puVar6 = (undefined4 *)0x0;
      DAT_8057118c = DAT_8057118c | 0x200;
      FUN_800bf1d4((double)FLOAT_805724cc,DAT_804863d8,1,0);
      if (DAT_8049908c == 0) {
        uVar3 = (uint)DAT_8049908a + (uint)local_36 * -5;
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        DAT_8049908a = (ushort)uVar3;
        if (0xfffe < (uVar3 & 0xffff)) {
          DAT_8049908a = 0xffff;
        }
      }
      else {
        uVar3 = (uint)DAT_8049908c - (uint)local_36;
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        DAT_8049908c = (ushort)uVar3;
        if (9999 < (uVar3 & 0xffff)) {
          DAT_8049908c = 10000;
        }
      }
      FUN_80198e9c();
      *(undefined4 *)(param_1 + 0xc) = 1;
      FUN_800c6440(DAT_804863d8,0);
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),2);
      uVar3 = 0;
      do {
        uVar12 = FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x14);
      bVar1 = true;
      if (DAT_8057117c == 3) {
        iVar2 = FUN_8014d9a4(0x2011);
        puVar7 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
        do {
          if (puVar7 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)0x0;
            uVar12 = extraout_f1_01;
            goto LAB_8005e740;
          }
          puVar6 = (undefined4 *)*puVar7;
          piVar5 = (int *)puVar7[2];
          puVar7 = puVar6;
        } while (local_34[iVar2 + -1] != (undefined *)piVar5[0x21]);
        uVar12 = (**(code **)(*piVar5 + 0x4c))(piVar5,1);
      }
    }
    else if (iVar2 == 3) {
      uVar12 = FUN_801a06a0();
    }
    else if (iVar2 == 2) {
      iVar2 = FUN_80198eb8();
      if (iVar2 == 0) {
        puVar6 = (undefined4 *)0x0;
        puVar8 = (undefined *)0x0;
        uVar12 = (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_805724cc,DAT_804863d8,0x5e);
      }
      else if ((-1 < iVar2) && (iVar2 < 3)) {
        puVar6 = (undefined4 *)0x0;
        puVar8 = (undefined *)0x0;
        uVar12 = (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_805724cc,DAT_804863d8,0x5d);
      }
    }
LAB_8005e740:
    if (bVar1) {
      FUN_8005df40(uVar12,dVar13,dVar14,dVar15,in_f5,in_f6,in_f7,in_f8,param_1,0xfffffff8,puVar6,
                   puVar8,puVar9,iVar10,in_r9,in_r10);
      FUN_8005df48(param_1,0xffffffff);
    }
    else {
      FUN_8005df40(uVar12,dVar13,dVar14,dVar15,in_f5,in_f6,in_f7,in_f8,param_1,0xffffffff,puVar6,
                   puVar8,puVar9,iVar10,in_r9,in_r10);
      FUN_8005df48(param_1,0xffffffff);
    }
  }
  return 1;
}
