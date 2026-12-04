// ===== 802fe9b8 FUN_802fe9b8 =====

void FUN_802fe9b8(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0xa5) != '\0') {
    FUN_8030abd4();
    FUN_8030b0ac();
  }
  if ((int *)param_1[0xa6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xa6] + 0x10))();
    param_1[0xa6] = 0;
  }
  FUN_802f6f30(param_1);
  puVar1 = (undefined4 *)param_1[0xa1];
  piVar2 = puVar1 + 4;
  FUN_8022d56c(piVar2);
  if (puVar1[1] == 0) {
    FUN_8022d648(piVar2);
  }
  else {
    FUN_802debd0(puVar1 + 1,param_1 + 0x38);
    (**(code **)(*param_1 + 0xc))(param_1,0xffffffff);
    FUN_802fad08(puVar1,param_1);
    FUN_8022d648(piVar2);
  }
  return;
}
