// ===== 8015c988 FUN_8015c988 =====

void FUN_8015c988(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_8015cb24(param_1,iVar3);
    iVar2 = FUN_800d50b8(iVar1);
    if (iVar2 != 0) {
      FUN_800d3a7c(iVar1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  return;
}
