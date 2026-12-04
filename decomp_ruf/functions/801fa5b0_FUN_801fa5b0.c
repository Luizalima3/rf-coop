// ===== 801fa5b0 FUN_801fa5b0 =====

void FUN_801fa5b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_9 + 0x28);
  iVar1 = 0;
  do {
    param_1 = FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 3;
    param_10 = extraout_r4;
  } while (iVar1 < 5);
  return;
}
