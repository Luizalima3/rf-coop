// ===== 801cace4 FUN_801cace4 =====

bool FUN_801cace4(int param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 4) != param_2;
  if (bVar1) {
    *(int *)(param_1 + 4) = param_2;
  }
  return bVar1;
}
