// ===== 800c2c48 FUN_800c2c48 =====

int FUN_800c2c48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  float *pfVar2;
  undefined4 extraout_r4;
  bool bVar4;
  int iVar3;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  float local_28;
  float local_24;
  float local_20;
  
  iVar1 = FUN_8006bf70((int)param_9,param_9[0x170]);
  if (iVar1 != 0x21) {
    iVar5 = param_9[0x170];
    uVar6 = 1;
    uVar7 = FUN_800c00f8(param_9,iVar1);
    bVar4 = false;
    if (iVar1 == 5) {
      param_10 = 7;
      uVar7 = FUN_801465c4((int)param_9,0);
      param_9[0x27] = param_9[0x27] | 0x4000000;
      uVar7 = FUN_8006d6d8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)param_9,extraout_r4,iVar5,uVar6,param_13,param_14,param_15,param_16)
      ;
      bVar4 = true;
    }
    else if ((iVar1 == 7) && (DAT_80499178 == 0)) {
      FUN_800bfe00(param_9);
      uVar7 = FUN_8006d6bc((int)param_9);
      param_9[0x282] = 0x21;
      param_10 = 0;
      bVar4 = true;
      param_9[0x283] = 0x21;
      param_9[0x284] = 0x21;
      param_9[0x285] = 0;
    }
    if (!bVar4) {
      if (((iVar1 == 1) || (iVar1 == 7)) || (iVar3 = 0, iVar1 == 3)) {
        iVar3 = param_9[0x170];
        FUN_8006cee8((int)param_9,iVar3);
      }
      param_10 = 0x16;
      FUN_8006d6d8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,iVar3,
                   iVar5,uVar6,param_13,param_14,param_15,param_16);
    }
  }
  if (((param_10 != 0) && (iVar1 != 0x1f)) && (iVar1 != 0x20)) {
    local_20 = FLOAT_80572eac;
    local_24 = FLOAT_80572eac;
    local_28 = FLOAT_80572eac;
    iVar1 = (**(code **)(*param_9 + 0x34))(param_9,&local_28,9,&DAT_804890c8);
    if (iVar1 == 0) {
      pfVar2 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
      local_28 = *pfVar2;
      local_20 = pfVar2[2];
      local_24 = FLOAT_80572ef8 * (float)param_9[0x2d] + pfVar2[1];
    }
    FUN_8019fc4c(param_9,0x50,&local_28,&DAT_804890c8);
  }
  return param_10;
}
