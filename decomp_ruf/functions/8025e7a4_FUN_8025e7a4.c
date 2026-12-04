// ===== 8025e7a4 FUN_8025e7a4 =====

int FUN_8025e7a4(int param_1)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = (short *)(param_1 + -2);
  iVar1 = -1;
  do {
    psVar2 = psVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (*psVar2 != 0);
  return iVar1;
}
