// ===== 802fd854 FUN_802fd854 =====

void FUN_802fd854(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  iVar2 = *(int *)(param_1 + 0x11c);
  if (param_2 != 0) {
    FUN_802ff10c(iVar2,param_2,param_3);
    FUN_802ff11c(iVar2);
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
