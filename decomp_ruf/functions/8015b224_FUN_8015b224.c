// ===== 8015b224 FUN_8015b224 =====

void FUN_8015b224(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 extraout_r4_00;
  int iVar3;
  undefined8 uVar4;
  double dVar5;
  
  if (*param_9 != 0) {
    iVar3 = *(int *)(*param_9 + 0x30);
    FUN_8011d9b8((double)(float)param_9[2],(double)(float)param_9[3],iVar3);
    FUN_8011d9b0((double)(float)param_9[4],iVar3);
    dVar5 = (double)(float)param_9[6];
    FUN_8011d9a4((double)(float)param_9[5],dVar5,iVar3);
    uVar4 = FUN_8011c914((double)(float)param_9[1],*param_9);
    uVar2 = extraout_r4;
    uVar1 = FUN_8015afc4(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,
                         extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    if (uVar1 != 0) {
      uVar4 = FUN_8015b054(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           param_9[7],param_11,param_12,param_13,param_14,param_15,param_16);
      uVar2 = extraout_r4_00;
    }
    FUN_8011c924(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,uVar2,param_11
                 ,param_12,param_13,param_14,param_15,param_16);
    FUN_8011c968(*param_9);
  }
  return;
}
