// ===== 8017a96c FUN_8017a96c =====

int FUN_8017a96c(undefined4 *param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  
  iVar1 = FUN_8017ad14(param_1);
  iVar3 = 0;
  while( true ) {
    if (iVar1 <= iVar3) {
      return -1;
    }
    psVar2 = (short *)FUN_8017aef8(param_1,iVar3);
    if (*psVar2 == 0x2e8) break;
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
