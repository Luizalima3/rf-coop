// ===== 801bd1b8 FUN_801bd1b8 =====

void FUN_801bd1b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x10,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  piVar2 = param_9 + 0xb6;
  iVar4 = 0;
  do {
    FUN_801f0ff4((int)piVar2);
    iVar4 = iVar4 + 1;
    piVar2 = piVar2 + 0x1a;
  } while (iVar4 < 10);
  if (param_9[0x59] != 0) {
    iVar3 = 0;
    for (iVar4 = 0; iVar4 < *param_9; iVar4 = iVar4 + 1) {
      iVar1 = param_9[0x59];
      *(undefined4 *)(iVar1 + iVar3 + 0x54) = 0;
      FUN_80161ac4(iVar1 + iVar3);
      iVar3 = iVar3 + 0xd0;
    }
    FUN_80255794(param_9[0x59],FUN_801617b8,FUN_80122258,0);
    param_9[0x59] = 0;
  }
  return;
}
