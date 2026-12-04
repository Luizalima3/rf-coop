// ===== 8027425c FUN_8027425c =====

void FUN_8027425c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined **ppuVar6;
  ushort *puVar7;
  int iVar8;
  ushort *puVar9;
  undefined *puVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  undefined8 uVar14;
  
  uVar14 = FUN_802559f8();
  puVar4 = (undefined *)((ulonglong)uVar14 >> 0x20);
  iVar8 = (int)uVar14;
  ppuVar6 = &PTR_s_IPL_CB_8038f7f8;
  iVar13 = 1;
  if ((((DAT_80571abc <= puVar4) || (param_3 == 0)) || (0xfffe < DAT_80571ab8)) ||
     (DAT_80571ac0 == 0)) goto LAB_802744bc;
  if (iVar8 == 0xa0) {
    param_4 = 4;
  }
  else if (iVar8 < 0xa0) {
    if (iVar8 == 0x60) {
LAB_8027430c:
      param_4 = 1;
    }
    else if (iVar8 < 0x60) {
      if (((iVar8 != 0x40) || (param_4 == 0)) || (0x10000 < param_4)) goto LAB_802744bc;
      if (param_4 < 0x101) {
        iVar13 = 2;
      }
      else {
        iVar8 = 0x20;
        iVar13 = 3;
      }
    }
    else {
      if (iVar8 != 0x80) goto LAB_802744bc;
      param_4 = 2;
    }
  }
  else {
    if (iVar8 == 0xe0) goto LAB_8027430c;
    if ((0xdf < iVar8) || (iVar8 != 0xc0)) goto LAB_802744bc;
    param_4 = 8;
  }
  for (; (puVar10 = *ppuVar6, puVar10 != (undefined *)0x0 && (ppuVar6[1] != puVar4));
      ppuVar6 = ppuVar6 + 2) {
  }
  if (((puVar10 != (undefined *)0x0) &&
      (uVar5 = FUN_802550d4((int)puVar10), uVar2 = DAT_80571ab8, uVar5 < 0x21)) &&
     (iVar13 = iVar13 + param_4 + uVar5, iVar13 + 2U <= DAT_80571ab4)) {
    puVar7 = &DAT_80503926;
    uVar3 = (uint)DAT_80503926;
    puVar9 = &DAT_80503926 + DAT_80571ab8;
    FUN_802591b4((uint)(&DAT_80503922 + uVar3),(uint)(&DAT_80503920 + uVar3),
                 (&DAT_80503926)[DAT_80571ab8] - uVar3);
    do {
      *puVar7 = *puVar7 + 2;
      puVar7 = puVar7 + 1;
    } while (puVar7 <= puVar9);
    uVar1 = *puVar9;
    pbVar11 = &DAT_80503920 + uVar1;
    *pbVar11 = (byte)iVar8 | (char)uVar5 - 1U;
    FUN_80004338(uVar1 + 0x80503921,(uint)puVar10,uVar5);
    pbVar12 = pbVar11 + uVar5 + 1;
    if (iVar8 == 0x40) {
      *pbVar12 = (char)param_4 - 1;
      pbVar12 = pbVar11 + uVar5 + 2;
    }
    else if (iVar8 == 0x20) {
      *pbVar12 = (byte)(param_4 - 1 >> 8);
      pbVar11[uVar5 + 2] = (byte)(param_4 - 1);
      pbVar12 = pbVar11 + uVar5 + 3;
    }
    FUN_80004338((uint)pbVar12,param_3,param_4);
    DAT_80571ac5 = 1;
    uVar5 = DAT_80571ab8 + 1;
    *(short *)(&DAT_80503920 + (int)puVar4 * -2 + DAT_80571ac0) = (short)puVar9 + -0x3920;
    DAT_80571ab4 = DAT_80571ab4 - (iVar13 + 2);
    DAT_80571ab8 = uVar5;
    (&DAT_80503928)[uVar2] = *puVar9 + (short)iVar13;
    DAT_80503924 = (undefined2)uVar5;
  }
LAB_802744bc:
  FUN_80255a44();
  return;
}
