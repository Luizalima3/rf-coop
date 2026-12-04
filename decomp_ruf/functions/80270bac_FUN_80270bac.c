// ===== 80270bac FUN_80270bac =====

void FUN_80270bac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  DAT_80571a98 = DAT_80571a98 + 1;
  DAT_80571a9c = DAT_80571a9c + 1;
  piVar2 = &DAT_805033a0;
  piVar3 = &DAT_80503320;
  iVar1 = 0;
  iVar4 = 0x20;
  while ((*piVar2 != 0 || (*piVar3 != -1))) {
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
    iVar1 = iVar1 + 1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return;
    }
  }
  (&DAT_805033a0)[iVar1] = param_1;
  (&DAT_80503320)[iVar1] = param_2;
  return;
}
