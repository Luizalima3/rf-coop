// ===== 802eb530 FUN_802eb530 =====

void FUN_802eb530(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = param_2[1];
  uVar1 = param_2[2];
  uVar3 = param_2[3];
  uVar2 = param_2[4];
  *param_1 = *param_2;
  param_1[1] = uVar4;
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  param_1[4] = uVar2;
  return;
}
