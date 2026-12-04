// ===== 801f9568 FUN_801f9568 =====

void FUN_801f9568(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0xc);
  iVar1 = 0;
  do {
    FUN_801f8e74(piVar2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 6;
  } while (iVar1 < 2);
  return;
}
