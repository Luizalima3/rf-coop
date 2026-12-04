// ===== 802b59a8 FUN_802b59a8 =====

void FUN_802b59a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,byte *param_12,
                 ushort *param_13)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  ushort *puVar10;
  undefined1 *puVar11;
  ushort *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  ushort uVar17;
  undefined1 *puVar18;
  undefined8 extraout_f1;
  undefined8 uVar19;
  undefined8 uVar20;
  ushort auStackY_6c [2];
  undefined4 in_stack_ffffff98;
  ushort local_64 [50];
  
  uVar20 = FUN_80255a00();
  iVar4 = (int)((ulonglong)uVar20 >> 0x20);
  uVar8 = (undefined4)uVar20;
  iVar15 = (uint)*param_12 * 0x1000000;
  uVar14 = (uint)param_12[3];
  uVar13 = iVar15 + (uint)param_12[1] * 0x10000;
  iVar16 = uVar13 + *(ushort *)(param_12 + 2);
  if (param_13 < param_12 + 4) {
    FUN_802b65b4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,uVar8,2,
                 (undefined1 *)0x0,param_13,uVar13,uVar14,iVar15);
  }
  else {
    uVar1 = (uint)*(ushort *)(param_12 + 4);
    uVar2 = *(ushort *)(iVar4 + 0x20) - 10;
    if ((int)uVar2 < (int)uVar1) {
      uVar1 = uVar2 & 0xffff;
    }
    puVar10 = auStackY_6c + 2;
    puVar12 = param_13;
    uVar19 = extraout_f1;
    puVar5 = FUN_802b6a40(param_12 + 6,param_11,puVar10);
    if (((puVar5 == (ushort *)0x0) || ((short)((uint)in_stack_ffffff98 >> 0x10) == 0)) ||
       (param_13 < puVar5)) {
      FUN_802b65b4(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,uVar8,3,
                   (undefined1 *)0x0,puVar12,uVar13,uVar14,iVar15);
    }
    else {
      piVar6 = FUN_802b2ba8(iVar16);
      if (piVar6 == (int *)0x0) {
        FUN_802b65b4(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,uVar8,2,
                     (undefined1 *)0x0,puVar12,uVar13,uVar14,iVar15);
      }
      else {
        if (*(char *)puVar5 == '\0') {
          puVar18 = (undefined1 *)(iVar4 + 0x29);
          *(undefined2 *)(iVar4 + 0x476) = 0;
          for (uVar17 = 0; uVar17 < (ushort)((uint)in_stack_ffffff98 >> 0x10); uVar17 = uVar17 + 1)
          {
            uVar2 = (uint)uVar17;
            puVar10 = (ushort *)(uint)local_64[uVar2 * 2];
            puVar7 = (uint *)FUN_802b2c04((int)piVar6,(uint)local_64[uVar2 * 2 + -1],(uint)puVar10);
            if (puVar7 != (uint *)0x0) {
              if ((1000 - ((int)puVar18 - (iVar4 + 0x26) & 0xffffU) & 0xffff) - 6 < *puVar7) break;
              puVar18 = FUN_802b6460(puVar18,(int *)puVar7);
              if (local_64[uVar2 * 2 + -1] != local_64[uVar2 * 2]) {
                uVar17 = uVar17 - 1;
                local_64[uVar2 * 2 + -1] = *(short *)(puVar7 + 2) + 1;
              }
            }
          }
          uVar2 = (int)puVar18 - (iVar4 + 0x26);
          uVar9 = uVar2 & 0xffff;
          sVar3 = (short)uVar2;
          *(short *)(iVar4 + 0x24) = sVar3;
          if (uVar9 < 0x100) {
            puVar10 = (ushort *)0x1;
            *(undefined2 *)(iVar4 + 0x476) = 1;
            *(undefined1 *)(iVar4 + 0x27) = 0x35;
            *(char *)(iVar4 + 0x28) = (char)uVar9 + -3;
            *(short *)(iVar4 + 0x24) = sVar3 + -1;
          }
          else {
            *(undefined1 *)(iVar4 + 0x26) = 0x36;
            *(char *)(iVar4 + 0x27) = (char)(uVar9 - 3 >> 8);
            *(char *)(iVar4 + 0x28) = (char)(uVar9 - 3);
          }
        }
        else {
          if (*(char *)puVar5 != '\x02') {
            FUN_802b65b4(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,uVar8,
                         5,(undefined1 *)0x0,puVar12,uVar13,uVar14,iVar15);
            goto LAB_802b5d20;
          }
          if (*(short *)((int)puVar5 + 1) != *(short *)(iVar4 + 0x476)) {
            FUN_802b65b4(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,uVar8,
                         5,(undefined1 *)0x0,puVar12,uVar13,uVar14,iVar15);
            goto LAB_802b5d20;
          }
        }
        puVar5 = (ushort *)FUN_8028a274(2);
        if (puVar5 == (ushort *)0x0) {
          if (DAT_80545c50 != '\0') {
            FUN_8028cc54(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0000,
                         s_SDP___no_buf_for_search_rsp_80397e9c,puVar10,param_12,puVar12,uVar13,
                         uVar14,iVar15,in_stack_ffffff98);
          }
        }
        else {
          puVar5[2] = 9;
          *(undefined1 *)((int)puVar5 + 0x11) = 5;
          *(char *)(puVar5 + 9) = (char)((ulonglong)uVar20 >> 8);
          *(char *)((int)puVar5 + 0x13) = (char)uVar20;
          if (*(ushort *)(iVar4 + 0x24) <= uVar1) {
            uVar1 = (uint)*(ushort *)(iVar4 + 0x24);
          }
          *(char *)(puVar5 + 0xb) = (char)(uVar1 >> 8);
          *(char *)((int)puVar5 + 0x17) = (char)uVar1;
          uVar20 = FUN_80004338((uint)(puVar5 + 0xc),iVar4 + (uint)*(ushort *)(iVar4 + 0x476) + 0x26
                                ,uVar1);
          puVar18 = (undefined1 *)((int)(puVar5 + 0xc) + uVar1);
          uVar2 = *(ushort *)(iVar4 + 0x24) - uVar1;
          *(short *)(iVar4 + 0x24) = (short)uVar2;
          *(short *)(iVar4 + 0x476) = *(short *)(iVar4 + 0x476) + (short)uVar1;
          if ((uVar2 & 0xffff) == 0) {
            *puVar18 = 0;
            puVar18 = puVar18 + 1;
          }
          else {
            *puVar18 = 2;
            puVar18[1] = (char)((ushort)*(undefined2 *)(iVar4 + 0x476) >> 8);
            puVar18[2] = (char)*(undefined2 *)(iVar4 + 0x476);
            puVar18 = puVar18 + 3;
          }
          puVar11 = puVar18 + (-2 - (int)(puVar5 + 10));
          *(char *)(puVar5 + 10) = (char)((uint)puVar11 >> 8);
          *(char *)((int)puVar5 + 0x15) = (char)puVar11;
          puVar5[1] = (short)puVar18 - (short)(undefined1 *)((int)puVar5 + 0x11);
          FUN_802a5e34(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (uint)*(ushort *)(iVar4 + 0x22),puVar5,puVar11,(uint)param_12,puVar12,uVar13,
                       uVar14,iVar15);
        }
      }
    }
  }
LAB_802b5d20:
  FUN_80255a4c();
  return;
}
