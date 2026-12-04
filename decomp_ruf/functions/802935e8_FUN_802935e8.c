// ===== 802935e8 FUN_802935e8 =====

void FUN_802935e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  ushort *puVar2;
  
  puVar2 = &DAT_8053d98c;
  uVar1 = 0;
  do {
    if (*(char *)((int)puVar2 + 0x119) != '\0') {
      FUN_802a7a5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)*puVar2,
                   '\x03',param_11,param_12,param_13,param_14,param_15,param_16);
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x8e;
  } while (uVar1 < 4);
  return;
}
