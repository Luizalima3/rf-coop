// ===== 80045b0c FUN_80045b0c =====

void FUN_80045b0c(int *param_1,int param_2)

{
  int iVar1;
  
  if ((*(ushort *)((int)param_1 + 6) & 1) != 0) {
    return;
  }
  if (*param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *param_1;
  }
  *param_1 = iVar1;
  *(ushort *)((int)param_1 + 6) = *(ushort *)((int)param_1 + 6) | 1;
  return;
}
