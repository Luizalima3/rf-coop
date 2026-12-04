// ===== 803063dc FUN_803063dc =====

void FUN_803063dc(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  int local_18 [3];
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 == 0) {
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  else {
    FUN_802fc49c(iVar2);
    FUN_802f70a4(param_2);
    local_18[0] = param_1 + 0x1c;
    FUN_802deba4((int *)(param_1 + 0x18),local_18,(int *)(iVar2 + 0x18));
    puVar1 = FUN_80306860();
    FUN_8022d648((int *)(puVar1 + 0x354));
  }
  return;
}
