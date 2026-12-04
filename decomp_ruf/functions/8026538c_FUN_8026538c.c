// ===== 8026538c FUN_8026538c =====

undefined4 FUN_8026538c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_8022c2b0();
  iVar2 = 0;
  piVar1 = &DAT_80500cb0;
  iVar3 = 4;
  do {
    if (*piVar1 == param_1) {
      (&DAT_80500cb0)[iVar2] = 0;
      iVar2 = 0;
      if ((((DAT_80500cb0 == 0) && (iVar2 = 1, DAT_80500cb4 == 0)) && (iVar2 = 2, DAT_80500cb8 == 0)
          ) && (iVar2 = 3, DAT_80500cbc == 0)) {
        iVar2 = 4;
      }
      if (iVar2 == 4) {
        FUN_80265314(0);
      }
      FUN_8022c2d8();
      return 1;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_8022c2d8();
  return 0;
}
