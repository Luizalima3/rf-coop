// ===== 80218d38 FUN_80218d38 =====

void FUN_80218d38(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar3;
  
  piVar1 = (int *)FUN_800a4500(*(int *)(param_9 + 0x68));
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_80074e90(*(int *)(param_9 + 0x68)), iVar2 != 0)) {
    iVar3 = *(int *)(param_9 + 0x34);
    iVar2 = thunk_FUN_800a7488();
    if (iVar2 == iVar3) {
      param_2 = DOUBLE_80576a00;
      param_1 = (**(code **)(*piVar1 + 0x24))
                          ((double)(FLOAT_805769f8 *
                                   (float)((double)CONCAT44(0x43300000,
                                                            *(uint *)(param_9 + 0x48) ^ 0x80000000)
                                          - DOUBLE_80576a00)),piVar1);
      param_10 = extraout_r4_00;
    }
    else {
      iVar2 = FUN_80074e90(*(int *)(param_9 + 0x68));
      if (iVar2 != 0) {
        param_1 = FUN_80218828(param_9,*(int *)(param_9 + 0x68));
        param_10 = extraout_r4;
      }
    }
  }
  FUN_8021a3f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8021854c(param_9,0);
  return;
}
