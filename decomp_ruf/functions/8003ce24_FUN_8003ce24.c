// ===== 8003ce24 FUN_8003ce24 =====

void FUN_8003ce24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  uVar1 = FUN_8003a98c();
  iVar2 = FUN_802302b4();
  DAT_80570fe8 = iVar2 - DAT_80570ff0;
  FUN_8003abc0();
  FUN_80035bd4();
  FUN_800366e8();
  FUN_8003abbc();
  FUN_8003c9dc();
  FUN_80251768(uVar1,1);
  FUN_80250534();
  iVar2 = FUN_802302b4();
  DAT_80570fec = iVar2 - DAT_80570ff0;
  FUN_8003ca88(DAT_80570664);
  FUN_8023f294(uVar1);
  if (DAT_80570660 != '\0') {
    FUN_8023f300(0);
    DAT_80570660 = '\0';
  }
  FUN_8023f180();
  FUN_8023e1c8();
  DAT_80570ff4 = FUN_8023f378();
  uVar3 = FUN_8003ab98();
  FUN_80043d20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar3 >> 0x20),(int)uVar3,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}
