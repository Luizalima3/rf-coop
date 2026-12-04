// ===== 802a98ac FUN_802a98ac =====

void FUN_802a98ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9)

{
  char *pcVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  *param_9 = 0;
  FUN_8028d290((int *)(param_9 + 0x10));
  if (*(int *)(param_9 + 0x50) != 0) {
    FUN_8028a35c(*(int *)(param_9 + 0x50));
    *(undefined4 *)(param_9 + 0x50) = 0;
  }
  uVar4 = FUN_80299fa8((int)(param_9 + 0x2a));
  pcVar1 = *(char **)(param_9 + 8);
  while (pcVar1 != (char *)0x0) {
    uVar4 = FUN_802aace4(pcVar1);
    pcVar1 = *(char **)(param_9 + 8);
  }
  if (*(int *)(param_9 + 4) - 4U < 2) {
    uVar4 = FUN_80293524((int)(param_9 + 0x2a));
  }
  while (*(int *)(param_9 + 0x44) != 0) {
    iVar2 = FUN_8028a9f8((int *)(param_9 + 0x44));
    uVar4 = FUN_8028a35c(iVar2);
  }
  if (DAT_805411d8 != 0) {
    DAT_805411d8 = DAT_805411d8 + -1;
  }
  DAT_80540a24 = DAT_80540a24 + *(short *)(param_9 + 0x38);
  FUN_802a80d0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  pcVar3 = *(code **)(param_9 + 0x54);
  if (pcVar3 != (code *)0x0) {
    *(undefined4 *)(param_9 + 0x54) = 0;
    (*pcVar3)(1);
  }
  return;
}
