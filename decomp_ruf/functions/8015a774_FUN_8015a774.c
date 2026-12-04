// ===== 8015a774 FUN_8015a774 =====

void FUN_8015a774(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_8015a7cc(param_9);
  piVar1 = (int *)FUN_800545e4();
  iVar2 = FUN_800a6048(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,piVar1,
                       param_10);
  if (iVar2 != 0) {
    param_9[6] = param_10;
  }
  return;
}
