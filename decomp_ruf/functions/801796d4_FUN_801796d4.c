// ===== 801796d4 FUN_801796d4 =====

void FUN_801796d4(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_801796c8();
  iVar2 = FUN_8010b43c(puVar1,param_2);
  *(int *)(param_1 + 0x150) = iVar2;
  return;
}
