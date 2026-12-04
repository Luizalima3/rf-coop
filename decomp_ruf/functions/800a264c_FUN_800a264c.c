// ===== 800a264c FUN_800a264c =====

void FUN_800a264c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    if (iVar1 < *(int *)(param_1 + 0xc)) {
      iVar3 = *(int *)(param_1 + 4) + iVar2;
    }
    else {
      iVar3 = *(int *)(param_1 + 4);
    }
    if (*(int *)(iVar3 + 0x48) != 0) {
      FUN_8007020c(iVar3);
      FUN_8006ff00(iVar3);
    }
    iVar2 = iVar2 + 0xe4;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_800a26f4(param_1);
  }
  return;
}
