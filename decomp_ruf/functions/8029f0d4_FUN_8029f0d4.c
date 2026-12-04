// ===== 8029f0d4 FUN_8029f0d4 =====

undefined *
FUN_8029f0d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffe8;
  
  puVar4 = &DAT_80540120;
  if (3 < DAT_80540148) {
    puVar4 = param_9;
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                           s_GAP_CONN___Rcvd_L2CAP_disc__CID__80394d10,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  puVar1 = &DAT_80540120;
  iVar2 = 0;
  pcVar6 = &DAT_805401cc;
  iVar8 = 2;
  do {
    if ((*pcVar6 != '\0') &&
       (iVar3 = iVar2, pcVar7 = pcVar6, (undefined *)(uint)*(ushort *)(pcVar6 + 6) == param_9))
    goto LAB_8029f1c4;
    pcVar7 = pcVar6 + 0x60;
    iVar3 = iVar2 + 1;
    if ((*pcVar7 != '\0') && ((undefined *)(uint)*(ushort *)(pcVar6 + 0x66) == param_9))
    goto LAB_8029f1c4;
    pcVar7 = pcVar6 + 0xc0;
    iVar3 = iVar2 + 2;
    if ((*pcVar7 != '\0') && ((undefined *)(uint)*(ushort *)(pcVar6 + 0xc6) == param_9))
    goto LAB_8029f1c4;
    if ((pcVar6[0x120] != '\0') &&
       (iVar3 = iVar2 + 3, pcVar7 = pcVar6 + 0x120,
       (undefined *)(uint)*(ushort *)(pcVar6 + 0x126) == param_9)) goto LAB_8029f1c4;
    iVar2 = iVar2 + 4;
    pcVar6 = pcVar6 + 0x180;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  iVar3 = iVar2;
  pcVar7 = (char *)0x0;
LAB_8029f1c4:
  if (pcVar7 != (char *)0x0) {
    if (param_10 != 0) {
      FUN_802a5d90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)param_9,
                   iVar3,puVar4,param_12,param_13,param_14,param_15,param_16);
    }
    uVar9 = (**(code **)(pcVar7 + 0x20))(*(undefined2 *)(pcVar7 + 4),0x101);
    uVar5 = (uint)*(ushort *)(pcVar7 + 0x10);
    while (*(int *)(pcVar7 + 0x14) != 0) {
      iVar2 = FUN_8028a9f8((int *)(pcVar7 + 0x14));
      uVar9 = FUN_8028a35c(iVar2);
    }
    *pcVar7 = '\0';
    pcVar6 = &DAT_805401cc;
    puVar1 = (undefined *)0x0;
    iVar2 = 2;
    do {
      if ((*pcVar6 != '\0') && (*(ushort *)(pcVar6 + 0x10) == uVar5)) {
        return puVar1;
      }
      if ((pcVar6[0x60] != '\0') && (*(ushort *)(pcVar6 + 0x70) == uVar5)) {
        return puVar1 + 1;
      }
      if ((pcVar6[0xc0] != '\0') && (*(ushort *)(pcVar6 + 0xd0) == uVar5)) {
        return puVar1 + 2;
      }
      if ((pcVar6[0x120] != '\0') && (*(ushort *)(pcVar6 + 0x130) == uVar5)) {
        return puVar1 + 3;
      }
      puVar1 = puVar1 + 4;
      pcVar6 = pcVar6 + 0x180;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    puVar1 = (undefined *)
             FUN_802a5710(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,pcVar6
                          ,puVar4,param_12,param_13,param_14,param_15,param_16);
  }
  return puVar1;
}
