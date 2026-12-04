// ===== 802b3de0 FUN_802b3de0 =====

void FUN_802b3de0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  char *pcVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined1 *puVar11;
  ushort *puVar12;
  byte *pbVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar14;
  uint uStackY_2c;
  uint in_stack_ffffffd8;
  
  uVar14 = FUN_80255a08();
  pcVar4 = (char *)((ulonglong)uVar14 >> 0x20);
  iVar7 = (int)uVar14;
  bVar1 = false;
  pbVar13 = (byte *)0x0;
  uVar14 = extraout_f1;
  if (iVar7 != 0) {
    uVar2 = *(ushort *)(iVar7 + 4);
    uVar8 = (uint)*(ushort *)(pcVar4 + 0x24);
    uVar3 = (uint)uVar2;
    if (1000 < uVar8 + uVar3) {
      FUN_802b5264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,4,
                   uVar8,param_12,param_13,param_14,param_15,param_16);
      goto LAB_802b409c;
    }
    param_11 = uVar3;
    uVar14 = FUN_80004338((uint)(pcVar4 + uVar8 + 0x26),iVar7 + 6U,uVar3);
    *(ushort *)(pcVar4 + 0x24) = *(short *)(pcVar4 + 0x24) + uVar2;
    pbVar13 = (byte *)(iVar7 + 6U + uVar3);
    if (*pbVar13 != 0) {
      if (0x10 < *pbVar13) {
        FUN_802b5264(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,5,
                     param_11,param_12,param_13,param_14,param_15,param_16);
        goto LAB_802b409c;
      }
      bVar1 = true;
    }
  }
  if ((bVar1) || (pbVar13 == (byte *)0x0)) {
    puVar5 = (ushort *)FUN_8028a274(2);
    if (puVar5 == (ushort *)0x0) {
      FUN_802b5264(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,6,param_11,
                   param_12,param_13,param_14,param_15,param_16);
    }
    else {
      puVar5[2] = 9;
      *(undefined1 *)((int)puVar5 + 0x11) = 6;
      *(char *)(puVar5 + 9) = (char)((ushort)*(undefined2 *)(pcVar4 + 0x470) >> 8);
      *(char *)((int)puVar5 + 0x13) = (char)*(undefined2 *)(pcVar4 + 0x470);
      *(short *)(pcVar4 + 0x470) = *(short *)(pcVar4 + 0x470) + 1;
      puVar6 = FUN_802b3660((undefined1 *)(puVar5 + 0xb),
                            (uint)*(ushort *)(*(int *)(pcVar4 + 0x410) + 0xc),
                            (ushort *)(*(int *)(pcVar4 + 0x410) + 0x10));
      puVar11 = puVar6 + 2;
      *puVar6 = (char)((ushort)DAT_80545c4c >> 8);
      puVar6[1] = (char)DAT_80545c4c;
      uVar3 = (uint)*(ushort *)(*(int *)(pcVar4 + 0x410) + 0x4c);
      if (uVar3 == 0) {
        puVar6 = FUN_802b6290(puVar11,(undefined2 *)0x0,0);
      }
      else {
        puVar6 = FUN_802b6290(puVar11,(undefined2 *)(*(int *)(pcVar4 + 0x410) + 0x4e),uVar3);
      }
      if (pbVar13 == (byte *)0x0) {
        *puVar6 = 0;
      }
      else {
        uVar14 = FUN_80004338((uint)puVar6,(uint)pbVar13,*pbVar13 + 1);
        puVar6 = puVar6 + *pbVar13;
      }
      puVar9 = puVar6 + 1 + (-2 - (int)(puVar5 + 10));
      *(char *)(puVar5 + 10) = (char)((uint)puVar9 >> 8);
      *(char *)((int)puVar5 + 0x15) = (char)puVar9;
      puVar5[1] = (short)(puVar6 + 1) - ((short)puVar5 + 0x11);
      FUN_802a5e34(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)*(ushort *)(pcVar4 + 0x22),puVar5,puVar9,(uint)puVar11,param_13,param_14,
                   param_15,param_16);
      FUN_8028d220((int *)(pcVar4 + 8),5,0x1e);
    }
  }
  else {
    uVar3 = (uint)(byte)pcVar4[0x26];
    if ((int)uVar3 >> 3 == 6) {
      puVar5 = FUN_802b6c90((ushort *)(pcVar4 + 0x27),uVar3,
                            (uint *)((int)register0x00000004 + -0x28));
      pcVar10 = pcVar4 + *(ushort *)(pcVar4 + 0x24);
      puVar12 = (ushort *)(pcVar10 + 0x26);
      if ((ushort *)((int)puVar5 + in_stack_ffffffd8) == puVar12) {
        do {
          if (puVar12 <= puVar5) {
            FUN_802b5264(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,0,
                         pcVar10,param_12,param_13,param_14,param_15,param_16);
            goto LAB_802b409c;
          }
          pcVar10 = pcVar4 + *(ushort *)(pcVar4 + 0x24) + 0x26;
          puVar5 = (ushort *)
                   FUN_802b40b4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar4,puVar5,(uint)pcVar10,param_12,param_13,param_14,param_15,
                                param_16);
          uVar14 = extraout_f1_00;
        } while (puVar5 != (ushort *)0x0);
        FUN_802b5264(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,
                     0xfff4,pcVar10,param_12,param_13,param_14,param_15,param_16);
      }
      else {
        FUN_802b5264(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,5,pcVar10
                     ,param_12,param_13,param_14,param_15,param_16);
      }
    }
    else if (1 < DAT_80545c50) {
      FUN_8028cc6c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                   s_SDP___Wrong_type__0x_02x_in_attr_80397a08,uVar3,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffd8);
    }
  }
LAB_802b409c:
  FUN_80255a54();
  return;
}
