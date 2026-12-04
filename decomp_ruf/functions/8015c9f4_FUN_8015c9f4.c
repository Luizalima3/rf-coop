// ===== 8015c9f4 FUN_8015c9f4 =====

void FUN_8015c9f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    iVar3 = iVar4;
    iVar1 = FUN_8015cb24(param_9,iVar4);
    iVar2 = FUN_800d50b8(iVar1);
    if (iVar2 != 0) {
      param_1 = FUN_800d431c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                             iVar3,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return;
}
