// ===== 80278e38 FUN_80278e38 =====

void FUN_80278e38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined8 extraout_f1;
  undefined8 uVar2;
  
  uVar2 = CONCAT44(param_9,param_10);
  DAT_80571ae0 = 1;
  if (DAT_80571ad0 == '\0') {
    uVar2 = FUN_8022d8b8(-0x7fc704d0);
    DAT_80571ad0 = '\x01';
    param_1 = extraout_f1;
  }
  bVar1 = FUN_802869b8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  if (bVar1) {
    DAT_80571ae8 = 0;
    DAT_80570db4 = 0xffffffff;
    DAT_80571ae4 = 0x32;
    FUN_80278c28(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}
