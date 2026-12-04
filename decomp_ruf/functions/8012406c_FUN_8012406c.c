// ===== 8012406c FUN_8012406c =====

void FUN_8012406c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_80040b64();
  uVar1 = uVar1 >> 5 & 1;
  param_9[2] = 1;
  iVar2 = uVar1 + 5;
  if (param_9[0x19] == 0) {
    iVar2 = uVar1 + 7;
  }
  uVar3 = FUN_801244cc((int)param_9);
  FUN_80124214(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar2,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return;
}
