// ===== 801cab80 FUN_801cab80 =====

void FUN_801cab80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined8 extraout_f1;
  
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                       0x38b,1,0,0xffffffff);
  *param_9 = uVar2;
  FUN_800510bc(uVar2,(undefined4 *)0x0);
  param_9[1] = (uint)DAT_80492824;
  param_9[2] = 0xffffffff;
  return;
}
