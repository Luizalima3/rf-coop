// ===== 800ce000 FUN_800ce000 =====

int FUN_800ce000(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  while( true ) {
    iVar3 = *param_1;
    if (iVar3 == 0) {
      return -1;
    }
    iVar1 = FUN_8025e7a4(iVar3);
    if ((iVar1 == param_3) && (iVar3 = FUN_8025e880(param_2,iVar3,param_3), iVar3 == 0)) break;
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
