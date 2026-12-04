// ===== 802b5d38 FUN_802b5d38 =====

void FUN_802b5d38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,byte *param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  ushort *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  ushort uVar17;
  undefined1 *puVar18;
  int iVar19;
  int iVar20;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uStackY_1ec;
  undefined4 in_stack_fffffe18;
  undefined2 auStack_1e0 [28];
  undefined4 uStack_1a8;
  ushort local_1a4 [2];
  undefined4 local_1a0;
  ushort auStack_19c [30];
  ushort local_160 [176];
  
  uVar22 = FUN_802559f0();
  iVar7 = (int)((ulonglong)uVar22 >> 0x20);
  uVar5 = (undefined4)uVar22;
  bVar1 = false;
  uVar21 = extraout_f1;
  puVar8 = FUN_802b66f0(param_12,param_11,local_160);
  if ((puVar8 == (ushort *)0x0) || (local_160[0] == 0)) {
    FUN_802b65b4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar7,uVar5,3,
                 (undefined1 *)0x0,param_13,param_14,param_15,param_16);
  }
  else {
    uVar2 = (uint)*puVar8;
    uVar3 = *(ushort *)(iVar7 + 0x20) - 10;
    if ((int)uVar3 < (int)uVar2) {
      uVar2 = uVar3 & 0xffff;
    }
    puVar8 = FUN_802b6a40((byte *)(puVar8 + 1),param_11,local_1a4);
    if ((puVar8 == (ushort *)0x0) || (local_1a4[0] == 0)) {
      FUN_802b65b4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar7,uVar5,3,
                   (undefined1 *)0x0,param_13,param_14,param_15,param_16);
    }
    else {
      iVar19 = 8;
      puVar14 = &uStack_1a8;
      puVar16 = &uStackY_1ec;
      do {
        puVar10 = puVar16;
        puVar12 = puVar14;
        puVar14 = puVar12 + 2;
        uVar4 = *puVar14;
        puVar10[1] = puVar12[1];
        puVar16 = puVar10 + 2;
        *puVar16 = uVar4;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
      *(undefined2 *)(puVar10 + 3) = *(undefined2 *)(puVar12 + 3);
      if (*(char *)puVar8 == '\0') {
        puVar18 = (undefined1 *)(iVar7 + 0x29);
        *(undefined2 *)(iVar7 + 0x476) = 0;
        iVar19 = FUN_802b2994();
        uVar21 = extraout_f1_00;
        while (puVar15 = puVar18, iVar19 != 0) {
          iVar20 = 8;
          puVar12 = &uStackY_1ec;
          puVar14 = &uStack_1a8;
          do {
            puVar13 = puVar14;
            puVar10 = puVar12;
            uVar5 = puVar10[2];
            puVar13[1] = puVar10[1];
            puVar14 = puVar13 + 2;
            *puVar14 = uVar5;
            iVar20 = iVar20 + -1;
            puVar12 = puVar10 + 2;
          } while (iVar20 != 0);
          puVar15 = puVar18 + 3;
          *(undefined2 *)(puVar13 + 3) = *(undefined2 *)(puVar10 + 3);
          for (uVar17 = 0; uVar17 < local_1a4[0]; uVar17 = uVar17 + 1) {
            uVar3 = (uint)uVar17;
            puVar14 = (undefined4 *)(uint)auStack_19c[uVar3 * 2 + -2];
            puVar9 = (uint *)FUN_802b2c04(iVar19,(uint)auStack_19c[uVar3 * 2 + -3],(uint)puVar14);
            if (puVar9 != (uint *)0x0) {
              if ((1000 - ((int)puVar15 - (iVar7 + 0x26) & 0xffffU) & 0xffff) - 6 < *puVar9) {
                bVar1 = true;
                break;
              }
              puVar15 = FUN_802b6460(puVar15,(int *)puVar9);
              if (auStack_19c[uVar3 * 2 + -3] != auStack_19c[uVar3 * 2 + -2]) {
                uVar17 = uVar17 - 1;
                auStack_19c[uVar3 * 2 + -3] = *(short *)(puVar9 + 2) + 1;
              }
            }
          }
          if (bVar1) break;
          uVar3 = (uint)(puVar15 + (-3 - (int)puVar18)) & 0xffff;
          if (uVar3 != 0) {
            *puVar18 = 0x36;
            puVar18[1] = (char)(uVar3 >> 8);
            puVar18[2] = (char)uVar3;
            puVar18 = puVar15;
          }
          iVar19 = FUN_802b2994();
          uVar21 = extraout_f1_01;
        }
        uVar3 = (int)puVar15 - (iVar7 + 0x26);
        uVar11 = uVar3 & 0xffff;
        sVar6 = (short)uVar3;
        *(short *)(iVar7 + 0x24) = sVar6;
        if (uVar11 < 0x100) {
          puVar14 = (undefined4 *)0x1;
          *(undefined2 *)(iVar7 + 0x476) = 1;
          *(undefined1 *)(iVar7 + 0x27) = 0x35;
          *(char *)(iVar7 + 0x28) = (char)uVar11 + -3;
          *(short *)(iVar7 + 0x24) = sVar6 + -1;
        }
        else {
          *(undefined1 *)(iVar7 + 0x26) = 0x36;
          *(char *)(iVar7 + 0x27) = (char)(uVar11 - 3 >> 8);
          *(char *)(iVar7 + 0x28) = (char)(uVar11 - 3);
        }
      }
      else {
        if (*(char *)puVar8 != '\x02') {
          FUN_802b65b4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar7,uVar5,5,
                       (undefined1 *)0x0,param_13,param_14,param_15,param_16);
          goto LAB_802b613c;
        }
        if (*(short *)((int)puVar8 + 1) != *(short *)(iVar7 + 0x476)) {
          FUN_802b65b4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar7,uVar5,5,
                       (undefined1 *)0x0,param_13,param_14,param_15,param_16);
          goto LAB_802b613c;
        }
      }
      puVar8 = (ushort *)FUN_8028a274(2);
      if (puVar8 == (ushort *)0x0) {
        if (DAT_80545c50 != '\0') {
          FUN_8028cc54(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0000,
                       s_SDP___no_buf_for_search_rsp_80397e9c,puVar14,puVar16,param_13,param_14,
                       param_15,param_16,in_stack_fffffe18);
        }
      }
      else {
        puVar8[2] = 9;
        *(undefined1 *)((int)puVar8 + 0x11) = 7;
        *(char *)(puVar8 + 9) = (char)((ulonglong)uVar22 >> 8);
        *(char *)((int)puVar8 + 0x13) = (char)uVar22;
        if (*(ushort *)(iVar7 + 0x24) <= uVar2) {
          uVar2 = (uint)*(ushort *)(iVar7 + 0x24);
        }
        *(char *)(puVar8 + 0xb) = (char)(uVar2 >> 8);
        *(char *)((int)puVar8 + 0x17) = (char)uVar2;
        uVar21 = FUN_80004338((uint)(puVar8 + 0xc),iVar7 + (uint)*(ushort *)(iVar7 + 0x476) + 0x26,
                              uVar2);
        puVar18 = (undefined1 *)((int)(puVar8 + 0xc) + uVar2);
        uVar3 = *(ushort *)(iVar7 + 0x24) - uVar2;
        *(short *)(iVar7 + 0x24) = (short)uVar3;
        *(short *)(iVar7 + 0x476) = *(short *)(iVar7 + 0x476) + (short)uVar2;
        if ((uVar3 & 0xffff) == 0) {
          *puVar18 = 0;
          puVar18 = puVar18 + 1;
        }
        else {
          *puVar18 = 2;
          puVar18[1] = (char)((ushort)*(undefined2 *)(iVar7 + 0x476) >> 8);
          puVar18[2] = (char)*(undefined2 *)(iVar7 + 0x476);
          puVar18 = puVar18 + 3;
        }
        puVar15 = puVar18 + (-2 - (int)(puVar8 + 10));
        *(char *)(puVar8 + 10) = (char)((uint)puVar15 >> 8);
        *(char *)((int)puVar8 + 0x15) = (char)puVar15;
        puVar8[1] = (short)puVar18 - (short)(undefined1 *)((int)puVar8 + 0x11);
        FUN_802a5e34(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (uint)*(ushort *)(iVar7 + 0x22),puVar8,puVar15,(uint)puVar16,param_13,param_14,
                     param_15,param_16);
      }
    }
  }
LAB_802b613c:
  FUN_80255a3c();
  return;
}
