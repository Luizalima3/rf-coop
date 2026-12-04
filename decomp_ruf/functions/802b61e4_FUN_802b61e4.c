// ===== 802b61e4 FUN_802b61e4 =====

char * FUN_802b61e4(void)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = &DAT_8054165c;
  iVar2 = 4;
  do {
    if (*pcVar1 == '\0') {
      FUN_8000443c((int)pcVar1,0,0x478);
      *(char **)(pcVar1 + 0x18) = pcVar1;
      return pcVar1;
    }
    pcVar1 = pcVar1 + 0x478;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (char *)0x0;
}
