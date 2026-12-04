// ===== 80123dd0 FUN_80123dd0 =====

void FUN_80123dd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)param_9[4],1,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  iVar1 = param_9[0x1b];
  param_9[0x1b] = iVar1 + 1;
  if (900 < iVar1) {
    uVar3 = FUN_801241a4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  FUN_800f857c(param_9 + 7,1);
  piVar2 = param_9 + 0x20;
  iVar1 = 0;
  do {
    uVar3 = FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x16;
  } while (iVar1 < 10);
  return;
}
