// ===== 802b3b38 FUN_802b3b38 =====

void FUN_802b3b38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,char *param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  ushort *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a04();
  pcVar4 = (char *)((ulonglong)uVar11 >> 0x20);
  iVar5 = (int)uVar11;
  bVar2 = false;
  pbVar10 = (byte *)0x0;
  uVar11 = extraout_f1;
  if (iVar5 != 0) {
    uVar8 = (uint)*(ushort *)(pcVar4 + 0x24);
    pcVar3 = (char *)(uint)*(ushort *)(iVar5 + 4);
    if ((char *)0x3e8 < pcVar3 + uVar8) {
      FUN_802b5264(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,4,
                   uVar8,param_12,param_13,param_14,param_15,param_16);
      goto LAB_802b3dc8;
    }
    param_11 = pcVar3;
    uVar11 = FUN_80004338((uint)(pcVar4 + uVar8 + 0x26),iVar5 + 6U,(int)pcVar3);
    uVar1 = *(ushort *)(pcVar4 + 0x24);
    *(short *)(pcVar4 + 0x24) = (short)(pcVar3 + uVar1);
    pbVar10 = (byte *)(pcVar3 + iVar5 + 6U);
    if (*pbVar10 == 0) {
      param_11 = pcVar4 + ((uint)(pcVar3 + uVar1) & 0xffff) + 0x26;
      iVar5 = FUN_802b40b4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,
                           pcVar4 + 0x26,(uint)param_11,param_12,param_13,param_14,param_15,param_16
                          );
      if (iVar5 == 0) {
        FUN_802b5264(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,
                     0xfff4,param_11,param_12,param_13,param_14,param_15,param_16);
        goto LAB_802b3dc8;
      }
      pcVar4[0x24] = '\0';
      pcVar4[0x25] = '\0';
      *(short *)(pcVar4 + 0x46e) = *(short *)(pcVar4 + 0x46e) + 1;
      uVar11 = extraout_f1_00;
    }
    else {
      if (0x10 < *pbVar10) {
        FUN_802b5264(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,5,
                     param_11,param_12,param_13,param_14,param_15,param_16);
        goto LAB_802b3dc8;
      }
      bVar2 = true;
    }
  }
  if (*(ushort *)(pcVar4 + 0x46e) < *(ushort *)(pcVar4 + 0x46c)) {
    puVar6 = (ushort *)FUN_8028a274(2);
    if (puVar6 == (ushort *)0x0) {
      FUN_802b5264(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,6,param_11,
                   param_12,param_13,param_14,param_15,param_16);
    }
    else {
      puVar6[2] = 9;
      *(undefined1 *)((int)puVar6 + 0x11) = 4;
      *(char *)(puVar6 + 9) = (char)((ushort)*(undefined2 *)(pcVar4 + 0x470) >> 8);
      *(char *)((int)puVar6 + 0x13) = (char)*(undefined2 *)(pcVar4 + 0x470);
      *(short *)(pcVar4 + 0x470) = *(short *)(pcVar4 + 0x470) + 1;
      *(char *)(puVar6 + 0xb) =
           (char)((uint)*(undefined4 *)(pcVar4 + (uint)*(ushort *)(pcVar4 + 0x46e) * 4 + 0x418) >>
                 0x18);
      *(char *)((int)puVar6 + 0x17) =
           (char)((uint)*(undefined4 *)(pcVar4 + (uint)*(ushort *)(pcVar4 + 0x46e) * 4 + 0x418) >>
                 0x10);
      *(char *)(puVar6 + 0xc) =
           (char)((uint)*(undefined4 *)(pcVar4 + (uint)*(ushort *)(pcVar4 + 0x46e) * 4 + 0x418) >> 8
                 );
      *(char *)((int)puVar6 + 0x19) =
           (char)*(undefined4 *)(pcVar4 + (uint)*(ushort *)(pcVar4 + 0x46e) * 4 + 0x418);
      *(char *)(puVar6 + 0xd) = (char)((ushort)DAT_80545c4c >> 8);
      *(char *)((int)puVar6 + 0x1b) = (char)DAT_80545c4c;
      uVar8 = (uint)*(ushort *)(*(int *)(pcVar4 + 0x410) + 0x4c);
      if (uVar8 == 0) {
        puVar7 = FUN_802b6290((undefined1 *)(puVar6 + 0xe),(undefined2 *)0x0,0);
      }
      else {
        puVar7 = FUN_802b6290((undefined1 *)(puVar6 + 0xe),
                              (undefined2 *)(*(int *)(pcVar4 + 0x410) + 0x4e),uVar8);
      }
      if (bVar2) {
        uVar11 = FUN_80004338((uint)puVar7,(uint)pbVar10,*pbVar10 + 1);
        puVar7 = puVar7 + *pbVar10;
      }
      else {
        *puVar7 = 0;
      }
      puVar9 = puVar7 + 1 + (-2 - (int)(puVar6 + 10));
      *(char *)(puVar6 + 10) = (char)((uint)puVar9 >> 8);
      *(char *)((int)puVar6 + 0x15) = (char)puVar9;
      puVar6[1] = (short)(puVar7 + 1) - (short)(undefined1 *)((int)puVar6 + 0x11);
      FUN_802a5e34(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)*(ushort *)(pcVar4 + 0x22),puVar6,puVar9,param_12,param_13,param_14,
                   param_15,param_16);
      FUN_8028d220((int *)(pcVar4 + 8),5,0x1e);
    }
  }
  else {
    FUN_802b5264(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,0,param_11,
                 param_12,param_13,param_14,param_15,param_16);
  }
LAB_802b3dc8:
  FUN_80255a50();
  return;
}
