// ===== 802a7a5c FUN_802a7a5c =====

undefined4
FUN_802a7a5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,char param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,uint param_14
            ,uint param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char local_18 [12];
  
  uVar4 = 1;
  local_18[0] = param_10;
  puVar1 = FUN_802a9a34(param_9);
  if (puVar1 == (undefined1 *)0x0) {
    uVar4 = 0;
  }
  else {
    if (DAT_80540117 != '\x0e') {
      DAT_80540117 = local_18[0];
    }
    pcVar2 = *(char **)(puVar1 + 8);
    while (pcVar2 != (char *)0x0) {
      pcVar3 = *(char **)(pcVar2 + 8);
      param_1 = FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,
                             3,(ushort *)local_18,param_12,param_13,param_14,param_15,param_16);
      pcVar2 = pcVar3;
    }
    uVar5 = FUN_8029a140((int)(puVar1 + 0x2a));
    param_1 = FUN_802a98ac(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1);
  }
  puVar1 = FUN_802ab524(1);
  if (puVar1 != (undefined1 *)0x0) {
    FUN_802ab33c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar4;
}
