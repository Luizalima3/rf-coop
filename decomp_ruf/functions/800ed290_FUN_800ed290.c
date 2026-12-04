// ===== 800ed290 FUN_800ed290 =====

void FUN_800ed290(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_80097e5c();
  uVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x398,
                       1,0,0xffffffff);
  *(uint *)(param_9 + 0xc) = uVar2;
  if (uVar2 != 0) {
    FUN_800510bc(uVar2,(undefined4 *)0x0);
  }
  piVar1 = (int *)FUN_80097e5c();
  FUN_800f7084((int *)(param_9 + 0x1c),piVar1);
  return;
}
