// ===== 80332e44 FUN_80332e44 =====

void FUN_80332e44(double param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = param_3[1];
  uVar4 = param_3[2];
  uVar3 = *param_4;
  uVar2 = param_4[1];
  uVar1 = param_4[2];
  *param_2 = *param_3;
  param_2[1] = uVar5;
  param_2[2] = uVar4;
  param_2[3] = uVar3;
  param_2[4] = uVar2;
  param_2[5] = uVar1;
  param_2[6] = (float)param_1;
  return;
}
