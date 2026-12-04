// ===== 802a7b18 FUN_802a7b18 =====

undefined4
FUN_802a7b18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            uint param_14,uint param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  puVar1 = FUN_802a9a34(param_9);
  if (puVar1 == (undefined1 *)0x0) {
    uVar2 = 0;
  }
  else {
    for (pcVar3 = *(char **)(puVar1 + 8); pcVar3 != (char *)0x0; pcVar3 = *(char **)(pcVar3 + 8)) {
      if (*(int *)(*(int *)(pcVar3 + 0x30) + 0x20) != 0) {
        param_1 = FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               pcVar3,6,(ushort *)0x0,param_12,param_13,param_14,param_15,param_16);
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}
