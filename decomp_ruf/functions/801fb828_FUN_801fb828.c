// ===== 801fb828 FUN_801fb828 =====

void FUN_801fb828(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar3;
  
  bVar1 = false;
  uVar3 = FUN_800f84d0((int *)(param_9 + 0x27c));
  if ((int)((ulonglong)uVar3 >> 0x20) == 0) {
    iVar2 = FUN_801f4324(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         -0x7fb21eb4,(int)uVar3,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    iVar2 = FUN_801f4704(iVar2);
    if (iVar2 != 0) {
      FUN_800f8544((int *)(param_9 + 0x27c),2);
      bVar1 = true;
    }
  }
  else {
    uVar3 = FUN_800f84d0((int *)(param_9 + 0x27c));
    if ((int)((ulonglong)uVar3 >> 0x20) == 3) {
      FUN_801f4400(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   -0x7fb21eb4,(int)uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      FUN_800f8544((int *)(param_9 + 0x27c),6);
      bVar1 = true;
    }
    else {
      uVar3 = FUN_800f84d0((int *)(param_9 + 0x27c));
      if ((int)((ulonglong)uVar3 >> 0x20) == 4) {
        FUN_801f4324(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     -0x7fb21eb4,(int)uVar3,param_11,param_12,param_13,param_14,param_15,param_16);
        FUN_800f8544((int *)(param_9 + 0x27c),6);
        bVar1 = true;
      }
    }
  }
  if (bVar1) {
    uVar3 = FUN_8010a75c(-0x7fb46260,0xfad);
    FUN_801e63e8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x194);
  }
  else {
    FUN_8010a75c(-0x7fb46260,4);
  }
  return;
}
