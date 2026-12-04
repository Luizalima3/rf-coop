// ===== 800a34a4 FUN_800a34a4 =====

bool FUN_800a34a4(int *param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_800a3520(param_1,param_2);
  if (uVar1 != 0) {
    iVar2 = FUN_800a355c(param_1,param_2);
    *param_3 = *param_1 + iVar2;
  }
  return uVar1 != 0;
}
