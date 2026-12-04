// ===== 8010ee94 FUN_8010ee94 =====

char * FUN_8010ee94(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = FUN_8010ee30();
  iVar1 = *(int *)(iVar2 + 0xc);
  pcVar3 = *(char **)(iVar2 + 8);
  if (0 < iVar1) {
    do {
      if (*pcVar3 == param_1) {
        return pcVar3;
      }
      pcVar3 = pcVar3 + 7;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return (char *)0x0;
}
