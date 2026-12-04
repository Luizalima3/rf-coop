// ===== 802a859c FUN_802a859c =====

void FUN_802a859c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char param_10)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = FUN_802a99ac(param_9);
  if (pcVar1 != (char *)0x0) {
    pcVar1[0x30] = param_10;
  }
  iVar2 = 0;
  pcVar1 = &DAT_80540a28;
  do {
    if ((*pcVar1 != '\0') && (*(int *)(pcVar1 + 4) == 2)) {
      FUN_802ab454(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1);
    }
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 0x5c;
  } while (iVar2 < 4);
  return;
}
