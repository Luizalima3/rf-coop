// ===== 80124134 FUN_80124134 =====

void FUN_80124134(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar1 = FUN_80040b64();
  iVar2 = param_9[0x1a];
  iVar3 = (uVar1 >> 5 & 1) + 0xb;
  param_9[0x1a] = iVar2 + 1;
  if (10 < iVar2 + 1) {
    iVar3 = 0xd;
  }
  param_9[2] = 2;
  uVar4 = FUN_801244cc((int)param_9);
  FUN_80124214(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar3,param_11,
               param_12,param_13,param_14,param_15,param_16);
  return;
}
