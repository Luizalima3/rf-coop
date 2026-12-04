// ===== 8014b838 FUN_8014b838 =====

void FUN_8014b838(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x170) == 2) {
    iVar1 = 6;
  }
  else {
    iVar1 = FUN_8014b6f4(param_1,param_2);
  }
  if (*(int *)(param_1 + 0x168) != iVar1) {
    FUN_8014b494(param_1,iVar1);
  }
  return;
}
