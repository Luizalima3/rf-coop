// ===== 801cec94 FUN_801cec94 =====

void FUN_801cec94(int param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    piVar2 = *(int **)(param_1 + 0xe38);
    if (piVar2 != (int *)0x0) {
      uVar1 = FUN_80320fe4(piVar2);
      if (uVar1 != 0) {
        FUN_80157f30(piVar2);
      }
      *(undefined4 *)(param_1 + 0xe38) = 0;
    }
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 4;
  } while (iVar3 < 0x14);
  return;
}
