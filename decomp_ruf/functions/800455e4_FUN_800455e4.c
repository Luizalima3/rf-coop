// ===== 800455e4 FUN_800455e4 =====

void FUN_800455e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 extraout_f1;
  undefined8 uVar2;
  
  iVar1 = FUN_80242ce0();
  uVar2 = CONCAT44(iVar1,param_10);
  if (iVar1 == 0) {
    uVar2 = FUN_80242ce8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    param_1 = extraout_f1;
  }
  FUN_80243144(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80249844();
  FUN_80249734(&LAB_80045520,&LAB_800454e0);
  uVar2 = FUN_8004553c();
  FUN_8004f0d4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,3,4,&LAB_80045504,
               &LAB_800454e0,0x7d0000,0x80335cc0,param_15,param_16);
  DAT_80571038 = FUN_802450d8(FUN_80045550);
  FUN_800455a8();
  return;
}
