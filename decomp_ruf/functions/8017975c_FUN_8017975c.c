// ===== 8017975c FUN_8017975c =====

void FUN_8017975c(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_801796c8();
  iVar2 = FUN_8010b43c(puVar1,param_2);
  *(int *)(param_1 + 0x164) = iVar2;
  return;
}
