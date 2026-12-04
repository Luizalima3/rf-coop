// ===== 8031facc FUN_8031facc =====

void FUN_8031facc(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_4 == 0) || (iVar1 = FUN_8031f7c0(), iVar1 == 0)) {
    for (iVar2 = FUN_802dea10(param_2,0); iVar2 != 0; iVar2 = FUN_802dea10(param_2,iVar2)) {
      iVar1 = FUN_8031f7c0();
      if (iVar1 != 0) goto LAB_8031fb5c;
    }
    iVar1 = 0;
  }
LAB_8031fb5c:
  *param_1 = iVar1;
  return;
}
