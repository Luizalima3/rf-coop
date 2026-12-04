// ===== 802af86c FUN_802af86c =====

void FUN_802af86c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,uint param_12,undefined *param_13,
                 uint param_14,uint param_15,uint param_16)

{
  undefined1 *puVar1;
  ushort auStackY_1c [2];
  undefined2 in_stack_ffffffea;
  undefined4 uVar2;
  
  uVar2 = CONCAT22((short)param_12,in_stack_ffffffea);
  puVar1 = FUN_802acd40(param_9,param_10);
  if ((*(char *)(param_9 + 0x6c) == '\x05') || ((short)((uint)uVar2 >> 0x10) != 0)) {
    FUN_802ae638(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,
                 (undefined *)0xb,auStackY_1c + 2,param_12,param_13,param_14,param_15,param_16,uVar2
                );
  }
  else {
    FUN_802ac38c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
