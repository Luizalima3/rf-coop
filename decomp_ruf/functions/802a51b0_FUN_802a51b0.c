// ===== 802a51b0 FUN_802a51b0 =====

void FUN_802a51b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,int param_13,
                 ushort *param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  bool bVar4;
  short sVar5;
  bool bVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  undefined8 extraout_f1;
  undefined8 uVar19;
  
  uVar19 = FUN_802559e4();
  iVar13 = (int)((ulonglong)uVar19 >> 0x20);
  iVar15 = (int)uVar19;
  iVar9 = iVar13 * 0x34;
  sVar16 = 0;
  bVar6 = false;
  if (((&DAT_80540629)[iVar9] & 0x20) != 0) {
    if (param_14 != (ushort *)0x0) {
      FUN_8028a35c((int)param_14);
    }
LAB_802a5434:
    FUN_80255a30();
    return;
  }
  if (iVar15 < 4) {
    if (iVar15 != 1) goto LAB_802a5434;
  }
  else {
    if (iVar15 == 10) {
      uVar1 = (&DAT_8054062e)[iVar13 * 0x1a];
      goto LAB_802a524c;
    }
    if (9 < iVar15) goto LAB_802a5434;
  }
  uVar1 = (&DAT_8054062c)[iVar13 * 0x1a];
LAB_802a524c:
  if (iVar15 == 9) {
    sVar16 = 1;
  }
  else if ((iVar15 == 4) && ((param_11 & 8) != 0)) {
    sVar16 = 2;
  }
  bVar3 = (byte)param_11;
  uVar7 = (undefined1)param_12;
  uVar8 = param_12 >> 8;
  iVar13 = param_13;
  puVar14 = param_14;
  uVar19 = extraout_f1;
  do {
    if ((param_14 == (ushort *)0x0) || (bVar6)) {
      puVar10 = (ushort *)FUN_8028a274(2);
      if (puVar10 == (ushort *)0x0) goto LAB_802a5434;
      puVar10[2] = 9;
      bVar4 = false;
      uVar17 = 0;
      bVar6 = false;
      uVar18 = 0;
    }
    else {
      uVar17 = (uint)param_14[1];
      if ((int)(*(ushort *)(&DAT_80540630 + iVar9) - 1) < (int)uVar17) {
        puVar10 = (ushort *)FUN_8028a274(2);
        if (puVar10 == (ushort *)0x0) goto LAB_802a5434;
        puVar10[2] = 9;
        bVar4 = true;
        uVar17 = (uint)param_14[1];
        uVar18 = *(ushort *)(&DAT_80540630 + iVar9) - 1 & 0xffff;
      }
      else {
        bVar4 = false;
        param_14[2] = param_14[2] - 1;
        uVar18 = uVar17;
        puVar10 = param_14;
      }
    }
    uVar2 = puVar10[2];
    *(byte *)((int)puVar10 + uVar2 + 8) = (byte)(iVar15 << 4) | bVar3 & 0xf;
    puVar11 = (undefined1 *)((int)puVar10 + uVar2 + 9);
    if ((iVar15 == 4) && (param_13 != 0)) {
      *puVar11 = (char)param_13;
      uVar18 = 1;
      uVar17 = 1;
    }
    sVar5 = (short)uVar18;
    if (bVar4) {
      param_11 = uVar18;
      uVar19 = FUN_80004338((uint)puVar11,(int)param_14 + param_14[2] + 8,uVar18);
      param_14[2] = param_14[2] + sVar5;
      param_14[1] = param_14[1] - sVar5;
    }
    else if (sVar16 == 1) {
      puVar11[uVar18] = uVar7;
    }
    else if (sVar16 == 2) {
      puVar11[uVar18] = uVar7;
      (puVar11 + uVar18)[1] = (char)uVar8;
    }
    puVar10[1] = sVar5 + sVar16 + 1;
    if ((((&DAT_80540629)[iVar9] & 0x20) != 0) ||
       (uVar12 = FUN_802a5e34(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (uint)uVar1,puVar10,param_11,param_12,iVar13,(uint)puVar14,param_15,
                              param_16), (uVar12 & 0xff) == 0)) goto LAB_802a5434;
    if ((uVar17 - uVar18 & 0xffff) == 0) {
      if (uVar18 == *(ushort *)(&DAT_80540630 + iVar9) - 1) {
        iVar15 = 0xb;
        bVar6 = true;
      }
    }
    else {
      iVar15 = 0xb;
    }
    if (((uVar17 - uVar18 & 0xffff) == 0) && (!bVar6)) goto LAB_802a5434;
  } while( true );
}
