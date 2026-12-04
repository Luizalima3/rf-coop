// ===== 80183118 FUN_80183118 =====

void FUN_80183118(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x378,
                       -1,0,0xffffffff);
  *param_9 = uVar2;
  uVar3 = extraout_f1;
  uVar2 = FUN_800510bc(uVar2,(undefined4 *)0x0);
  param_9[1] = uVar2;
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x379,-1
                       ,0,0xffffffff);
  param_9[2] = uVar2;
  uVar2 = FUN_800510bc(uVar2,(undefined4 *)0x0);
  param_9[3] = uVar2;
  return;
}
