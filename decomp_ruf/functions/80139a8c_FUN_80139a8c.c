// ===== 80139a8c FUN_80139a8c =====

uint FUN_80139a8c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80139a0c(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_800ff744(iVar1);
  }
  return uVar2;
}
