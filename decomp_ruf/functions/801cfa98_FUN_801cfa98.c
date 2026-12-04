// ===== 801cfa98 FUN_801cfa98 =====

int FUN_801cfa98(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 2;
  do {
    iVar1 = FUN_801cfa64(param_1,iVar2);
    if (iVar1 != 0) {
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  return iVar3;
}
