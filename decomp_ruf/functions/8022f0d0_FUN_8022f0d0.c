// ===== 8022f0d0 FUN_8022f0d0 =====

int FUN_8022f0d0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x2d4);
  for (piVar2 = *(int **)(param_1 + 0x2f4); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
    if ((*piVar2 != 0) && (iVar1 = *(int *)(*piVar2 + 0x2d0), iVar1 < iVar3)) {
      iVar3 = iVar1;
    }
  }
  return iVar3;
}
