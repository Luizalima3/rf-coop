// ===== 8007491c FUN_8007491c =====

int * FUN_8007491c(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = &DAT_8046b810;
  iVar2 = 0x1e;
  do {
    if (piVar1[0x12] == 0) {
      (**(code **)(*piVar1 + 0xc))(piVar1);
      return piVar1;
    }
    piVar1 = piVar1 + 0x45;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int *)0x0;
}
