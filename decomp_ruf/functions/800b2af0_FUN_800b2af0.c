// ===== 800b2af0 FUN_800b2af0 =====

void FUN_800b2af0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = &DAT_8049f178;
  iVar2 = 0;
  iVar3 = 10;
  do {
    if (*piVar1 == 0) {
      (&DAT_8049f178)[iVar2] = param_1;
      (&DAT_8049f150)[iVar2] = param_2;
      return;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}
