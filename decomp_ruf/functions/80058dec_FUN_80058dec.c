// ===== 80058dec FUN_80058dec =====

bool FUN_80058dec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 *param_11,undefined4 param_12,
                 undefined4 param_13)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_9 + param_10 * 0x14;
  iVar1 = *(int *)(iVar5 + 0xc) + 1;
  *(int *)(iVar5 + 0xc) = iVar1;
  if (iVar1 < 2) {
    piVar2 = (int *)FUN_800ce4c0(param_10);
    piVar3 = (int *)FUN_8005885c();
    uVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                         *piVar2,0,param_12,param_13);
    *param_11 = uVar4;
  }
  return iVar1 < 2;
}
