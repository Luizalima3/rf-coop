// ===== 803089b4 FUN_803089b4 =====

void FUN_803089b4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,int param_7)

{
  undefined2 *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  ushort local_68 [52];
  
  uVar15 = FUN_802559dc();
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  piVar7 = (int *)uVar15;
  if (piVar7 != (int *)0x0) {
    for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 8))(piVar7); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)*puVar5) {
      if (puVar5 == &DAT_80571cf8) {
        bVar2 = true;
        goto LAB_80308a24;
      }
    }
    bVar2 = false;
LAB_80308a24:
    if (bVar2) {
      piVar6 = piVar7;
      goto LAB_80308a38;
    }
  }
  piVar6 = (int *)0x0;
LAB_80308a38:
  if (piVar6 != (int *)0x0) {
    piVar6[0x1a] = 1;
  }
  FUN_8022d56c((int *)&DAT_80563da0);
  FUN_8022770c(0x8055fda0,0x4000);
  iVar13 = 0;
  iVar14 = param_3 + (uint)*(ushort *)(iVar4 + 0xec);
  do {
    iVar8 = *(int *)(iVar4 + 0x82c);
    if (iVar8 <= iVar13) {
      if ((param_7 != 0) &&
         (uVar3 = countLeadingZeros(*(int *)(iVar4 + 0xdc) + -3), uVar3 >> 5 != 0)) {
        iVar13 = 0;
        iVar14 = 0;
        for (iVar9 = 0; (iVar9 < iVar8 && (iVar9 < 0x10)); iVar9 = iVar9 + 1) {
          puVar1 = (undefined2 *)((int)local_68 + iVar14);
          iVar14 = iVar14 + 2;
          *(undefined2 *)(iVar4 + iVar13 + 0x866) = *puVar1;
          iVar13 = iVar13 + 0x34;
        }
        *(undefined1 *)(iVar4 + 0x128) = 1;
      }
      if (*(char *)(iVar4 + 0x11f) == '\0') {
        iVar13 = *(int *)(iVar4 + 0x130) + -1;
        *(int *)(iVar4 + 0x130) = iVar13;
        if (iVar13 == 0) {
          *(undefined1 *)(iVar4 + 0x11f) = 1;
        }
      }
      FUN_8022d648((int *)&DAT_80563da0);
LAB_80308bfc:
      FUN_80255a28();
      return;
    }
    iVar8 = 2;
    if (*(int *)(iVar4 + 0x82c) < iVar13 + 2) {
      iVar8 = *(int *)(iVar4 + 0x82c) - iVar13;
    }
    iVar12 = param_5 * iVar8;
    (**(code **)(*piVar7 + 0x44))(piVar7,iVar14,0);
    iVar9 = (**(code **)(*piVar7 + 0x14))(piVar7,&DAT_8055fda0,iVar12);
    if (iVar9 != iVar12) {
      FUN_8022d648((int *)&DAT_80563da0);
      goto LAB_80308bfc;
    }
    iVar10 = iVar13 * 0x34;
    iVar9 = iVar13 << 1;
    for (iVar11 = 0; iVar11 < iVar8; iVar11 = iVar11 + 1) {
      if (param_7 != 0) {
        *(ushort *)((int)local_68 + iVar9) = (ushort)(byte)(&DAT_8055fda0)[param_5 * iVar11];
      }
      uVar3 = *(int *)(iVar4 + 0x138) * param_6 + *(int *)(iVar4 + iVar10 + 0x834);
      FUN_80004338(uVar3,(uint)(&DAT_8055fda0 + param_5 * iVar11),param_5);
      FUN_80227738(uVar3,param_5);
      iVar13 = iVar13 + 1;
      iVar10 = iVar10 + 0x34;
      iVar9 = iVar9 + 2;
    }
    iVar14 = iVar14 + iVar12;
  } while( true );
}
