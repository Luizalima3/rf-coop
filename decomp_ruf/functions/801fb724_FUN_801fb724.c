// ===== 801fb724 FUN_801fb724 =====

void FUN_801fb724(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  
  bVar1 = false;
  uVar5 = FUN_800f84d0((int *)(param_9 + 0x27c));
  uVar4 = (undefined4)uVar5;
  if ((int)((ulonglong)uVar5 >> 0x20) == 0) {
    uVar5 = extraout_f1;
    iVar2 = FUN_801f4324(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         -0x7fb21eb4,uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = FUN_801f4780(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar4,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    bVar3 = FUN_8014001c(*(int *)(iVar2 + 0x18));
    if (bVar3 != 0) {
      FUN_800f8544((int *)(param_9 + 0x27c),1);
      bVar1 = true;
    }
  }
  else {
    iVar2 = FUN_800f84d0((int *)(param_9 + 0x27c));
    if (iVar2 == 3) {
      FUN_800f8544((int *)(param_9 + 0x27c),5);
      bVar1 = true;
    }
    else {
      uVar5 = FUN_800f84d0((int *)(param_9 + 0x27c));
      if (((int)((ulonglong)uVar5 >> 0x20) == 4) &&
         (iVar2 = FUN_801f44a4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,-0x7fb21eb4,(int)uVar5,param_11,param_12,param_13,param_14,
                               param_15,param_16), iVar2 != 0)) {
        FUN_800f8544((int *)(param_9 + 0x27c),5);
        bVar1 = true;
      }
    }
  }
  if (bVar1) {
    uVar5 = FUN_8010a75c(-0x7fb46260,0xfad);
    FUN_801e63e8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x208);
  }
  else {
    FUN_8010a75c(-0x7fb46260,4);
  }
  return;
}
