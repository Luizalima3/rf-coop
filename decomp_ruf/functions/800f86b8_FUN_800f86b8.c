// ===== 800f86b8 FUN_800f86b8 =====

undefined4 FUN_800f86b8(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    return 0;
  }
  do {
    pcVar1 = param_1;
    pcVar2 = param_2;
    while( true ) {
      if (*pcVar1 != *pcVar2) break;
      pcVar1 = pcVar1 + 1;
      pcVar2 = pcVar2 + 1;
      if (*pcVar1 == '\0') {
        return 1;
      }
      if (*pcVar2 == '\0') {
        return 0;
      }
    }
    param_2 = param_2 + 1;
    if (*param_2 == '\0') {
      return 0;
    }
  } while( true );
}
