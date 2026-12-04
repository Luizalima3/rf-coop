// ===== 8004bedc FUN_8004bedc =====

void FUN_8004bedc(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = param_2[2];
  uVar2 = param_2[3];
  uVar1 = param_2[4];
  *param_1 = *param_2;
  param_1[1] = uVar4;
  param_1[2] = uVar3;
  param_1[3] = uVar2;
  param_1[4] = uVar1;
  param_1[5] = param_3;
  param_1[0x10] = param_3;
  param_1[6] = param_4;
  param_1[7] = 0;
  param_1[0x11] = param_4;
  FUN_8004b5e8(param_1 + 8,param_3,param_4);
  return;
}
