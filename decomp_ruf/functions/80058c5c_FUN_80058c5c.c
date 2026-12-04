// ===== 80058c5c FUN_80058c5c =====

void FUN_80058c5c(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = param_1;
  do {
    if ((*piVar2 != 0) && (piVar2[4] == 1)) {
      FUN_80058f78((int)param_1,iVar1,1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 5;
  } while (iVar1 < 0x8c);
  return;
}
