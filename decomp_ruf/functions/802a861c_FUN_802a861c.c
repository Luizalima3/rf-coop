// ===== 802a861c FUN_802a861c =====

void FUN_802a861c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_80540a28;
  iVar1 = 0;
  do {
    if ((*pcVar2 != '\0') && (*(int *)(pcVar2 + 4) == 2)) {
      FUN_802ab454(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2);
    }
    iVar1 = iVar1 + 1;
    pcVar2 = pcVar2 + 0x5c;
  } while (iVar1 < 4);
  return;
}
