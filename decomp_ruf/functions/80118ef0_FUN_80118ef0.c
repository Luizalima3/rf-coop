// ===== 80118ef0 FUN_80118ef0 =====

int FUN_80118ef0(int *param_1,int param_2)

{
  char cVar2;
  int iVar1;
  
  cVar2 = FUN_80118fb4((int)param_1);
  if ((param_2 < cVar2) && (-1 < param_2)) {
    iVar1 = *param_1 + param_2 * 2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
