// ===== 800f292c FUN_800f292c =====

void FUN_800f292c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x37d,
                       -1,0,0xffffffff);
  FUN_800510bc(uVar2,(undefined4 *)0x0);
  DAT_80571238 = uVar2;
  return;
}
