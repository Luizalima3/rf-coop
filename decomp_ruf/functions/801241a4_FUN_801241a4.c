// ===== 801241a4 FUN_801241a4 =====

void FUN_801241a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  
  uVar2 = FUN_80040b64();
  iVar4 = param_9[0x1c];
  param_9[2] = 0;
  iVar1 = iVar4 + 1;
  param_9[0x1c] = iVar1;
  iVar3 = (uVar2 >> 5 & 1) + 2;
  if (3 < iVar1) {
    param_9[0x1c] = 0;
    iVar3 = 4;
    param_9[2] = 2;
  }
  param_9[0x1b] = 0;
  FUN_80124214(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar3,iVar4,0
               ,in_r7,in_r8,in_r9,in_r10);
  return;
}
