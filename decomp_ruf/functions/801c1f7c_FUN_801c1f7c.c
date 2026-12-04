// ===== 801c1f7c FUN_801c1f7c =====

void FUN_801c1f7c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  param_1[1] = param_3;
  param_1[0xe] = param_2;
  uVar1 = *param_4;
  param_1[8] = uVar1;
  uVar2 = param_4[1];
  param_1[9] = uVar2;
  uVar3 = param_4[2];
  param_1[10] = uVar3;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  uVar1 = *param_5;
  param_1[2] = uVar1;
  uVar2 = param_5[1];
  param_1[3] = uVar2;
  uVar3 = param_5[2];
  param_1[4] = uVar3;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  FUN_801c2048(param_1);
  return;
}
