// ===== 8004ffb0 FUN_8004ffb0 =====

void FUN_8004ffb0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 4);
  }
  *(int *)(param_1 + 4) = iVar1;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x18) = iVar1;
  return;
}
