// ===== 8010f3bc FUN_8010f3bc =====

undefined4
FUN_8010f3bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,uint param_10,int param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r30;
  
  if ((param_11 == 0) ||
     (iVar1 = FUN_800a6dcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16),
     iVar1 == 0)) {
    uVar2 = FUN_800a7228(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_10,
                         &LAB_8010ed64,1,param_12,param_14,param_15,param_16,unaff_r30);
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
