// ===== 800f8a08 FUN_800f8a08 =====

int FUN_800f8a08(char *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  do {
    cVar1 = *param_1;
    if (cVar1 == '\0') {
      return iVar2;
    }
    iVar3 = iVar2 * 10;
    if (cVar1 == 0x20) {
      iVar2 = 0;
      if (iVar3 != 0) {
        return iVar3;
      }
    }
    else {
      iVar2 = iVar3 + cVar1 + -0x30;
    }
    param_1 = param_1 + 1;
  } while( true );
}
