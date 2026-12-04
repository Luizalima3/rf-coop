// ===== 8029ebd0 FUN_8029ebd0 =====

uint FUN_8029ebd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  
  pcVar5 = &DAT_805401cc;
  iVar2 = 0;
  iVar7 = 2;
  do {
    if ((*pcVar5 != '\0') && (iVar3 = iVar2, pcVar6 = pcVar5, *(ushort *)(pcVar5 + 6) == param_9))
    goto LAB_8029ec88;
    pcVar6 = pcVar5 + 0x60;
    iVar3 = iVar2 + 1;
    if ((*pcVar6 != '\0') && (*(ushort *)(pcVar5 + 0x66) == param_9)) goto LAB_8029ec88;
    pcVar6 = pcVar5 + 0xc0;
    iVar3 = iVar2 + 2;
    if ((*pcVar6 != '\0') && (*(ushort *)(pcVar5 + 0xc6) == param_9)) goto LAB_8029ec88;
    if ((pcVar5[0x120] != '\0') &&
       (iVar3 = iVar2 + 3, pcVar6 = pcVar5 + 0x120, *(ushort *)(pcVar5 + 0x126) == param_9))
    goto LAB_8029ec88;
    iVar2 = iVar2 + 4;
    pcVar5 = pcVar5 + 0x180;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  iVar3 = iVar2;
  pcVar6 = (char *)0x0;
LAB_8029ec88:
  if (pcVar6 != (char *)0x0) {
    if ((param_10 == 0) && (*pcVar6 == '\x02')) {
      *pcVar6 = '\x03';
      param_9 = FUN_802a5b64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,(ushort *)(pcVar6 + 0x24),iVar3,param_12,param_13,param_14,param_15,
                             param_16);
    }
    else {
      if (*(code **)(pcVar6 + 0x20) != (code *)0x0) {
        param_1 = (**(code **)(pcVar6 + 0x20))(*(undefined2 *)(pcVar6 + 4),0x101);
      }
      uVar4 = (uint)*(ushort *)(pcVar6 + 0x10);
      while (*(int *)(pcVar6 + 0x14) != 0) {
        iVar2 = FUN_8028a9f8((int *)(pcVar6 + 0x14));
        param_1 = FUN_8028a35c(iVar2);
      }
      *pcVar6 = '\0';
      pcVar5 = &DAT_805401cc;
      uVar1 = 0;
      iVar2 = 2;
      do {
        if ((*pcVar5 != '\0') && (*(ushort *)(pcVar5 + 0x10) == uVar4)) {
          return uVar1;
        }
        if ((pcVar5[0x60] != '\0') && (*(ushort *)(pcVar5 + 0x70) == uVar4)) {
          return uVar1 + 1;
        }
        if ((pcVar5[0xc0] != '\0') && (*(ushort *)(pcVar5 + 0xd0) == uVar4)) {
          return uVar1 + 2;
        }
        if ((pcVar5[0x120] != '\0') && (*(ushort *)(pcVar5 + 0x130) == uVar4)) {
          return uVar1 + 3;
        }
        uVar1 = uVar1 + 4;
        pcVar5 = pcVar5 + 0x180;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      param_9 = FUN_802a5710(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
                             pcVar5,iVar3,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return param_9;
}
