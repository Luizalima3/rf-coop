// ===== 8025e7dc FUN_8025e7dc =====

void FUN_8025e7dc(int param_1,int param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  
  psVar2 = (short *)(param_2 + -2);
  psVar4 = (short *)(param_1 + -2);
  iVar3 = param_3 + 1;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
    psVar4 = psVar4 + 1;
    *psVar4 = sVar1;
  } while (sVar1 != 0);
  while (iVar3 = iVar3 + -1, iVar3 != 0) {
    psVar4 = psVar4 + 1;
    *psVar4 = 0;
  }
  return;
}
