// ===== 8025e5d4 FUN_8025e5d4 =====

void FUN_8025e5d4(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  iVar2 = param_1[1] - iVar1;
  if ((uint)(iVar1 + param_3) <= (uint)param_1[1]) {
    iVar2 = param_3;
  }
  FUN_8025c530(*param_1 + iVar1 * 2,param_2,iVar2);
  param_1[2] = param_1[2] + iVar2;
  return;
}
