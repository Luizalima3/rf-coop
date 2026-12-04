// ===== 80332e7c FUN_80332e7c =====

void FUN_80332e7c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = param_2[1];
  uVar5 = param_2[2];
  uVar4 = param_2[3];
  uVar3 = param_2[4];
  uVar2 = param_2[5];
  uVar1 = param_2[6];
  *param_1 = *param_2;
  param_1[1] = uVar6;
  param_1[2] = uVar5;
  param_1[3] = uVar4;
  param_1[4] = uVar3;
  param_1[5] = uVar2;
  param_1[6] = uVar1;
  return;
}
