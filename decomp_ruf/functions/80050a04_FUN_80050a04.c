// ===== 80050a04 FUN_80050a04 =====

undefined4
FUN_80050a04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,int *param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  
  if (param_9 == 0) {
    if ((DAT_805710a4 == 0) && (uVar2 = FUN_80157b90(-0x7fc37248), uVar2 == 0)) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    while ((DAT_805710a4 != 0 || (uVar2 = FUN_80157b90(-0x7fc37248), uVar2 != 0))) {
      iVar4 = thunk_FUN_802391bc();
      bVar1 = false;
      if ((iVar4 != 0) && ((iVar4 != 1 && (iVar4 != 2)))) {
        uVar5 = FUN_8003cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
        param_1 = FUN_8003ce24(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_11,param_12,param_13
                               ,param_14,param_15,param_16);
        bVar1 = true;
      }
      if (!bVar1) {
        if (DAT_805710a0 != 0) {
          FUN_8003cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
          FUN_80035bd4();
          FUN_801dbe40();
          uVar5 = FUN_80051fdc(2);
          uVar5 = FUN_80051b20(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,
                               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
          param_1 = FUN_8003ce24(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,
                                 param_8,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_11,
                                 param_12,param_13,param_14,param_15,param_16);
        }
        FUN_8010b258(-0x7fb46260);
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}
