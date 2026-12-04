// ===== 802af5e4 FUN_802af5e4 =====

void FUN_802af5e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16)

{
  undefined8 uVar1;
  
  if (param_10 != 0) {
    DAT_8054126c = 0;
    uVar1 = FUN_802b0258(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                         &DAT_80541208,param_12,param_13,param_14,param_15,param_16);
    if (*(char *)(param_9 + 0x73) == '\0') {
      FUN_802ac72c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,
                   (ushort *)0x1,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}
