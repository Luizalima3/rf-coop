// ===== 802b3424 FUN_802b3424 =====

void FUN_802b3424(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined4 in_r7;
  ushort uVar10;
  uint uVar9;
  undefined4 in_r8;
  uint uVar11;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  undefined8 extraout_f1;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 in_stack_ffffffd8;
  
  uVar16 = FUN_80255a04();
  iVar3 = (int)((ulonglong)uVar16 >> 0x20);
  piVar13 = &DAT_80542844;
  uVar5 = 0;
  uVar15 = extraout_f1;
  do {
    if (DAT_80542842 <= uVar5) {
LAB_802b3648:
      FUN_80255a50();
      return;
    }
    if (*piVar13 == iVar3) {
      if (2 < DAT_80545c50) {
        uVar15 = FUN_8028cc84(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0002
                              ,s_Deleting_attr_id_0x_04x_for_hand_80397990,(uint)uVar16,iVar3,in_r7,
                              in_r8,in_r9,in_r10,in_stack_ffffffd8);
      }
      piVar2 = piVar13;
      for (uVar5 = 0; piVar12 = piVar2 + 3, uVar5 < *(ushort *)(piVar13 + 2); uVar5 = uVar5 + 1) {
        if ((uint)*(ushort *)(piVar2 + 5) == (uint)uVar16) {
          iVar3 = *piVar12;
          puVar6 = (undefined1 *)piVar2[4];
          if (iVar3 != 0) {
            for (uVar10 = 0; uVar10 < *(ushort *)(piVar13 + 2); uVar10 = uVar10 + 1) {
              if (puVar6 < (undefined1 *)piVar13[(uint)uVar10 * 3 + 4]) {
                piVar13[(uint)uVar10 * 3 + 4] = piVar13[(uint)uVar10 * 3 + 4] - iVar3;
              }
            }
          }
          *(short *)(piVar13 + 2) = *(short *)(piVar13 + 2) + -1;
          for (; uVar5 < *(ushort *)(piVar13 + 2); uVar5 = uVar5 + 1) {
            *piVar12 = piVar12[3];
            piVar12[1] = piVar12[4];
            piVar12[2] = piVar12[5];
            piVar12 = piVar12 + 3;
          }
          if (iVar3 != 0) {
            puVar8 = puVar6 + iVar3;
            uVar9 = 0;
            uVar11 = piVar13[1] - ((int)puVar8 - (int)(piVar13 + 0x4e)) & 0xffff;
            if (uVar11 != 0) {
              if (8 < uVar11) {
                uVar7 = uVar11 + 0xfff8 & 0xffff;
                uVar14 = uVar7 + 7 >> 3;
                while (uVar7 != 0) {
                  uVar1 = *puVar8;
                  uVar9 = uVar9 + 8;
                  puVar8 = puVar8 + 8;
                  *puVar6 = uVar1;
                  puVar6[1] = puVar6[iVar3 + 1];
                  puVar6[2] = puVar6[iVar3 + 2];
                  puVar6[3] = puVar6[iVar3 + 3];
                  puVar6[4] = puVar6[iVar3 + 4];
                  puVar6[5] = puVar6[iVar3 + 5];
                  puVar6[6] = puVar6[iVar3 + 6];
                  puVar6[7] = puVar6[iVar3 + 7];
                  puVar6 = puVar6 + 8;
                  uVar14 = uVar14 - 1;
                  uVar7 = uVar14;
                }
              }
              puVar8 = puVar6 + iVar3;
              iVar4 = uVar11 - (uVar9 & 0xffff);
              if ((uVar9 & 0xffff) < uVar11) {
                do {
                  uVar1 = *puVar8;
                  puVar8 = puVar8 + 1;
                  *puVar6 = uVar1;
                  puVar6 = puVar6 + 1;
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
            }
            piVar13[1] = piVar13[1] - iVar3;
          }
          goto LAB_802b3648;
        }
        piVar2 = piVar12;
      }
    }
    uVar5 = uVar5 + 1;
    piVar13 = piVar13 + 0xa6;
  } while( true );
}
