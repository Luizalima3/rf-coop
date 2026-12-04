// ===== 80307f20 FUN_80307f20 =====

undefined4 FUN_80307f20(int *param_1,int param_2,int param_3,int param_4)

{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  param_1[0x209] = param_2;
  param_1[0x5a] = param_3;
  param_1[0x5b] = param_4;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined1 *)((int)param_1 + 0x121) = 0;
  *(undefined1 *)((int)param_1 + 0x122) = 0;
  *(undefined1 *)((int)param_1 + 0x11d) = 1;
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    piVar2 = param_1 + 0x34;
  }
  puVar1 = FUN_80306860();
  FUN_80306c2c((int)puVar1,piVar2);
  param_1[0x60] = (int)param_1;
  param_1[0x61] = param_1[0x209];
  param_1[0x62] = param_1[0x5a];
  param_1[99] = param_1[0x5b];
  puVar1 = FUN_8030abd4();
  FUN_8030ad4c((int)puVar1,(int)(param_1 + 0x5c),1);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return 1;
}
