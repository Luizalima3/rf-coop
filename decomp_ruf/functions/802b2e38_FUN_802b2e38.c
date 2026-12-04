// ===== 802b2e38 FUN_802b2e38 =====

void FUN_802b2e38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 param_11,int param_12,
                 int *param_13,undefined4 param_14,undefined4 param_15,int *param_16)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  undefined8 extraout_f1;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 in_stack_ffffffd8;
  
  uVar18 = FUN_802559fc();
  iVar2 = (int)((ulonglong)uVar18 >> 0x20);
  uVar4 = (uint)uVar18;
  piVar11 = (int *)&DAT_80541620;
  piVar12 = (int *)(uint)DAT_80542842;
  piVar16 = &DAT_80542844;
  for (uVar6 = 0; (int *)(uVar6 & 0xffff) < piVar12; uVar6 = uVar6 + 1) {
    if (*piVar16 == iVar2) {
      uVar6 = 0;
      piVar5 = piVar16;
      goto LAB_802b2ebc;
    }
    piVar16 = piVar16 + 0xa6;
  }
LAB_802b31b8:
  FUN_80255a48();
  return;
LAB_802b2ebc:
  piVar15 = piVar5 + 3;
  piVar10 = param_13;
  uVar17 = extraout_f1;
  if ((uint)*(ushort *)(piVar16 + 2) <= (uVar6 & 0xffff)) goto LAB_802b2ec8;
  if (*(ushort *)(piVar5 + 5) == uVar4) {
    uVar17 = FUN_802b3424(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    goto LAB_802b2ec8;
  }
  if (uVar4 < *(ushort *)(piVar5 + 5)) goto LAB_802b2ec8;
  uVar6 = uVar6 + 1;
  piVar5 = piVar15;
  goto LAB_802b2ebc;
LAB_802b2ec8:
  uVar7 = (uint)*(ushort *)(piVar16 + 2);
  if (uVar7 != 0x19) {
    uVar1 = uVar6 & 0xffff;
    if (uVar1 == uVar7) {
      piVar15 = piVar16 + uVar7 * 3 + 3;
    }
    else if (uVar1 < uVar7) {
      if (((8 < (uVar7 - uVar6 & 0xffff)) && (uVar1 <= uVar7)) &&
         (uVar3 = uVar6 + 8 & 0xffff, uVar1 = (uVar7 + 7) - uVar3 >> 3, uVar8 = uVar7, uVar3 < uVar7
         )) {
        do {
          piVar5 = piVar16 + (uVar8 & 0xffff) * 3;
          uVar3 = uVar8 + 0xffff & 0xffff;
          uVar7 = uVar8 - 8;
          piVar5[3] = *piVar5;
          piVar5[4] = piVar5[1];
          piVar5[5] = piVar5[2];
          iVar13 = piVar16[uVar3 * 3 + 1];
          *piVar5 = piVar16[uVar3 * 3];
          piVar14 = piVar16 + (uVar8 + 0xfffe & 0xffff) * 3;
          param_16 = piVar16 + (uVar8 + 0xfffd & 0xffff) * 3;
          piVar5[1] = iVar13;
          piVar5[2] = piVar16[uVar3 * 3 + 2];
          piVar12 = piVar16 + (uVar8 + 0xfffc & 0xffff) * 3;
          piVar11 = piVar16 + (uVar8 + 0xfffb & 0xffff) * 3;
          piVar10 = piVar16 + (uVar8 + 0xfffa & 0xffff) * 3;
          iVar13 = piVar14[1];
          piVar5[-3] = *piVar14;
          piVar5[-2] = iVar13;
          piVar9 = piVar16 + (uVar8 + 0xfff9 & 0xffff) * 3;
          piVar5[-1] = piVar14[2];
          iVar13 = param_16[1];
          piVar5[-6] = *param_16;
          piVar5[-5] = iVar13;
          piVar5[-4] = param_16[2];
          iVar13 = piVar12[1];
          piVar5[-9] = *piVar12;
          piVar5[-8] = iVar13;
          piVar5[-7] = piVar12[2];
          iVar13 = piVar11[1];
          piVar5[-0xc] = *piVar11;
          piVar5[-0xb] = iVar13;
          piVar5[-10] = piVar11[2];
          iVar13 = piVar10[1];
          piVar5[-0xf] = *piVar10;
          piVar5[-0xe] = iVar13;
          piVar5[-0xd] = piVar10[2];
          iVar13 = piVar9[1];
          piVar5[-0x12] = *piVar9;
          piVar5[-0x11] = iVar13;
          piVar5[-0x10] = piVar9[2];
          uVar1 = uVar1 - 1;
          uVar8 = uVar7;
        } while (uVar1 != 0);
      }
      iVar13 = (uVar7 & 0xffff) - (uVar6 & 0xffff);
      if ((uVar6 & 0xffff) < (uVar7 & 0xffff)) {
        do {
          uVar6 = uVar7 & 0xffff;
          uVar7 = uVar7 - 1;
          piVar16[uVar6 * 3 + 3] = piVar16[uVar6 * 3];
          piVar16[uVar6 * 3 + 4] = piVar16[uVar6 * 3 + 1];
          piVar16[uVar6 * 3 + 5] = piVar16[uVar6 * 3 + 2];
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
    }
    *(short *)(piVar16 + 2) = *(short *)(piVar16 + 2) + 1;
    *(short *)(piVar15 + 2) = (short)uVar18;
    *piVar15 = param_12;
    *(undefined1 *)((int)piVar15 + 10) = param_11;
    if (0x15d < (uint)(piVar16[1] + param_12)) {
      if (1 < DAT_80545c50) {
        FUN_8028cc84(uVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                     s_SDP_AddAttribute__attr_len__d_to_80397920,param_12,0x15e - piVar16[1],piVar10
                     ,piVar11,piVar12,param_16,in_stack_ffffffd8);
      }
      param_12 = 0x15e - piVar16[1];
      *(undefined1 *)((int)param_13 + param_12) = 0;
      *(undefined1 *)((int)param_13 + (0x15f - piVar16[1])) = 0;
    }
    if ((param_12 != 0) && (param_13 != (int *)0x0)) {
      FUN_80004338((int)piVar16 + piVar16[1] + 0x138,(uint)param_13,param_12);
      piVar15[1] = (int)piVar16 + piVar16[1] + 0x138;
      piVar16[1] = piVar16[1] + param_12;
    }
    if ((iVar2 == DAT_8054283c) && (uVar4 == 0x8001)) {
      DAT_80542840 = 1;
    }
  }
  goto LAB_802b31b8;
}
