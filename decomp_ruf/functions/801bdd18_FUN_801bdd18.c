// ===== 801bdd18 FUN_801bdd18 =====

void FUN_801bdd18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_8007ae84(param_9 + 0x5a);
  FUN_80163f60(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x10,
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  piVar2 = param_9 + 0xb6;
  iVar1 = 0;
  do {
    FUN_801f10a4(piVar2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x1a;
  } while (iVar1 < 10);
  FUN_80190984((int)(param_9 + 0x13));
  iVar3 = 0;
  for (iVar1 = 0; iVar1 < *param_9; iVar1 = iVar1 + 1) {
    (**(code **)(*(int *)(param_9[0x59] + iVar3 + 0xcc) + 0xc))();
    iVar3 = iVar3 + 0xd0;
  }
  FUN_80161594();
  return;
}
