// ===== 8013ec7c FUN_8013ec7c =====

int FUN_8013ec7c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x20;
  if (*(int *)(iVar1 + 0x70) == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + param_3 * 4 + 100);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1;
}
