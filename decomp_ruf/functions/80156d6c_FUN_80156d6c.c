// ===== 80156d6c FUN_80156d6c =====

int FUN_80156d6c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = ((param_1 - param_3) * 0x3c - param_4) + param_2;
  if (iVar1 < 0) {
    return iVar1 + 0x5a0;
  }
  return iVar1;
}
