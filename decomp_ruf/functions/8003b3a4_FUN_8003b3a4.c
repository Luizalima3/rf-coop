// ===== 8003b3a4 FUN_8003b3a4 =====

void FUN_8003b3a4(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 != 0) && (*(int *)(*(int *)(param_2 + -4) + 0x1c) != 0)) {
    iVar1 = FUN_8003b20c(param_1,*(int *)(param_2 + -4),1);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  return;
}
