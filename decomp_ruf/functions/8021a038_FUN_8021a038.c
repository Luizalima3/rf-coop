// ===== 8021a038 FUN_8021a038 =====

void FUN_8021a038(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_80218648();
  uVar3 = extraout_f1;
  iVar2 = FUN_80218624(param_10,param_11,0);
  for (; iVar1 < iVar2; iVar1 = iVar1 + 1) {
    uVar3 = FUN_8021a544(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar1
                         ,2,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
