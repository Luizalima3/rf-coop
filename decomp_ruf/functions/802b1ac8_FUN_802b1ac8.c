// ===== 802b1ac8 FUN_802b1ac8 =====

void FUN_802b1ac8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,uint param_12,undefined4 param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  ushort *puVar1;
  
  if (param_10 != 0) {
    param_1 = FUN_8028a77c((int *)(param_9 + 0x18),param_10);
  }
  while ((*(char *)(param_9 + 0x73) == '\0' &&
         (puVar1 = (ushort *)FUN_8028a9f8((int *)(param_9 + 0x18)), puVar1 != (ushort *)0x0))) {
    FUN_802a5e34(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (uint)*(ushort *)(param_9 + 0x68),puVar1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  return;
}
