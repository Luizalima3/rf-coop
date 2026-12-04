// ===== 800c2e14 FUN_800c2e14 =====

int FUN_800c2e14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,uint param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined *puVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 extraout_r4_08;
  uint uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  iVar1 = FUN_800c2b0c((int)param_9);
  switch(iVar1) {
  case 1:
    param_10 = 0x15;
    iVar1 = FUN_8006be68(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)param_9,param_9[0x170],param_11,param_12,param_13,param_14,param_15,
                         param_16);
    uVar4 = 0;
    FUN_800c00f8(param_9,iVar1);
    if (iVar1 == 0x21) {
      uVar3 = (uint)*(byte *)(param_9 + 0x171);
      uVar5 = FUN_8006d400((int)param_9,0x21,uVar3);
      FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   extraout_r4,uVar3,uVar4,param_13,param_14,param_15,param_16);
    }
    break;
  case 2:
    param_10 = 2;
    FUN_800bfcec(param_9,0);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_00,uVar3,uVar4,param_13,param_14,param_15,param_16);
    break;
  case 3:
    param_10 = FUN_800c2adc(param_9);
    if (param_10 == 4) {
      if (DAT_80499178 == 0) {
        FUN_800bfe00(param_9);
        uVar5 = FUN_8006d6bc((int)param_9);
        uVar4 = extraout_r4_01;
      }
      else {
        FUN_800bfdc0(param_9,0);
        param_11 = (uint)*(byte *)(param_9 + 0x171);
        param_12 = 0;
        uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],param_11,0);
        uVar4 = extraout_r4_02;
      }
      FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,uVar4,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      FUN_800bfe20(param_9);
      param_9[0x282] = 0x21;
      param_9[0x283] = 0x21;
      param_9[0x284] = 0x21;
      param_9[0x285] = 0;
      FUN_8006d6bc((int)param_9);
    }
    break;
  case 4:
    param_10 = 7;
    FUN_800bfeb4(param_9);
    FUN_801465c4((int)param_9,0);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_03,uVar3,uVar4,param_13,param_14,param_15,param_16);
    param_9[0x27] = param_9[0x27] | 0x4000000;
    break;
  case 5:
    puVar2 = FUN_8007d150(DAT_805706e8);
    if (*(int *)(puVar2 + 4) != 1) {
      FUN_80069bb8((int)param_9);
      param_10 = 3;
      FUN_800bfd28(param_9);
      uVar3 = (uint)*(byte *)(param_9 + 0x171);
      uVar4 = 0;
      uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
      FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   extraout_r4_04,uVar3,uVar4,param_13,param_14,param_15,param_16);
    }
    break;
  case 7:
    param_10 = 0x13;
    FUN_800c0068(param_9);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_06,uVar3,uVar4,param_13,param_14,param_15,param_16);
    break;
  case 8:
    param_10 = 6;
    FUN_800bfe40(param_9,0);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_07,uVar3,uVar4,param_13,param_14,param_15,param_16);
    break;
  case 9:
    param_10 = 8;
    FUN_800bfe80(param_9);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_08,uVar3,uVar4,param_13,param_14,param_15,param_16);
    break;
  case 10:
    param_10 = 9;
    FUN_800bfd74(param_9);
    uVar3 = (uint)*(byte *)(param_9 + 0x171);
    uVar4 = 0;
    uVar5 = FUN_8006d4b4((int)param_9,param_9[0x170],uVar3,0);
    FUN_8006d6d8(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                 extraout_r4_05,uVar3,uVar4,param_13,param_14,param_15,param_16);
  }
  return param_10;
}
