// ===== 802a6020 FUN_802a6020 =====

undefined4 FUN_802a6020(int param_1,undefined2 param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_802592d8(-0x7fa88c78,param_1,6);
  if (iVar1 == 0) {
    if ((DAT_80540a28 != '\0') && (DAT_80540a2c == 4)) {
      DAT_80540a80 = param_2;
    }
    if ((DAT_80540a84 != '\0') && (DAT_80540a88 == 4)) {
      DAT_80540adc = param_2;
    }
    if ((DAT_80540ae0 != '\0') && (DAT_80540ae4 == 4)) {
      DAT_80540b38 = param_2;
    }
    if ((DAT_80540b3c != '\0') && (DAT_80540b40 == 4)) {
      DAT_80540b94 = param_2;
    }
  }
  else {
    pcVar2 = FUN_802a99ac(param_1);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (*(int *)(pcVar2 + 4) != 4)) {
      return 0;
    }
    *(undefined2 *)(pcVar2 + 0x58) = param_2;
  }
  return 1;
}
