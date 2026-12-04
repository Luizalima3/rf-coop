// ===== 80140738 FUN_80140738 =====

short FUN_80140738(undefined4 param_1,int param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    pwVar1 = FUN_801412f8(7,uVar3,(int *)0x0);
    iVar2 = FUN_8025e84c(param_2,(int)pwVar1);
    if (iVar2 == 0) {
      return (&DAT_8033a478)[uVar3 * 4] + 2;
    }
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x17);
  return 0x8c;
}
