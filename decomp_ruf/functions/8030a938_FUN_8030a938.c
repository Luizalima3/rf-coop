// ===== 8030a938 FUN_8030a938 =====

void FUN_8030a938(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_802f6f30(param_1);
  puVar1 = (undefined4 *)param_1[0x38e];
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
