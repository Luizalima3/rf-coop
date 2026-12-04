// ===== 802b4340 FUN_802b4340 =====

void FUN_802b4340(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 *param_11,int param_12,
                 int param_13,uint param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  undefined1 uVar2;
  ushort uVar3;
  byte *pbVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar16;
  uint uStackY_3c;
  uint in_stack_ffffffc8;
  
  uVar16 = FUN_802559f4();
  pbVar4 = (byte *)((ulonglong)uVar16 >> 0x20);
  iVar7 = (int)uVar16;
  bVar1 = *pbVar4;
  uVar13 = param_14 & 0x80;
  uVar12 = param_14 & 0x7f;
  iVar9 = param_13;
  uVar16 = extraout_f1;
  puVar5 = FUN_802b6c90((ushort *)(pbVar4 + 1),(uint)bVar1,(uint *)((int)register0x00000004 + -0x38)
                       );
  uVar10 = bVar1 >> 3 & 0xf;
  iVar8 = 0xc;
  in_stack_ffffffc8 = in_stack_ffffffc8 & 0xfff;
  if (4 < in_stack_ffffffc8) {
    iVar8 = in_stack_ffffffc8 + 8;
  }
  uVar15 = iVar8 + 3U & 0xfffffffc;
  if (*(uint *)(iVar7 + 4) < uVar15) goto LAB_802b48c0;
  puVar14 = *(undefined4 **)(iVar7 + 0x68);
  *(short *)(puVar14 + 1) = (short)param_12;
  uVar3 = (ushort)(uVar10 << 0xc);
  *(ushort *)((int)puVar14 + 6) = (ushort)in_stack_ffffffc8 | uVar3;
  *puVar14 = 0;
  switch(uVar10) {
  case 1:
    if (((uVar13 == 0) || (in_stack_ffffffc8 != 2)) || (*puVar5 != 4))
    goto switchD_802b4408_caseD_2;
    uVar15 = 0;
    iVar8 = *(int *)(iVar7 + 0x68) + 0xc;
    *(int *)(iVar7 + 0x68) = iVar8;
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + -0xc;
    if (4 < uVar12) {
      if (DAT_80545c50 != 0) {
        FUN_8028cc54(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0000,
                     s_SDP___attr_nesting_too_deep_80397a90,iVar8,uVar10,iVar9,param_14,param_15,
                     param_16,2);
      }
      goto LAB_802b48c0;
    }
    FUN_802b4340(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5 + 1,iVar7,
                 param_11,4,(int)puVar14,uVar12 + 1,param_15,param_16);
    break;
  case 2:
switchD_802b4408_caseD_2:
    if (in_stack_ffffffc8 == 3) {
LAB_802b4548:
      puVar6 = puVar14 + 2;
      for (iVar9 = 0; iVar9 < (int)in_stack_ffffffc8; iVar9 = iVar9 + 1) {
        uVar2 = *(undefined1 *)puVar5;
        puVar5 = (ushort *)((int)puVar5 + 1);
        *(undefined1 *)puVar6 = uVar2;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
    }
    else if (in_stack_ffffffc8 < 3) {
      if (in_stack_ffffffc8 == 1) {
        *(undefined1 *)(puVar14 + 2) = *(undefined1 *)puVar5;
      }
      else {
        if (in_stack_ffffffc8 == 0) goto LAB_802b4548;
        *(ushort *)(puVar14 + 2) = *puVar5;
      }
    }
    else {
      if (4 < in_stack_ffffffc8) goto LAB_802b4548;
      puVar14[2] = (uint)*(byte *)puVar5 * 0x1000000 + (uint)(byte)*puVar5 * 0x10000 +
                   (uint)puVar5[1];
    }
    break;
  case 3:
    if (in_stack_ffffffc8 == 4) {
      uVar12 = (uint)*(byte *)puVar5 * 0x1000000 + (uint)(byte)*puVar5 * 0x10000 + (uint)puVar5[1];
      puVar14[2] = uVar12;
      if (uVar12 < 0x10000) {
        *(ushort *)((int)puVar14 + 6) = uVar3 | 2;
        *(short *)(puVar14 + 2) = (short)puVar14[2];
      }
    }
    else if (in_stack_ffffffc8 < 4) {
      if (in_stack_ffffffc8 != 2) {
LAB_802b46dc:
        if (1 < DAT_80545c50) {
          FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                       s_SDP___bad_len_in_UUID_attr___d_80397aac,in_stack_ffffffc8,uVar10,iVar9,
                       param_14,param_15,param_16,in_stack_ffffffc8);
        }
        goto LAB_802b48c0;
      }
      *(ushort *)(puVar14 + 2) = *puVar5;
    }
    else {
      if (in_stack_ffffffc8 != 0x10) goto LAB_802b46dc;
      uVar12 = FUN_802b6d60((int)puVar5);
      if ((uVar12 & 0xff) == 0) {
        puVar6 = puVar14 + 2;
        for (iVar9 = 0; iVar9 < (int)in_stack_ffffffc8; iVar9 = iVar9 + 1) {
          uVar2 = *(undefined1 *)puVar5;
          puVar5 = (ushort *)((int)puVar5 + 1);
          *(undefined1 *)puVar6 = uVar2;
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
      }
      else if ((*(char *)puVar5 == '\0') && ((char)*puVar5 == '\0')) {
        *(ushort *)((int)puVar14 + 6) = *(ushort *)((int)puVar14 + 6) & 0xf000 | 2;
        *(ushort *)(puVar14 + 2) = puVar5[1];
      }
      else {
        *(ushort *)((int)puVar14 + 6) = *(ushort *)((int)puVar14 + 6) & 0xf000 | 4;
        puVar14[2] = (uint)*(byte *)puVar5 * 0x1000000 + (uint)(byte)*puVar5 * 0x10000 +
                     (uint)puVar5[1];
      }
    }
    break;
  case 4:
  case 8:
    puVar6 = puVar14 + 2;
    for (iVar9 = 0; iVar9 < (int)in_stack_ffffffc8; iVar9 = iVar9 + 1) {
      uVar2 = *(undefined1 *)puVar5;
      puVar5 = (ushort *)((int)puVar5 + 1);
      *(undefined1 *)puVar6 = uVar2;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    break;
  case 5:
    if (in_stack_ffffffc8 != 1) {
      if (1 < DAT_80545c50) {
        FUN_8028cc6c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                     s_SDP___bad_len_in_boolean_attr____80397acc,in_stack_ffffffc8,uVar10,iVar9,
                     param_14,param_15,param_16,in_stack_ffffffc8);
      }
      goto LAB_802b48c0;
    }
    *(undefined1 *)(puVar14 + 2) = *(undefined1 *)puVar5;
    break;
  case 6:
  case 7:
    uVar15 = 0;
    iVar8 = *(int *)(iVar7 + 0x68) + 0xc;
    *(int *)(iVar7 + 0x68) = iVar8;
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + -0xc;
    puVar11 = (ushort *)((int)puVar5 + in_stack_ffffffc8);
    if (uVar12 < 5) {
      if ((uVar13 != 0) || (param_12 == 0xd)) {
        uVar12 = uVar12 | 0x80;
      }
      do {
        if (puVar11 <= puVar5) goto switchD_802b4408_caseD_0;
        puVar5 = (ushort *)
                 FUN_802b4340(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,
                              iVar7,param_11,0,(int)puVar14,uVar12 + 1 & 0xff,param_15,param_16);
        uVar16 = extraout_f1_00;
      } while (puVar5 != (ushort *)0x0);
    }
    else if (DAT_80545c50 != 0) {
      FUN_8028cc54(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0000,
                   s_SDP___attr_nesting_too_deep_80397a90,iVar8,uVar10,iVar9,param_14,param_15,
                   param_16,in_stack_ffffffc8);
    }
    goto LAB_802b48c0;
  }
switchD_802b4408_caseD_0:
  *(uint *)(iVar7 + 0x68) = *(int *)(iVar7 + 0x68) + uVar15;
  *(uint *)(iVar7 + 4) = *(int *)(iVar7 + 4) - uVar15;
  if (param_13 == 0) {
    puVar6 = (undefined4 *)*param_11;
    if ((undefined4 *)*param_11 == (undefined4 *)0x0) {
      *param_11 = puVar14;
    }
    else {
      while ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)*puVar6;
      }
      *puVar6 = puVar14;
    }
  }
  else {
    puVar6 = *(undefined4 **)(param_13 + 8);
    if (*(undefined4 **)(param_13 + 8) == (undefined4 *)0x0) {
      *(undefined4 **)(param_13 + 8) = puVar14;
    }
    else {
      while ((undefined4 *)*puVar6 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)*puVar6;
      }
      *puVar6 = puVar14;
    }
  }
LAB_802b48c0:
  FUN_80255a40();
  return;
}
