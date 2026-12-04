// ===== 80183794 FUN_80183794 =====

void FUN_80183794(int param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  
  FUN_80183190(-0x7fb26fd8);
  FUN_80183374(-0x7fb26fd8,param_1);
  uVar1 = FUN_8018359c(-0x7fb26fd8,param_1);
  *param_2 = (short)uVar1;
  *(undefined1 *)(param_2 + 1) = 1;
  uVar2 = FUN_801835d4(-0x7fb26fd8,param_1);
  *(undefined1 *)((int)param_2 + 3) = uVar2;
  FUN_801831a4(-0x7fb26fd8);
  return;
}
