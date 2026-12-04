// ===== 802b374c FUN_802b374c =====

void FUN_802b374c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  char *pcVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a04();
  pcVar1 = (char *)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  uVar5 = param_11;
  uVar7 = extraout_f1;
  puVar2 = (ushort *)FUN_8028a274(2);
  if (puVar2 == (ushort *)0x0) {
    FUN_802b5264(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1,6,uVar5,
                 param_12,param_13,param_14,param_15,param_16);
  }
  else {
    puVar2[2] = 9;
    *(undefined1 *)((int)puVar2 + 0x11) = 2;
    *(char *)(puVar2 + 9) = (char)((ushort)*(undefined2 *)(pcVar1 + 0x470) >> 8);
    *(char *)((int)puVar2 + 0x13) = (char)*(undefined2 *)(pcVar1 + 0x470);
    *(short *)(pcVar1 + 0x470) = *(short *)(pcVar1 + 0x470) + 1;
    puVar3 = FUN_802b3660((undefined1 *)(puVar2 + 0xb),
                          (uint)*(ushort *)(*(int *)(pcVar1 + 0x410) + 0xc),
                          (ushort *)(*(int *)(pcVar1 + 0x410) + 0x10));
    puVar6 = puVar3 + 3;
    *puVar3 = (char)((ushort)DAT_80545c4e >> 8);
    puVar3[1] = (char)DAT_80545c4e;
    puVar3[2] = (char)uVar8;
    if ((iVar4 != 0) && (param_11 != 0)) {
      uVar7 = FUN_80004338((uint)puVar6,param_11,iVar4);
      puVar6 = puVar6 + iVar4;
    }
    puVar3 = puVar6 + (-2 - (int)(puVar2 + 10));
    *(char *)(puVar2 + 10) = (char)((uint)puVar3 >> 8);
    *(char *)((int)puVar2 + 0x15) = (char)puVar3;
    pcVar1[0x474] = '\x01';
    puVar2[1] = (short)puVar6 - ((short)puVar2 + 0x11);
    FUN_802a5e34(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(ushort *)(pcVar1 + 0x22),puVar2,(uint)puVar3 >> 8 & 0xff,(uint)puVar3,
                 param_13,param_14,param_15,param_16);
    FUN_8028d220((int *)(pcVar1 + 8),5,0x1e);
  }
  FUN_80255a50();
  return;
}
