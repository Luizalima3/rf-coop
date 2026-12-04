// ===== 801c38ac FUN_801c38ac =====

int FUN_801c38ac(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = &DAT_804dc998;
  iVar2 = 0;
  iVar3 = 0x40;
  do {
    if (*piVar1 == 0) {
      (&DAT_804dc998)[iVar2] = param_1;
      return iVar2;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return -1;
}
