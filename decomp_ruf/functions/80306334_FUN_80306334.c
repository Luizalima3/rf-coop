// ===== 80306334 FUN_80306334 =====

int FUN_80306334(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int local_18 [4];
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  if (*(int *)(param_1 + 0x18) == 0) {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
    iVar2 = 0;
  }
  else {
    local_18[0] = *(int *)(param_1 + 0x1c);
    iVar2 = local_18[0] + -0x18;
    FUN_802deab0((int *)(param_1 + 0x18),local_18);
    FUN_802fc494(iVar2,param_2);
    FUN_802f709c(param_2,iVar2);
    FUN_802fc3fc(iVar2);
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return iVar2;
}
