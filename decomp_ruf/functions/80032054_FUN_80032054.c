// ===== 80032054 FUN_80032054 =====

int FUN_80032054(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + param_1;
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_80031fe0(iVar1,param_2);
  }
  return iVar1;
}
