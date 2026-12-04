// ===== 8017aa2c FUN_8017aa2c =====

int FUN_8017aa2c(undefined4 *param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar1 = FUN_8017ad14(param_1);
  for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
    psVar2 = (short *)FUN_8017aef8(param_1,iVar3);
    if (*psVar2 == 0x2e8) {
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}
