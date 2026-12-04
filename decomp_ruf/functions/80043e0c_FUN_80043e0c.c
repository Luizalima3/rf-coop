// ===== 80043e0c FUN_80043e0c =====

void FUN_80043e0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  iVar1 = thunk_FUN_802391bc();
  if (iVar1 != -1) {
    uVar4 = FUN_80043da4();
    uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
    uVar3 = (undefined4)uVar4;
    if (param_9 == 2) {
      FUN_8022dffc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,uVar3,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else if (param_9 < 2) {
      if (param_9 == 0) {
        FUN_8022dde8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x100,uVar3
                     ,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else if (-1 < param_9) {
        FUN_8022dfbc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,uVar3
                     ,param_11,param_12,param_13,param_14,param_15,param_16);
      }
    }
    else if (param_9 < 4) {
      FUN_8022dbec(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,uVar3,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}
