// ===== 8015e138 FUN_8015e138 =====

void FUN_8015e138(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,float *param_11,float param_12,undefined4 param_13
                 ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined8 uVar4;
  float local_18;
  float local_14;
  float local_10;
  
  uVar4 = FUN_8015dffc((int)param_9,1);
  uVar3 = 5;
  param_9[0x48] = 5;
  param_9[0x4a] = 4;
  if (param_9[0x51] != -1) {
    pfVar2 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
    param_12 = *pfVar2;
    local_14 = pfVar2[1];
    param_11 = &local_18;
    local_10 = pfVar2[2];
    local_18 = param_12;
    uVar4 = FUN_8010a754(-0x7fb46260,param_9[0x51],param_11);
    uVar3 = extraout_r4;
  }
  FUN_8015e0c4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,uVar3,
               param_11,param_12,param_13,param_14,param_15,param_16);
  iVar1 = param_9[0x3e];
  if ((((iVar1 == 0x13) || (iVar1 == 0x14)) || (iVar1 == 0x15)) ||
     ((iVar1 == 0x3a || (iVar1 == 0x46)))) {
    param_9[0x4a] = 6;
    param_9[0x4c] = 1;
    param_9[0x4d] = 0;
    param_9[0x4e] = 1;
  }
  return;
}
