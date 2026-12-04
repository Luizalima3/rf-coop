// ===== 8025e7c0 FUN_8025e7c0 =====

void FUN_8025e7c0(int param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = (short *)(param_2 + -2);
  psVar3 = (short *)(param_1 + -2);
  do {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
    psVar3 = psVar3 + 1;
    *psVar3 = sVar1;
  } while (sVar1 != 0);
  return;
}
