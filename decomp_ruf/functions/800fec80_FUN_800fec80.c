// ===== 800fec80 FUN_800fec80 =====

void FUN_800fec80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  
  if (param_9[0x34] != 0) {
    iVar2 = param_9[0x2d];
    for (iVar1 = 0; iVar1 < param_9[0x2e]; iVar1 = iVar1 + 1) {
      param_1 = FUN_800ff1ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar2 = iVar2 + 0x4c;
      param_10 = extraout_r4;
    }
    (**(code **)(*param_9 + 0x38))(param_9,0);
    FUN_800fe6e4(param_9);
  }
  return;
}
