// ===== 8029f3dc FUN_8029f3dc =====

void FUN_8029f3dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 unaff_r30;
  int iVar3;
  
  if (3 < DAT_80540148) {
    FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xe0003,
                 s_GAP_CONN___Rcvd_L2CAP_Is_Congest_80394d38,param_10,param_9,param_13,param_14,
                 param_15,param_16,unaff_r30);
  }
  pcVar1 = &DAT_805401cc;
  iVar3 = 2;
  do {
    if (((((*pcVar1 != '\0') && (pcVar2 = pcVar1, *(ushort *)(pcVar1 + 6) == param_9)) ||
         ((pcVar2 = pcVar1 + 0x60, *pcVar2 != '\0' && (*(ushort *)(pcVar1 + 0x66) == param_9)))) ||
        ((pcVar2 = pcVar1 + 0xc0, *pcVar2 != '\0' && (*(ushort *)(pcVar1 + 0xc6) == param_9)))) ||
       ((pcVar1[0x120] != '\0' && (pcVar2 = pcVar1 + 0x120, *(ushort *)(pcVar1 + 0x126) == param_9))
       )) goto LAB_8029f4cc;
    pcVar1 = pcVar1 + 0x180;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pcVar2 = (char *)0x0;
LAB_8029f4cc:
  if (pcVar2 != (char *)0x0) {
    (**(code **)(pcVar2 + 0x20))
              (*(undefined2 *)(pcVar2 + 4),((int)(-param_10 | param_10) >> 0x1f) + 0x104U & 0xffff);
  }
  return;
}
