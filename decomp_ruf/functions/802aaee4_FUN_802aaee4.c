// ===== 802aaee4 FUN_802aaee4 =====

char * FUN_802aaee4(undefined2 param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = &DAT_80541070;
  iVar2 = 8;
  do {
    if (*pcVar1 == '\0') {
      *pcVar1 = '\x01';
      *(undefined2 *)(pcVar1 + 2) = param_1;
      return pcVar1;
    }
    pcVar1 = pcVar1 + 0x2c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (char *)0x0;
}
