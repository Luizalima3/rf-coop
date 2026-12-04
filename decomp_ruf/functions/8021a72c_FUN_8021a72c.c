// ===== 8021a72c FUN_8021a72c =====

int FUN_8021a72c(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + param_2 * 4 + 0x58) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_8021a650(param_1,param_2);
    iVar1 = (int)*(short *)(iVar1 + 2);
  }
  return iVar1;
}
