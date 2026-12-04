// ===== 8014b494 FUN_8014b494 =====

void FUN_8014b494(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800f84d0((int *)(param_1 + 0x10));
  if ((iVar1 == 1) && (*(int *)(param_1 + 0x168) != param_2)) {
    *(int *)(param_1 + 0x16c) = param_2;
    FUN_8014b48c(param_1,0);
  }
  return;
}
