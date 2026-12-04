// ===== 8029edac FUN_8029edac =====

void FUN_8029edac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,ushort *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  uVar2 = 0;
  pcVar4 = &DAT_805401cc;
  iVar6 = 2;
  do {
    if ((*pcVar4 != '\0') && (uVar3 = uVar2, pcVar5 = pcVar4, *(ushort *)(pcVar4 + 6) == param_9))
    goto LAB_8029ee60;
    pcVar5 = pcVar4 + 0x60;
    uVar3 = uVar2 + 1;
    if ((*pcVar5 != '\0') && (*(ushort *)(pcVar4 + 0x66) == param_9)) goto LAB_8029ee60;
    pcVar5 = pcVar4 + 0xc0;
    uVar3 = uVar2 + 2;
    if ((*pcVar5 != '\0') && (*(ushort *)(pcVar4 + 0xc6) == param_9)) goto LAB_8029ee60;
    if ((pcVar4[0x120] != '\0') &&
       (uVar3 = uVar2 + 3, pcVar5 = pcVar4 + 0x120, *(ushort *)(pcVar4 + 0x126) == param_9))
    goto LAB_8029ee60;
    uVar2 = uVar2 + 4;
    pcVar4 = pcVar4 + 0x180;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar3 = uVar2;
  pcVar5 = (char *)0x0;
LAB_8029ee60:
  if (pcVar5 != (char *)0x0) {
    if ((*(char *)(param_10 + 1) == '\0') || (0x69b < param_10[2])) {
      pcVar5[0x12] = '\x06';
      pcVar5[0x13] = -0x65;
    }
    else {
      *(ushort *)(pcVar5 + 0x12) = param_10[2];
    }
    *(undefined1 *)(param_10 + 0x10) = 0;
    *(undefined1 *)(param_10 + 1) = 0;
    *param_10 = 0;
    FUN_802a5c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 &DAT_80540120,uVar3,param_13,param_14,param_15,param_16);
    bVar1 = pcVar5[1];
    pcVar5[1] = bVar1 | 2;
    if ((bVar1 & 4) != 0) {
      *pcVar5 = '\x04';
      (**(code **)(pcVar5 + 0x20))(*(undefined2 *)(pcVar5 + 4),0x100);
    }
  }
  return;
}
