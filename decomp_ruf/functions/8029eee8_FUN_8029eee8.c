// ===== 8029eee8 FUN_8029eee8 =====

uint FUN_8029eee8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,short *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar4 = 0;
  puVar3 = &DAT_80540120;
  pcVar7 = &DAT_805401cc;
  iVar9 = 2;
  do {
    if ((*pcVar7 != '\0') && (iVar5 = iVar4, pcVar8 = pcVar7, *(ushort *)(pcVar7 + 6) == param_9))
    goto LAB_8029efa0;
    pcVar8 = pcVar7 + 0x60;
    iVar5 = iVar4 + 1;
    if ((*pcVar8 != '\0') && (*(ushort *)(pcVar7 + 0x66) == param_9)) goto LAB_8029efa0;
    pcVar8 = pcVar7 + 0xc0;
    iVar5 = iVar4 + 2;
    if ((*pcVar8 != '\0') && (*(ushort *)(pcVar7 + 0xc6) == param_9)) goto LAB_8029efa0;
    if ((pcVar7[0x120] != '\0') &&
       (iVar5 = iVar4 + 3, pcVar8 = pcVar7 + 0x120, *(ushort *)(pcVar7 + 0x126) == param_9))
    goto LAB_8029efa0;
    iVar4 = iVar4 + 4;
    pcVar7 = pcVar7 + 0x180;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  iVar5 = iVar4;
  pcVar8 = (char *)0x0;
LAB_8029efa0:
  if (pcVar8 != (char *)0x0) {
    if (*param_10 == 0) {
      bVar1 = pcVar8[1];
      param_9 = bVar1 | 4;
      pcVar8[1] = (char)param_9;
      if ((bVar1 & 2) != 0) {
        *pcVar8 = '\x04';
        param_9 = (**(code **)(pcVar8 + 0x20))(*(undefined2 *)(pcVar8 + 4),0x100);
      }
    }
    else {
      uVar10 = (**(code **)(pcVar8 + 0x20))(*(undefined2 *)(pcVar8 + 4),0x101);
      uVar6 = (uint)*(ushort *)(pcVar8 + 0x10);
      while (*(int *)(pcVar8 + 0x14) != 0) {
        iVar4 = FUN_8028a9f8((int *)(pcVar8 + 0x14));
        uVar10 = FUN_8028a35c(iVar4);
      }
      *pcVar8 = '\0';
      pcVar7 = &DAT_805401cc;
      uVar2 = 0;
      iVar4 = 2;
      do {
        if ((*pcVar7 != '\0') && (*(ushort *)(pcVar7 + 0x10) == uVar6)) {
          return uVar2;
        }
        if ((pcVar7[0x60] != '\0') && (*(ushort *)(pcVar7 + 0x70) == uVar6)) {
          return uVar2 + 1;
        }
        if ((pcVar7[0xc0] != '\0') && (*(ushort *)(pcVar7 + 0xd0) == uVar6)) {
          return uVar2 + 2;
        }
        if ((pcVar7[0x120] != '\0') && (*(ushort *)(pcVar7 + 0x130) == uVar6)) {
          return uVar2 + 3;
        }
        uVar2 = uVar2 + 4;
        pcVar7 = pcVar7 + 0x180;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      param_9 = FUN_802a5710(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,
                             pcVar7,puVar3,iVar5,param_13,param_14,param_15,param_16);
    }
  }
  return param_9;
}
