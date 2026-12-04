// ===== 8028de0c FUN_8028de0c =====

void FUN_8028de0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  uint uVar2;
  uint auStack_18 [5];
  
  puVar1 = FUN_8029d58c(param_9 + 8);
  if (puVar1 == (undefined *)0x0) {
    FUN_8000443c((int)auStack_18,0,8);
  }
  else {
    param_1 = FUN_80004338((uint)auStack_18,(uint)puVar1,8);
  }
  if (*(char *)(param_9 + 0xf) == '\x02') {
    FUN_8029aab4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (byte *)(param_9 + 8),(int *)0xb,(int *)auStack_18,param_12,param_13,param_14,
                 param_15,param_16);
  }
  else {
    if ((*(char *)(param_9 + 0xf) == '\0') && (*(byte *)(param_9 + 0xe) < 0x18)) {
      uVar2 = (&DAT_80348200)[*(byte *)(param_9 + 0xe)];
      param_12 = uVar2 >> 3 & 0x3fc;
      *(uint *)((int)auStack_18 + param_12) =
           *(uint *)((int)auStack_18 + param_12) | 1 << uVar2 - (uVar2 & 0x1fe0);
    }
    FUN_8029aab4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (byte *)(param_9 + 8),(int *)0x0,(int *)auStack_18,param_12,param_13,param_14,
                 param_15,param_16);
  }
  return;
}
