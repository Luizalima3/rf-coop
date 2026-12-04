// ===== 800bed54 FUN_800bed54 =====

int FUN_800bed54(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_80037914(param_2);
  iVar5 = *(int *)(iVar1 + 8);
  iVar4 = param_1 + param_3 * 0x10;
  for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
    iVar2 = FUN_80037988(iVar1,iVar3);
    iVar2 = FUN_8004bf2c(iVar2,0);
    *(int *)(iVar4 + 0x5c) = iVar2;
    iVar4 = iVar4 + 0x10;
  }
  return iVar5;
}
