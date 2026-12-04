// ===== 800f848c FUN_800f848c =====

int FUN_800f848c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    return -1;
  }
  iVar1 = -1;
  iVar3 = 0;
  for (iVar2 = *(int *)(param_1 + 0x1c); iVar2 != param_1 + 0x20; iVar2 = *(int *)(iVar2 + 0x18)) {
    if (param_2 == iVar2) {
      iVar1 = iVar3;
    }
    iVar3 = iVar3 + 1;
  }
  return iVar1;
}
