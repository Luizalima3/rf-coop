// ===== 80185830 FUN_80185830 =====

void FUN_80185830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_80185350((int)param_9);
  if (iVar1 != 0) {
    uVar3 = FUN_8007ae84(param_9 + 0xf);
    uVar2 = extraout_r4;
    if ((int *)param_9[0xe] != (int *)0x0) {
      uVar3 = FUN_800fec80(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int *)param_9[0xe],extraout_r4,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar2 = extraout_r4_00;
    }
    uVar3 = FUN_8019087c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(param_9 + 0xc6),uVar2,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    FUN_801973e0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
    if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = FUN_801e6354((int)(param_9 + 0xf8),0xb);
      uVar2 = extraout_r4_03;
    }
    else {
      uVar3 = FUN_801e6354((int)(param_9 + 0xf8),5);
      uVar2 = extraout_r4_02;
    }
    FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)(param_9 + 0xf8)
                 ,uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
