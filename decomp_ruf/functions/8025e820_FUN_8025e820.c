// ===== 8025e820 FUN_8025e820 =====

void FUN_8025e820(int param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  psVar3 = (short *)(param_2 + -2);
  psVar2 = (short *)(param_1 + -2);
  do {
    psVar4 = psVar2;
    psVar2 = psVar4 + 1;
  } while (psVar4[1] != 0);
  do {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
    psVar4 = psVar4 + 1;
    *psVar4 = sVar1;
  } while (sVar1 != 0);
  return;
}
