// ===== 800387d0 FUN_800387d0 =====

undefined4
FUN_800387d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,int param_11,int param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  
  bVar1 = true;
  while (bVar1) {
    iVar2 = *param_9;
    if (iVar2 == 3) {
      param_1 = FUN_80038630(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_r4_02;
    }
    else if (iVar2 < 3) {
      if (iVar2 == 1) {
        param_1 = FUN_800380d4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                               param_16);
        param_10 = extraout_r4_00;
      }
      else if (iVar2 < 1) {
        if (-1 < iVar2) {
          param_1 = FUN_802301e8(0,(DAT_800000f8 / 4000) * 10);
          param_10 = extraout_r4;
        }
      }
      else {
        param_1 = FUN_800384fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                               param_16);
        param_10 = extraout_r4_01;
      }
    }
    else if (iVar2 == 5) {
      bVar1 = false;
    }
    else if (iVar2 < 5) {
      param_1 = FUN_8003874c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_r4_03;
    }
  }
  return 0;
}
