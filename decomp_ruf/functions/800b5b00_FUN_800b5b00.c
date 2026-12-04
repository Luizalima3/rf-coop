// ===== 800b5b00 FUN_800b5b00 =====

int FUN_800b5b00(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xb3;
  iVar1 = DAT_8057073c;
  while( true ) {
    iVar1 = iVar1 + -1;
    if (iVar1 < 0) {
      iVar1 = 0xb3;
    }
    if ((&DAT_8049e610)[iVar1 * 4] != 0) break;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return -1;
    }
  }
  return iVar1;
}
