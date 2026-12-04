// ===== 802ab5b4 FUN_802ab5b4 =====

undefined4 FUN_802ab5b4(void)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = &DAT_80540a28;
  iVar3 = 2;
  do {
    if (*pcVar2 != '\0') {
      pcVar1 = *(char **)(pcVar2 + 8);
      if ((pcVar1 == (char *)0x0) || (*(int *)(pcVar2 + 4) == 5)) {
        return 1;
      }
      if ((pcVar1 == *(char **)(pcVar2 + 0xc)) &&
         ((*pcVar1 != '\0' && (*(int *)(pcVar1 + 4) - 7U < 2)))) {
        return 1;
      }
    }
    if (pcVar2[0x5c] != '\0') {
      pcVar1 = *(char **)(pcVar2 + 100);
      if ((pcVar1 == (char *)0x0) || (*(int *)(pcVar2 + 0x60) == 5)) {
        return 1;
      }
      if ((pcVar1 == *(char **)(pcVar2 + 0x68)) &&
         ((*pcVar1 != '\0' && (*(int *)(pcVar1 + 4) - 7U < 2)))) {
        return 1;
      }
    }
    pcVar2 = pcVar2 + 0xb8;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
  } while( true );
}
