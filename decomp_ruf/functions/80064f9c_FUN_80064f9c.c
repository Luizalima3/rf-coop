// ===== 80064f9c FUN_80064f9c =====

double FUN_80064f9c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x70) + 0x48);
  if (iVar1 == 0) {
    return (double)FLOAT_80572550;
  }
  return (double)*(float *)(iVar1 + 0x18);
}
