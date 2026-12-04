// ===== 80087388 FUN_80087388 =====

void FUN_80087388(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_3 + 8);
  iVar4 = param_1;
  for (iVar3 = 0; iVar3 < iVar2 + -1; iVar3 = iVar3 + 1) {
    iVar1 = FUN_80037988(param_3,iVar3 + 1);
    iVar1 = FUN_8004bfdc(iVar1,param_2,0);
    *(int *)(iVar4 + 0x544) = iVar1;
    iVar4 = iVar4 + 4;
    *(int *)(param_1 + 0x72c) = *(int *)(param_1 + 0x72c) + 1;
  }
  return;
}
