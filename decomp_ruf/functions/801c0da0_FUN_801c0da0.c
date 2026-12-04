// ===== 801c0da0 FUN_801c0da0 =====

int FUN_801c0da0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_801c0edc(param_1,iVar2,0);
    if (iVar1 == param_2) {
      return (int)(char)(&DAT_8033bc14)[iVar2];
    }
    if (param_2 < iVar1) break;
    iVar2 = iVar2 + 1;
    if (0x1c < iVar2) {
      return 0;
    }
  }
  return 0;
}
