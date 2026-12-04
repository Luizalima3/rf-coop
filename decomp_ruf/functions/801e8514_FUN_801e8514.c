// ===== 801e8514 FUN_801e8514 =====

void FUN_801e8514(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x34c);
  iVar2 = 0;
  do {
    uVar1 = FUN_80320fe4(piVar3);
    if (uVar1 != 0) {
      FUN_80157e6c(piVar3);
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x15;
  } while (iVar2 < 0x14);
  return;
}
