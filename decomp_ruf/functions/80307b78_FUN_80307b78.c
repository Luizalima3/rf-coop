// ===== 80307b78 FUN_80307b78 =====

undefined4 * FUN_80307b78(undefined4 *param_1,int param_2)

{
  undefined *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8039d618;
    param_1[0x36] = &DAT_8039d63c;
    (*(code *)PTR_FUN_8039d628)();
    puVar1 = FUN_80306860();
    FUN_8022d56c((int *)(puVar1 + 0x354));
    if (*(char *)(param_1 + 0x47) == '\0') {
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    else {
      param_1[0x208] = 0;
      FUN_802fabdc(param_1 + 0x67,param_1 + 0x68,0x680);
      *(undefined1 *)(param_1 + 0x47) = 0;
      puVar1 = FUN_80306860();
      FUN_8022d648((int *)(puVar1 + 0x354));
    }
    FUN_8025571c((int)(param_1 + 0x68),FUN_80307b20,0x34,0x20);
    if (param_1 + 100 != (int *)0x0) {
      FUN_802dea2c(param_1 + 100,0);
    }
    if (param_1 + 0x5c != (undefined4 *)0x0) {
      FUN_8030ab94((int)(param_1 + 0x5c),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
