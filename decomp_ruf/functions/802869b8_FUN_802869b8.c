// ===== 802869b8 FUN_802869b8 =====

bool FUN_802869b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 extraout_f1;
  
  bVar1 = DAT_80571b28 == 0;
  if (bVar1) {
    uVar2 = FUN_80289ba4();
    FUN_8028cd14(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_8028d808(DAT_80571b2c);
    FUN_802a6120((uint)DAT_80571b2c);
    FUN_802b2970((uint)DAT_80571b2c);
    uVar2 = FUN_80289ba4();
    DAT_8050f100 = 0;
    DAT_8050f104 = 0;
    DAT_8050f108 = 0;
    DAT_8050f7f0 = 0;
    DAT_8050f7ec = 0;
    DAT_8050f110 = 1;
    FUN_80273694(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    FUN_8022671c((undefined4 *)&DAT_8050f810);
    uVar2 = FUN_8023029c();
    FUN_802269ec(&DAT_8050f810,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),(int)uVar2,0,
                 (DAT_800000f8 / 4000) * 10,&LAB_80286528);
    DAT_80571b28 = 1;
  }
  return bVar1;
}
