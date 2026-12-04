// ===== 80189214 FUN_80189214 =====

undefined4 FUN_80189214(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 + -1 == param_2 - (param_2 / iVar1) * iVar1) {
    return 0;
  }
  return 1;
}
